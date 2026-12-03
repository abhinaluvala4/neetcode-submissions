class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> cars;
        for(int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.begin(),cars.end(),greater<pair<int,int>>());
        int fleets=0;
        double prevTime=0;
        for(int i=0;i<n;i++){
            double time=(double) (target-cars[i].first)/cars[i].second;
            if(prevTime < time){
                fleets++;
                prevTime=time;
            }
            
        }
        return fleets;

    }
};
