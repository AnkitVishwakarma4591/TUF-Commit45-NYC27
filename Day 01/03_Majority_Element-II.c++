#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int first = 0, second = 1, votesFirst = 0, votesSecond = 0;
        for (int num : nums) {
            if (num == first) ++votesFirst;
            else if (num == second) ++votesSecond;
            else if (votesFirst == 0) { first = num; votesFirst = 1; }
            else if (votesSecond == 0) { second = num; votesSecond = 1; }
            else { --votesFirst; --votesSecond; }
        }
        int countFirst = 0, countSecond = 0;
        for (int num : nums) {
            if (num == first) ++countFirst;
            else if (num == second) ++countSecond;
        }
        vector<int> result;
        if (countFirst > nums.size() / 3) result.push_back(first);
        if (countSecond > nums.size() / 3) result.push_back(second);
        return result;
    }
};

int main() {
    vector<int> nums = {3, 2, 3};
    for (int num : Solution().majorityElement(nums)) cout << num << ' ';
    cout << '\n';
    return 0;
}
