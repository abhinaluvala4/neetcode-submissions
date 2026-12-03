class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        int beg=0;
        int end= m*n -1;
        while(beg<=end){
            int mid=beg+(end-beg)/2;
            int i=mid/m;
            int j=mid%m;
            if(matrix[i][j] == target) return true;
            else if(matrix[i][j] > target){
                end=mid-1;
            }
            else{
                beg=mid+1;
            }
        }
        return false;

    }
};
