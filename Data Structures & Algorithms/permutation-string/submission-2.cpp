class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> a;
        unordered_map<char, int> b;
        for(auto a1 : s1) {
            a[a1]++;
        }
        int first = 0;
        int second = 0;
        while(second < s2.size()) {
            if((second - first + 1) <= s1.size()) {
                b[s2[second]]++;
                second++;
            }
            else {
                if (--b[s2[first]] == 0) b.erase(s2[first]);
                first++;
                continue;
            }
            if(b == a) return true;
        }
        return false;
    }
};
