#include <iostream>
using namespace std;

//A struct bundles multiple variables into one custom data type. Everything inside a struct is public by default.

struct Vec3 {
    float x;
    float y;
    float r;
};

int main() {
    Vec3 position = {1.0f, 2.5f, -3.0f}; // 'f' means float (standard in OpenGL)
    cout << "X: " << position.x << ", Y: " << position.y << ", Z: " << position.r  << "\n";
    return 0;
}
