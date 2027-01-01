# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;

        for(int i = n-2 ; i >= 0 ; i--){
            if(nums[i] < nums[i+1]){
                idx = i;
                break;
            }
        }

        if(idx != -1){
            for(int i = n-1 ; i >= 0 ; i--){
                if(nums[i] > nums[idx]){
                    swap(nums[i], nums[idx]);
                    break;
                }
            }
        }
        reverse(nums.begin()+idx+1, nums.end());
    }
};

int main(){
    Solution s1;
    vector<int> nums = {1,2,3};

    s1.nextPermutation(nums);

    for(int val : nums){
        cout<<val<<" ";
    }
    
    return 0;
}