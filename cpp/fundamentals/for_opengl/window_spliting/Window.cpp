#include "Window.h"
#include <iostream>

using namespace std;


Window::Window(int w, int h) {
        width = w;
        height = h;

}

void Window::resize(int newW, int newH) {
        width = newW;
        height = newH;
}

void Window::printSize() {
        cout << width << "x" << height << endl;
}