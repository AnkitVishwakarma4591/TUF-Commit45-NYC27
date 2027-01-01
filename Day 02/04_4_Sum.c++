# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    typedef long long ll;
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        for(int i = 0 ; i < n ; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            
            for(int j = i+1 ; j < n ; ){
                int left = j+1 , right = n-1;

                while(left < right){
                    ll total = (ll)nums[i] + (ll)nums[j] + (ll)nums[left] + (ll)nums[right];

                    if(total < target){
                        left++;
                    }else if(total > target){
                        right--;
                    }else{
                        ans.push_back({nums[i], nums[j], nums[left], nums[right]});
                        left++;
                        right--;

                        while(left < right && nums[left] == nums[left-1]){
                            left++;
                        }
                    }
                }
                j++;
                while(j < n && nums[j] == nums[j-1]) j++;
            }
        }
        return ans;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {1, -2, 3, 5, 7, 9};
    int target = 7;

    for(auto arr : s1.fourSum(nums, target)){
        for(int val : arr){
            cout<<val<<" ";
        }
    }

    return 0;
}