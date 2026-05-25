class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        vector<int> ans;
        for(auto a : nums) {
            m[a]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        for(auto a : m) {
            if(q.size() < k) {
                q.push({a.second,a.first});
            }
            else {
                if(a.second > q.top().first) {
                    q.pop();
                    q.push({a.second,a.first});
                }
            }
        }
        while(!q.empty()) {
            ans.push_back(q.top().second);
            q.pop();
        }
        return ans;
    }
};