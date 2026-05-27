class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ms = 0;
        int size = 0;
        unordered_set<char> ch;
        int first = 0;
        int second = 0;
        while(second < s.size()) {
            if(ch.find(s[second]) == ch.end()) {
                size++;
                ms = max(ms, size);
                ch.insert(s[second]);
                second++;
            }
            else {
                while(first < second && ch.find(s[second]) != ch.end()) {
                    size--;
                    ch.erase(s[first]);
                    first++;
                }
            }
        }
            return ms;
    }
};
