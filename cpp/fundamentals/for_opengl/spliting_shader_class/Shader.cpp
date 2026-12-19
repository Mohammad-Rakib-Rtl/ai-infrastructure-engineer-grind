#include "Shader.h"
#include <iostream>

using namespace std;


Shader::Shader(int shaderId) {
        id = shaderId;
}


void Shader::use() {
        cout << "Activating Shader ID: " << id << "\n";
}















