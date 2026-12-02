class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        size_t len1=s1.size();
        size_t len2=s2.size();
        if(len1>len2) return false;
        unordered_map<char,int> mpp;
        for(int i=0;i<len1;i++){
            mpp[s1[i]]++;
            mpp[s2[i]]--;
        }
        int cnt=0;
        for(auto it:mpp){
            if(it.second==0) cnt++;
        }
        if(cnt==mpp.size()) return true;
        int i=0;
        int j=len1-1;
        while(j<len2){
            mpp[s2[i]]++;
            i++;
            j++;
            mpp[s2[j]]--;
           
            cnt=0;

            for(auto it : mpp){
                if(it.second == 0) cnt++;
            }

            if(cnt == mpp.size()) return true;
        }
        return false;
    }
};
