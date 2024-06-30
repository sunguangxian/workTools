import datetime
import os
import sys

from PyQt5 import QtWidgets, QtGui
from PyQt5.QtWidgets import QMainWindow

try:
    from convert_id.Ui_id_to_macro import Ui_MainWindow
except:
    from Ui_id_to_macro import Ui_MainWindow


class IdToMacroWindow(Ui_MainWindow, QMainWindow):
    def __init__(self):
        super().__init__()
        self.setupUi(self)
        self.load_icon()

        self.define_statements = []
        # 获取当前目录
        self.current_directory = os.path.abspath(os.path.dirname(sys.argv[0]))

    def load_icon(self):
        folder_name = 'convert_id'
        current_directory = os.getcwd()  # 获取当前工作目录

        icon = QtGui.QIcon()
        # 检查当前文件夹是否存在指定名称的文件夹
        if os.path.exists(os.path.join(current_directory, folder_name)) and os.path.isdir(
                os.path.join(current_directory, folder_name)):
            icon.addPixmap(QtGui.QPixmap(f"{folder_name}/convert.png"), QtGui.QIcon.Normal, QtGui.QIcon.Off)
        else:
            icon.addPixmap(QtGui.QPixmap("convert.png"), QtGui.QIcon.Normal, QtGui.QIcon.Off)

        self.setWindowIcon(icon)

    def show(self):
        self.load_all_header_file()
        self.pushButton_clear.clicked.connect(self.clear_all_text)
        self.pushButton_begin.clicked.connect(self.transfer_text)
        self.pushButton_Load.clicked.connect(self.load_all_header_file)

        self.clear_all_text()

        super().show()

    def process_define_statements(self, file_path):
        """
        读取文件并处理 #define 指令

        Args:
            file_path (str): 文件路径
        """
        try:
            with open(file_path, 'r') as file:
                for line in file:
                    if line.startswith('#define'):
                        # 去掉 #define 并移除两端的空格
                        line = line.replace('#define', '').strip()
                        # 分割行，获取标识符和值，并去掉空值
                        parts = [part.strip() for part in line.split(' ') if part.strip()]
                        if len(parts) == 2:
                            pair = {
                                'macro': parts[0],
                                'id': parts[1]
                            }
                            self.define_statements.append(pair)
        except Exception as e:
            self.label_Status.setText(f'Error processing {file_path}: {e}')

    def load_all_header_file(self):
        """
        加载当前目录下的所有 .h 文件并处理 #define 指令
        """
        try:
            # 列出当前目录下的所有文件和文件夹
            all_files_and_dirs = os.listdir(self.current_directory)

            # 过滤出所有 .h 文件
            h_files = [f for f in all_files_and_dirs if
                       os.path.isfile(os.path.join(self.current_directory, f)) and f.endswith('.h')]

            # 打印所有文件
            for file in h_files:
                self.process_define_statements(file)

            # 获取当前时间
            current_time = datetime.datetime.now().strftime('%Y:%m:%d:%H:%M:%S')

            self.label_Status.setText(f'[{current_time}]加载成功：共加载{len(h_files)}个头文件')

        except Exception as e:
            self.label_Status.setText(f'Error loading header files: {e}')

    def clear_all_text(self):
        """
        清空文本框内容
        """
        self.plainTextEdit_src.clear()
        self.plainTextEdit_dst.clear()

    def transfer_text(self):
        """
        根据 define_statements 替换源文本中的宏定义
        """
        try:
            src_text = self.plainTextEdit_src.toPlainText().split('\n')
            dst_text = ''

            for text in src_text:
                for define in self.define_statements:
                    if define['id'] in text:
                        text = text.replace(define['id'], define['macro'])
                dst_text += text + '\n'

            self.plainTextEdit_dst.setPlainText(dst_text)
        except Exception as e:
            self.plainTextEdit_dst.setPlainText(f'Error during text transfer: {e}')


if __name__ == '__main__':
    app = QtWidgets.QApplication(sys.argv)
    window = IdToMacroWindow()
    window.show()
    sys.exit(app.exec_())
