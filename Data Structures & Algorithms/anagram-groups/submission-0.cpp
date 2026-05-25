class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_set<string> m1;
        for(int i =0;i<strs.size();i++) {
            vector<string> ans;
            string one = strs[i];
            if(m1.find(one) != m1.end()) continue;
            m1.insert(one);
            ans.push_back(one);
            for(int j = i+1;j<strs.size();j++) {
                string two = strs[j];
                unordered_map<char,int> m;
                bool isAna = true;
                for(auto a : one) {
                    m[a]++;
                } 
                for(auto b : two) {
                    m[b]--;
                }
                for(auto c : m) {
                    if(c.second != 0) {
                        isAna = false;
                        break;
                    }
                }
                if(isAna) {
                    ans.push_back(strs[j]);
                    m1.insert(two);
                }
            }
            result.push_back(ans);
        }
        return result;
    }
};
