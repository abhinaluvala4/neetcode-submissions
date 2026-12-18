class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
       priority_queue<pair<int,int>>pq;
       for(int i=0;i<points.size();i++){
        int x=points[i][0];
        int y=points[i][1];
        int d= x*x+y*y;
            if(pq.size()<k){
                pq.push({d,i});
            }
            else if(d<pq.top().first){
                pq.pop();
                pq.push({d,i});
            }
       }
       vector<vector<int>> ans;
       while(!pq.empty()){
            int idx=pq.top().second;
            ans.push_back(points[idx]);
            pq.pop();
       }
        return ans;
       
    }
};
