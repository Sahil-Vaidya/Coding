#include <iostream>
#include<algorithm>
#include <vector>
//permutation

// class Solution {
// private:
//     void solve(std::vector<int> nums, std::vector<std::vector<int>>& ans, int index) {
//         if (index >= nums.size()) {
//             ans.push_back(nums);
//             return;
//         }

//         for (int j = index; j < nums.size(); j++) {
//             std::swap(nums[index], nums[j]);
//             solve(nums, ans, index + 1);
//             std::swap(nums[index], nums[j]);
//         }
//     }

// public:
//     std::vector<std::vector<int>> permute(std::vector<int>& nums) {
//         std::vector<std::vector<int>> ans;
//         int index = 0;
//         solve(nums, ans, index);
//         return ans;
//     }
// };

// int main() {
//     Solution solution;
//     std::vector<int> nums = {1, 2, 3}; // You can change the input vector here
//     std::vector<std::vector<int>> result = solution.permute(nums);

//     // Print the generated permutations
//     for (const auto& perm : result) {
//         std::cout << "[ ";
//         for (int num : perm) {
//             std::cout << num << " ";
//         }
//         std::cout << "]" << std::endl;
//     }

//     return 0;
// }



//permutaion of a string
void solve(std::string str, std::vector<std::string>& ans, int index) {
    // Base case: 
    if (index == str.length()) {
        ans.push_back(str);
        return;
    }

    // Swap characters at the current index with each subsequent character,
    for (int j = index; j < str.length(); j++) {
        std::swap(str[index], str[j]);
        solve(str, ans, index + 1);
        // Backtracking: revert the swap to explore other possibilities.
        std::swap(str[index], str[j]);
    }
}

std::vector<std::string> generatePermutations(std::string str) {
    std::vector<std::string> ans;
    int index = 0;
    solve(str, ans, index);
    std::sort(ans.begin(), ans.end()); // Sort the permutations lexicographically
    return ans;
}

int main() {
    std::string input = "abc";  // You can change the input string here
    std::vector<std::string> result = generatePermutations(input);

    // Print the lexicographically sorted permutations
    for (const auto& perm : result) {
        std::cout << perm << std::endl;
    }

    return 0;
}