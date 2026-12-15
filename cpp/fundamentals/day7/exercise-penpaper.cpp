// #include <iostream>
// #include <vector>
// #include <unordered_map> // Required header!
// using namespace std;


// vector<int> twoSum(vector<int>& nums, int target) {

//     unordered_map<int, int> seen;


    
//     for (int i = 0; i < nums.size(); i++) {


//         // seen[i] += nums[i];
//         // seen[i] = seen[i] + nums[i];

        
//         int need = target - nums[i];

//         // seen[i] = seen[i] + nums[i];

//         if (seen.count(need)) {
//             // seen[i] = seen[i] + nums[i];
//             return {seen[need], i};
//         }
//         seen[nums[i]] = i;

//         // if (nums[i] == need) {
//         //     seen[i] += nums[i];
//         // }

//         // if (seen[i] + seen[i+1] == target) {

//         //     return seen

//         // }
        
        
        
//     }

//     return {};

// }


// int main() {

//     vector<int> nums = {2, 7, 4, 11, 15};
//     // vector<int> nums = {3,2,4};

//     unordered_map<int, int> ans = twoSum(nums, 9);

//     for(int i = 0; i < ans.size(); i++) {
//         cout << ans[i] << " ";
//     }
    


//     return 0;
// }



#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen;

    for (int i = 0; i < nums.size(); i++) {
        int need = target - nums[i];

        if (seen.count(need)) {
            return {seen[need], i};
        }
        seen[nums[i]] = i;
    }

    return {}; // Fix 1: Return an empty vector if no pair is found
}

int main() {
    vector<int> nums = {2, 4, 7, 4, 11, 15};

    vector<int> ans = twoSum(nums, 9); // Fix 2: Catch it as a vector<int>

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " "; // Prints: 0 1
    }

    return 0;
}