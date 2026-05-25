class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int longest =  0;
        for(auto a : nums) {
            if(s.find(a) != s.end()) {
                int len = 1;
                while(s.find(a+len) != s.end()) {
                    len++;
                }
                longest = max(longest,len);
            }
        }
        return longest;
    }
};
