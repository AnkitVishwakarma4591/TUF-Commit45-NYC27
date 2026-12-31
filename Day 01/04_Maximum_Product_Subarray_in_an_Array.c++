# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int n = nums.size();

        int prefix = 1, suffix = 1;
        int ans = INT_MIN;

        for(int i = 0 ; i < n ; i++){
            if(prefix == 0) prefix = 1;
            if(suffix == 0) suffix = 1;

            prefix *= nums[i];
            suffix *= nums[n-1-i];

            ans = max(ans, max(prefix, suffix));
        }
        return ans;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {4, 5, 3, 7, 1, 2};

    cout<<s1.maxProduct(nums)<<endl;
    
    return 0;
}