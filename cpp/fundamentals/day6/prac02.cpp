#include <iostream>
#include <vector>

using namespace std;


vector<int> doubleVector(vector<int>& myNum){
    vector<int> ans;
    for (int i = 0; i < myNum.size(); i++) {
        ans.push_back(myNum[i] * 2);
    }
    return ans;

}



int main() {
    
    vector<int> nums = {2, 5, 8};
    vector<int> ans = doubleVector(nums);
    
    for (int n : ans) {
        cout << n << ' ';
    }

    cout << endl;

    
    
    return 0;
}