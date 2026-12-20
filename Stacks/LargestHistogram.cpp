#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

int largestRectangleArea(vector<int>& heights) {

    int n = heights.size();

    vector<int> left(n, 0);
    vector<int> right(n, 0);

    stack<int> s;

    // Find Next Smaller Element on the Right
    for (int i = n - 1; i >= 0; i--) {

        while (s.size() > 0 && heights[s.top()] >= heights[i]) {
            s.pop();
        }

        if (s.empty()) {
            right[i] = n;
        }
        else {
            right[i] = s.top();
        }

        s.push(i);
    }

    // Clear stack
    while (!s.empty()) {
        s.pop();
    }

    // Find Next Smaller Element on the Left
    for (int i = 0; i < n; i++) {

        while (s.size() > 0 && heights[s.top()] >= heights[i]) {
            s.pop();
        }

        if (s.empty()) {
            left[i] = -1;
        }
        else {
            left[i] = s.top();
        }

        s.push(i);
    }

    // Calculate maximum rectangle area
    int ans = 0;

    for (int i = 0; i < n; i++) {

        int width = right[i] - left[i] - 1;
        int currArea = heights[i] * width;

        ans = max(ans, currArea);
    }

    return ans;
}

int main() {

    vector<int> heights = {2, 1, 5, 6, 2, 3};

    cout << largestRectangleArea(heights);

    return 0;
}