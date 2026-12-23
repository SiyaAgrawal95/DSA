#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

int longestConsecutive(vector<int>& nums) {

    unordered_set<int> st;

    for (int i = 0; i < nums.size(); i++) {
        st.insert(nums[i]);
    }

    int longest = 0;

    for (unordered_set<int>::iterator it = st.begin(); it != st.end(); it++) {

        int num = *it;

        if (st.find(num - 1) == st.end()) {

            int currNum = num;
            int count = 1;

            while (st.find(currNum + 1) != st.end()) {
                currNum++;
                count++;
            }

            longest = max(longest, count);
        }
    }

    return longest;
}

int main() {

    vector<int> nums = {100, 4, 200, 1, 3, 2};

    cout << "Longest Consecutive Sequence: "
         << longestConsecutive(nums);

    return 0;
}