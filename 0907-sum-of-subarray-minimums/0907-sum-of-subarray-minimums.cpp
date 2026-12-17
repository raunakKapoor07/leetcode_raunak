class Solution {
    vector<int> findpse(vector<int>& arr){
        int m=arr.size();
        stack<int> st;
        vector<int> ans(m,-1);
        for(int i=0;i<m;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> findnse(vector<int>& arr){
        int m=arr.size();
        stack<int> st;
        vector<int> ans(m,m);
        for(int i=m-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(!st.empty()){
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        int mod=1e9+7;
        vector<int> prev=findpse(arr);
        vector<int> next=findnse(arr);
        int ans=0;
        for(int i=0;i<n;i++){
            long long total=0;
            total+=((1ll*(i-prev[i])*(next[i]-i)%mod)*arr[i])%mod;
            ans=(ans+total)%mod;
        }
        return ans;
    }
};