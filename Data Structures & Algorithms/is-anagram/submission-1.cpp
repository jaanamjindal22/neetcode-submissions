class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m;
        for(auto a : s) {
            m[a]++;
        }
        for(auto a : t) {
            if(m.find(a) == m.end()) return false;
            else m[a]--;
        }
        for(auto a : m) {
            if(a.second != 0) return false;
        }
        return true;
    }
};
