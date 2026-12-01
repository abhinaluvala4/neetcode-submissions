class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>> ans;
        set<vector<int>> s;
        for(int i=0;i<n;i++){
            int k=i+1;
            int j=n-1;
             while(k<j){
            int sum=nums[i]+nums[j]+nums[k];
            if(sum==0){
                s.insert({nums[i],nums[k],nums[j]});
                k++;
                j--;
            }
            else if (sum>0){
                j--;
            }
            else if(sum<0){
                k++;
            }
        }
        }
        for(auto it : s){
            ans.push_back(it);
        }
        return ans;

    }
};
