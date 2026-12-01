class Solution {
public:
    string encoded_string="";
    string encode(vector<string>& strs) {
        for(int i=0;i<strs.size();i++){
            int len=strs[i].size();
            encoded_string += to_string(len) + "#" + strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int len=0;
        int i=0;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#'){
                j++;
            }
            len=stoi(s.substr(i,j-i));
            j++;
            ans.push_back(s.substr(j,len));
            i=j+len;
        }
        return ans;
    }
};
