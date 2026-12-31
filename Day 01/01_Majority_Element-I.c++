#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0, votes = 0;
        for (int num : nums) {
            if (votes == 0) candidate = num;
            votes += (num == candidate ? 1 : -1);
        }
        int count = 0;
        for (int num : nums) {
            if (num == candidate) ++count;
        }
        return count > nums.size() / 2 ? candidate : -1;
    }
};

int main() {
    vector<int> nums = {2, 2, 1, 1, 2};
    cout << Solution().majorityElement(nums) << '\n';
    return 0;
}
