#include<iostream>
#include<vector>
using namespace std;

// subset
// void solve(vector<int>& nums, vector<int>& output, int index, vector<vector<int>>& ans) {
//     // base case
//     if (index >= nums.size()) {
//         ans.push_back(output);
//         return;
//     }

//     // exclude
//     solve(nums, output, index + 1, ans);

//     // include
//     int element = nums[index];
//     output.push_back(element);
//     solve(nums, output, index + 1, ans);

//     output.pop_back();  // backtrack, remove the included element
// }

// int main() {
//     vector<int> arr = {1, 2, 3};
//     vector<vector<int>> ans;  // Change ans to vector<vector<int>>
//     vector<int> output;
//     int index = 0;
//     solve(arr, output, index, ans);

//     // Print the subsets
//     for (auto subset : ans) {
//         cout << "[ ";
//         for (auto num : subset) {
//             cout << num << " ";
//         }
//         cout << "]" << endl;
//     }

//     return 0;
// }


//Subsequences of String
#include <iostream>
#include <vector>
using namespace std;

void solve(string str, string output, int index, vector<string>& ans) {
    // base case
    if (index >= str.length()) {
        if (output.length() > 0) {
            ans.push_back(output);
        }
        return;
    }

    // exclude
    solve(str, output, index + 1, ans);

    // include
    char ch = str[index];
    output.push_back(ch);
    solve(str, output, index + 1, ans);
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    vector<string> ans;
    string output = "";
    int index = 0;
    solve(str, output, index, ans);

    // Print the subsets
    for (auto subset : ans) {
        cout << "[ " << subset << " ]" << endl;
    }

    return 0;
}
