class Solution {
public:
    bool palin(string s) {
        int len = s.size();
        for(int i = 0; i < len / 2; i++) {
            if(s[i] == s[len - i - 1]) continue;
            else return false;
        }
        return true;
    }

    bool isPalindrome(string s) {
        string res = "";
        for(int i = 0; i < s.size(); i++) {
            if((s[i] >= 'A' && s[i] <= 'Z') ||
               (s[i] >= 'a' && s[i] <= 'z') ||
               (s[i] >= '0' && s[i] <= '9')) {
                res += tolower(s[i]);
            }
        }
        return palin(res);
    }
};