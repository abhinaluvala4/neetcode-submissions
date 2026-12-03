class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
       // int ans=0;
        int n=piles.size();
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        while(low<high){
            int mid=low+(high-low)/2;
            long long cnt=0;
            for(int i=0;i<n;i++){
                cnt+=ceil((double)piles[i]/mid);
            }
            if(cnt>h) low=mid+1;
            else  high=mid;
        }
        return low;
    }
};
