# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int n = nums.size();

        int st = 0, mid = 0, end = n-1;

        while(mid <= end){
            if(nums[mid] == 0){
                swap(nums[st], nums[mid]);
                st++;
                mid++;
            }else if(nums[mid] == 1){
                mid++;
            }else{
                swap(nums[mid], nums[end]);
                // mid++;
                end--;
                
            }
        }
    }
};

int main(){
    Solution s1;
    vector<int> nums = {1, 0, 2, 1, 0};

    s1.sortZeroOneTwo(nums);
    
    for(int val : nums){
        cout<<val<<" ";
    }

    return 0;
}