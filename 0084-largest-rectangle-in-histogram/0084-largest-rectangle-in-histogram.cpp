class Solution {
    void pse(vector<int>& h,vector<int>& prevdist, int n){
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && h[i]<=h[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                prevdist[i]=st.top();
            }
            st.push(i);
        }
    }
    void nse(vector<int>& h,vector<int>& nextdist, int n){
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && h[i]<=h[st.top()]){
                st.pop();
            }
            if(!st.empty()){
                nextdist[i]=st.top();
                        }
            st.push(i);
        }
    }
public:
    int largestRectangleArea(vector<int>& h) {
        int n=h.size();
        vector<int>prevdist(n,-1);
        vector<int>nextdist(n,n);
        pse(h,prevdist,n);
        nse(h,nextdist,n);
        int area=0;
        int maxarea=0;
        for(int i=0;i<n;i++){
            int width=nextdist[i]-prevdist[i]-1;
            area=h[i]*width;
            maxarea=max(area,maxarea);
        }
        return maxarea;
    }
};