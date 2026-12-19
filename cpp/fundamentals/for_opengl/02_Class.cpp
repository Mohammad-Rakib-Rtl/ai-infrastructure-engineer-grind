/*
A class bundles data and functions (methods) that operate on that data. By default, members are private (hidden from outside)
 unless you put them under public:. A constructor is a special function with the same name as the class that runs
  automatically when you create an object.

*/

#include <iostream>
#include <string>
using namespace std;

class Shader {
private:
    int id; // Hidden internal data

public:
    // Constructor: runs automatically when you create a Shader
    Shader(int shaderId) {
        id = shaderId;
    }

    // Method (function inside the class)
    void use() {
        cout << "Activating Shader ID: " << id << "\n";
    }
};

int main() {
    Shader myShader(42); // Calls the constructor
    myShader.use();      // Output: Activating Shader ID: 42
    return 0;
}



