#include <iostream>
// #include <vector>

using namespace std;


struct Vec3 {
    float x;
    float y;
    float z;
};

Vec3 addVectors(Vec3 a, Vec3 b){

    Vec3 result = {a.x + b.x, a.y + b.y, a.z + b.z};

    return result;

}



int main() {
    
    Vec3 myArr1 = {1.0f, 2.0f, 3.0f};
    Vec3 myArr2 = {4.0f, 5.0f, 6.0f};


    Vec3 myFinalArray = addVectors(myArr1, myArr2);
    
    cout << myFinalArray.x << endl;
    cout << myFinalArray.y << endl;
    cout << myFinalArray.z << endl;
    
    return 0;
}