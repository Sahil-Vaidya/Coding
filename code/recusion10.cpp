#include <bits/stdc++.h>
using namespace std;

bool issafe(int x, int y, int n, vector<vector<int>> &visited, vector<vector<int>> &arr) {
    if (x >= 0 && x < n && y >= 0 && y < n && visited[x][y] == 0 && arr[x][y] == 1) {
        return true;
    } else {
        return false;
    }
}

void solve(vector<vector<int>> &arr, int n, vector<string> &ans, int x, int y, vector<vector<int>> &visited, string path) {
    // base case
    if (x == n - 1 && y == n - 1) {
        ans.push_back(path);
        return;
    }

    visited[x][y] = 1;

    // Down
    int newx = x + 1, newy = y;
    if (issafe(newx, newy, n, visited, arr)) {
        path.push_back('D');
        solve(arr, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Up
    newx = x - 1;
    newy = y;
    if (issafe(newx, newy, n, visited, arr)) {
        path.push_back('U');
        solve(arr, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Left
    newx = x;
    newy = y - 1;
    if (issafe(newx, newy, n, visited, arr)) {
        path.push_back('L');
        solve(arr, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Right
    newx = x;
    newy = y + 1;
    if (issafe(newx, newy, n, visited, arr)) {
        path.push_back('R');
        solve(arr, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    visited[x][y] = 0;
}

vector<string> searchMaze(vector<vector<int>> &arr, int n) {
    vector<string> ans;
    if (arr[0][0] == 0) {
        return ans;
    }
    int srcx = 0;
    int srcy = 0;

    vector<vector<int>> visited(n, vector<int>(n, 0));
    string path = "";
    solve(arr, n, ans, srcx, srcy, visited, path);
    sort(ans.begin(), ans.end());
    return ans;
}

int main() {
    // Example usage:
    vector<vector<int>> maze = {{1, 0, 0}, {1, 1, 0}, {0, 1, 1}};
    int n = maze.size();
    vector<string> result = searchMaze(maze, n);
    for (const string &path : result) {
        cout << path << " ";
    }
    return 0;
}
