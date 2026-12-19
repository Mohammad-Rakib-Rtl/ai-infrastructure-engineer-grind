#include <iostream>

using namespace std;

class Window{
private:
    int width;
    int height;
public:
    Window(int w, int h) {
        width = w;
        height = h;

    }

    void resize(int newW, int newH) {
        width = newW;
        height = newH;
    }

    void printSize() {
        cout << width << "x" << height << endl;
    }

};


int main() {
    
    Window mySize(800, 600);
    mySize.printSize();
    mySize.resize(1280, 720);
    mySize.printSize();

    return 0;
}