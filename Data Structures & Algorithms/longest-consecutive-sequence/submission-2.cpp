class Solution {
public:
    int cntseq(int x, unordered_map<int,int>& mpp) {
        if(mpp.count(x)) {
            return 1 + cntseq(x + 1, mpp);
        }
        return 0;
    }

    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mpp;
        int ans = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            mpp[nums[i]]++;
        }

        for(int i = 0; i < n; i++) {
            if(!mpp.count(nums[i]-1)){
                int cnt = cntseq(nums[i], mpp);
                ans = max(ans, cnt);
            }
            
        }

        return ans;
    }
};