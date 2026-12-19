#include "Window.h"

int main() {
    
    Window mySize(800, 600);
    mySize.printSize();
    mySize.resize(1280, 720);
    mySize.printSize();

    return 0;
}