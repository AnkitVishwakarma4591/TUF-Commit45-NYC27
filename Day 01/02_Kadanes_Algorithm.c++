#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxSubarraySum(const vector<int>& nums) {
        if (nums.empty()) return 0;
        long long current = nums[0], best = nums[0];
        for (size_t i = 1; i < nums.size(); ++i) {
            current = max(static_cast<long long>(nums[i]), current + nums[i]);
            best = max(best, current);
        }
        return best;
    }
};

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << Solution().maxSubarraySum(nums) << '\n';
    return 0;
}
