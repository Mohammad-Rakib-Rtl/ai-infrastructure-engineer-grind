class Window:
    def __init__(self, w, h):
        self.width = w
        self.height = h

    def resize(self, new_w, new_h):
        self.width = new_w
        self.height = new_h

    def print_size(self):
        print(f"{self.width}x{self.height}")


my_win = Window(800, 600)
my_win.print_size()
my_win.resize(1280, 720)
my_win.print_size()