class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> leftcnt(n,0);
        vector<int> rightcnt(n,0);
        leftcnt[0]=0;
        rightcnt[n-1]=0;
        stack<int> st;
        for(int i = 0; i < n; i++) {
            while(!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }

            if(!st.empty()) {
                leftcnt[i] = i - st.top() - 1;
            }
            else {
                leftcnt[i] = i;
            }

            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }

            if(!st.empty()) {
                rightcnt[i] = st.top() - i - 1;
            }
            else {
                rightcnt[i] = n - i - 1;
            }

            st.push(i);
        }
        int maxarea=INT_MIN;
        for(int i=0;i<n;i++){
            int area=heights[i]*(leftcnt[i]+rightcnt[i]+1);
            maxarea=max(maxarea,area);
        }
        return maxarea;
    }
};
