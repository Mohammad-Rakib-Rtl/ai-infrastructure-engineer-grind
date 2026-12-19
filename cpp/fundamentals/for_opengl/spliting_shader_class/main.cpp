#include "Shader.h"

using namespace std;


int main() {
    Shader myShader(42); // Calls the constructor
    myShader.use();      // Output: Activating Shader ID: 42
    return 0;
}