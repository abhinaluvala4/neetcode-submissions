class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<int> suffix(n,0);
        suffix[n-1]=prices[n-1];
        for(int i=1;i<n;i++){
            suffix[n-i-1]=max(suffix[n-i],prices[n-i-1]);
           
        }
        int profit=INT_MIN;
        for(int i=0;i<n;i++){
            profit=max(profit,(suffix[i]-prices[i]));
        }
        return profit;
    }
};
