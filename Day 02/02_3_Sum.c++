# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        for(int i = 0 ; i < n-2 ; i++){
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            int left = i+1, right = n-1;

            while(left < right){
                int total = nums[i]+nums[left]+nums[right];

                if(total == 0){
                    ans.push_back({nums[i], nums[left], nums[right]});

                    left++;
                    right--;

                    while(left < right && nums[left] == nums[left-1]){
                        left++;
                    }
                    while(left < right && nums[right] == nums[right+1]){
                        right--;
                    }
                }else if(total < 0){
                    left++;
                }else{
                    right--;
                }
            }
        }
        return ans;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {2, -2, 0, 3, -3, 5};

    for(auto arr : s1.threeSum(nums)){
        for(int val : arr){
            cout<<val<<" ";
        }
    }
    
    return 0;
}