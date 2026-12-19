#pragma once

class Window {
private:
    int width;
    int height;
public:
    Window(int w, int h);
    void resize(int newW, int newH);
    void printSize();

};