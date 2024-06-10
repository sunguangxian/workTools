import os
import sys

from PyQt5 import QtWidgets
from PyQt5.QtWidgets import QMainWindow

from id_to_macro.Ui_id_to_msg import Ui_MainWindow


class IdToMsgWindow(Ui_MainWindow, QMainWindow):
    def __init__(self):
        super().__init__()
        self.setupUi(self)
        self.statusBar.showMessage('Ready')

        self.define_statements = []
        # 获取当前目录
        self.current_directory = os.getcwd()

        self.load_all_header_file()

    # 读取文件并处理 #define 指令
    def process_define_statements(self, file_path):
        with open(file_path, 'r') as file:
            for line in file:
                if line.startswith('#define'):
                    # 去掉 #define 并移除两端的空格
                    line = line.replace('#define', '').strip()
                    # 分割行，获取标识符和值，并去掉空值
                    parts = [part.strip() for part in line.split(' ') if part.strip()]
                    if len(parts) == 2:
                        self.define_statements.append((parts[0], parts[1]))

    def load_all_header_file(self):
        # 列出当前目录下的所有文件和文件夹
        all_files_and_dirs = os.listdir(self.current_directory)

        # 过滤出所有 .h 文件
        h_files = [f for f in all_files_and_dirs if
                   os.path.isfile(os.path.join(self.current_directory, f)) and f.endswith('.h')]

        # 打印所有文件
        self.statusBar.showMessage(f'共加载{len(h_files)}个头文件')
        for file in h_files:
            self.process_define_statements(file)

        print(self.define_statements)


if __name__ == '__main__':
    app = QtWidgets.QApplication(sys.argv)
    window = IdToMsgWindow()
    window.show()
    sys.exit(app.exec_())
