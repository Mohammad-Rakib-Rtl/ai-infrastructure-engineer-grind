#include <iostream>
using namespace std;

int main() {
    // 1 triangle = 3 vertices, each vertex has (x, y, z)
    float vertices[] = {
        -0.5f, -0.5f, 0.0f, // Bottom-left
         0.5f, -0.5f, 0.0f, // Bottom-right
         0.0f,  0.5f, 0.0f  // Top
    };

    cout << "Size of 1 float: " << sizeof(float) << " bytes\n";        // 4
    cout << "Total array size: " << sizeof(vertices) << " bytes\n";    // 36
    cout << "Number of floats: " << sizeof(vertices) / sizeof(float) << "\n"; // 9
    return 0;
}


/*
2. How to Link GLFW & GLAD on Windows MSYS2 (Your Cheat Sheet)

When you start learnopengl.com (Creating a Window), you need two things: GLFW (creates the window) and GLAD (loads modern OpenGL functions).

Install GLFW via MSYS2 (open your MSYS2 terminal—use ucrt64 or mingw64 depending on which one you use for g++):
For MSYS2 MINGW64: pacman -S mingw-w64-x86_64-glfw
For MSYS2 UCRT64: pacman -S mingw-w64-ucrt-x86_64-glfw
Download GLAD from glad.dav1d.de (Language: C/C++, API gl: Version 3.3+, Profile: Core) and put glad.c in your project folder along with its include/ folder.
Compile & Link with g++:
The -l flags tell the linker to attach external libraries (glfw3 and Windows' built-in opengl32 and gdi32):
g++ main.cpp glad.c -Iinclude -lglfw3 -lopengl32 -lgdi32 -o app.exe
./app.exe

Keep this command saved—it will save you hours of setup frustration when you open learnopengl.com.




*/