#pragma once

class Shader {
private:
    int id; // Hidden internal data

public:
    // Constructor: runs automatically when you create a Shader
    Shader(int shaderId);
    void use();

};