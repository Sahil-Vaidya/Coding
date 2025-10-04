#include <iostream>
#include <vector>
//mobile keypad
using namespace std;

class Solution {
private:
    void solve(string digit, string output, int index, vector<string>& ans, string mapping[]) {
        // base case
        if (index >= digit.length()) {
            ans.push_back(output);
            return;
        }

        int num = digit[index] - '0'; // number nikalo 0 for number equivalent
        string value = mapping[num]; // number ka char

        for (int i = 0; i < value.length(); i++) {
            output.push_back(value[i]);
            solve(digit, output, index + 1, ans, mapping);
            output.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans; // init string
        if (digits.length() == 0)
            return ans;
        string output = "";
        int index = 0;
        string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        solve(digits, output, index, ans, mapping);
        return ans;
    }
};

int main() {
    Solution solution;
    string digits = "23"; // Example input, you can change this to test different combinations
    vector<string> result = solution.letterCombinations(digits);

    cout << "Letter Combinations for " << digits << ":" << endl;
    for (const string& combination : result) {
        cout << combination << " ";
    }

    return 0;
}
