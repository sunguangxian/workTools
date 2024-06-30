import os
import sys
import pefile

from PyQt5.QtWidgets import QApplication, QMainWindow
from Ui_main import Ui_Form
from sine_wave.sine_wave_generate import SineWaveGenerateWindow
from usb_trace_tool.usb_trace_tool import UsbTraceWindow
from wave_to_c.wav_to_array import WavToArrayWindow
from convert_id.main import IdToMacroWindow


# 资源文件目录访问
def source_path(relative_path):
    # 是否Bundle Resource
    if getattr(sys, 'frozen', False):
        base_path = sys._MEIPASS
    else:
        base_path = os.path.abspath(".")
    return os.path.join(base_path, relative_path)


# 修改当前工作目录，使得资源文件可以被正确访问
cd = source_path('')
os.chdir(cd)


class MainWindow(QMainWindow, Ui_Form):
    def __init__(self):
        super().__init__()
        self.setupUi(self)
        version = self.get_version_info()
        if version:
            title = version['FileDescription'] + '_v' + version['ProductVersion']
            self.setWindowTitle(title)

        self.sine_wave_generate_window = None
        self.wav_to_array_window = None
        self.usb_trace_window = None
        self.id_to_macro_window = None

        self.pushButton_wav_to_array.clicked.connect(self.open_window)
        self.pushButton_sine_wave_generate.clicked.connect(self.open_window)
        self.pushButton_usb_trace.clicked.connect(self.open_window)
        self.pushButton_ConvertId.setContentsMargins(100, 0, 0, 0)
        self.pushButton_ConvertId.clicked.connect(self.open_window)

    def open_window(self):
        sender = self.sender()
        if sender == self.pushButton_wav_to_array:
            if not self.wav_to_array_window:
                self.wav_to_array_window = WavToArrayWindow()
            self.wav_to_array_window.show()
        elif sender == self.pushButton_sine_wave_generate:
            if not self.sine_wave_generate_window:
                self.sine_wave_generate_window = SineWaveGenerateWindow()
            self.sine_wave_generate_window.show()
        elif sender == self.pushButton_usb_trace:
            if not self.usb_trace_window:
                self.usb_trace_window = UsbTraceWindow()
            self.usb_trace_window.show()
        elif sender == self.pushButton_ConvertId:
            if not self.id_to_macro_window:
                self.id_to_macro_window = IdToMacroWindow()
            self.id_to_macro_window.show()

    def get_version_info(self):
        try:
            exe_path = os.path.abspath(sys.argv[0])
            pe = pefile.PE(exe_path)

            for fileinfo in pe.FileInfo:
                for entry in fileinfo:
                    if entry.Key.decode() == 'StringFileInfo':
                        for st in entry.StringTable:
                            version_info = {}
                            for key, value in st.entries.items():
                                version_info[key.decode()] = value.decode()
                            return version_info
        except Exception as e:
            print(e)
            return None


if __name__ == "__main__":
    app = QApplication(sys.argv)
    mainWindow = MainWindow()
    mainWindow.show()
    sys.exit(app.exec_())
