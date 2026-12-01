class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0,j=1;
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        for(int i=0;i<n;i++){
            int diff=target-nums[i];
            if(mpp[diff]!=0 && mpp[diff]!=i){
                return {i,mpp[diff]};
            }
        }
        return {};
    }
};
