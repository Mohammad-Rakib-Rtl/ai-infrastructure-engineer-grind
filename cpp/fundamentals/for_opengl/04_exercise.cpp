#include <iostream>
#include <vector>


using namespace std;


struct Vertex{
    long long x, y, z;
};

int main() {
    
    Vertex square[6] = {
        -1002200000000, 112224411100, 1,
        -24112241121288, 3302123123123, 1 
    };
    
    cout << "The size in bytes of one Vertex is: " << sizeof(Vertex) << " bytes" << endl;
    cout << "The total size in bytes of the square array is: " << sizeof(square) << " bytes" << endl;
    cout << "The size in bytes of one Vertex is: " << sizeof(square) / sizeof(Vertex) << " bytes" << endl;
    
    return 0;
}