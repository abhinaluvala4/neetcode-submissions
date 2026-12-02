
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int len = s.size();
        int i = 0, j = 0;
        string res = "";
        int maxlen = 0;

        while (j < len) {
            size_t idx = res.find(s[j]);

            if (idx == string::npos) {
                res += s[j];
                j++;
            }
            else {
                res.erase(0, idx + 1);
                i += idx + 1;
            }

            maxlen = max(maxlen, (int)res.size());
        }

        return maxlen;
    }
};
