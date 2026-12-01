class Solution {
public:
    int search(int val,vector<int> &numbers){
        int low=0;
        int high=numbers.size()-1;
        while(low<=high){
            int mid= low + (high-low)/2;
            if(numbers[mid]==val) return mid;
            else if(numbers[mid]> val){
                high=mid-1;
            }
            else low=mid+1;
        }
        return -1;
    }
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        for(int i=0;i<n;i++){
            int k=target-numbers[i];
            int j=search(k,numbers);
            if(j==-1) continue;
            else{
                if(i != j) {
                    return {min(i,j)+1, max(i,j)+1};
                };
                
            }
        }
        return {};

    }
};
