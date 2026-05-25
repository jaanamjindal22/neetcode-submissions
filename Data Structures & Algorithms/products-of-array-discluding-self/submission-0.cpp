class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> right;
        vector<int> left(nums.size(), 0);
        for(int i =0;i<nums.size();i++) {
            if(i == 0) {
                right.push_back(nums[i]);
            }
            else {
                right.push_back(right[i-1] * nums[i]);
            }
        }
        for(int i = nums.size()-1;i>0; i--) {
            if(i == nums.size() - 1) {
                left[i] = nums[i];
            }
            else {
                left[i] = left[i+1] * nums[i];
            }
        }
        vector<int> ans;
        for(int i =0;i<nums.size();i++) {
            if(i == 0) {
                ans.push_back(left[i+1]);
            }
            else if( i == nums.size() -1) {
                ans.push_back(right[i-1]);
            }
            else {
                ans.push_back(right[i-1] * left[i+1]);
            }
        }
        return ans;
    }
};
