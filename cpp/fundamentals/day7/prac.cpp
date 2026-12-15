#include <iostream>
#include <unordered_map> // Required header!
using namespace std;

int main() {
    // Key type: int, Value type: int
    unordered_map<int, int> seen;

    // 1. Insert or update a key-value pair -> O(1) average
    seen[10] = 0;  // Key 10 -> Value 0 (e.g., stored at index 0)
    seen[25] = 1;  // Key 25 -> Value 1

    // 2. Check if a key exists -> O(1) average
    // seen.count(key) returns 1 if found, 0 if not found
    if (seen.count(25)) {
        cout << "Found 25 at value: " << seen[25] << "\n"; // Output: 1
    }

    // 3. Counting frequency (default value for new int keys is 0!)
    unordered_map<int, int> freq;
    freq[7]++; // Becomes 1
    freq[7]++; // Becomes 2
    cout << "7 appeared " << freq[7] << " times\n"; // Output: 2

    return 0;
}