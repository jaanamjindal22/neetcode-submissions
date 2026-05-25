class Solution {
public:
    bool isPalindrome(string s) {
        int first = 0;
        string a1 = "";
        for(auto a : s) {
            if((tolower(a) >= 'a' && tolower(a) <= 'z') ||
               (a >= '0' && a <= '9')) {
                a1 = a1 + a;
            }
        }
        int last = a1.size() -1 ;
        //if(first == last) return false;
        while(first < last) {
            if(tolower(a1[first]) != tolower(a1[last])) {
                return false;
            }
            first++;
            last--;
        }
        return true;
    }
};
