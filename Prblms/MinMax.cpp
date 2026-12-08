#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool possibleToDistr(int x, vector<int>& quantities, int shops) {

    for (int& products : quantities) {
        shops -= (products + x - 1) / x;

        if (shops < 0) {
            return false;
        }
    }

    return true;
}

int minimizedMaximum(int n, vector<int>& quantities) {

    int m = quantities.size();

    int l = 1;
    int r = *max_element(begin(quantities), end(quantities));

    int result = 0;

    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (possibleToDistr(mid, quantities, n)) {
            result = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }

    return result;
}

int main() {

    int n = 6;
    vector<int> quantities = {11, 6};

    cout << minimizedMaximum(n, quantities);

    return 0;
}