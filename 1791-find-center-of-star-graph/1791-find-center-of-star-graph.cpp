class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        int ans;
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                mpp[edges[i][j]]++;
                if(n>2 && mpp[edges[i][j]]==n-1){
                    ans=edges[i][j];
                }
                else if(n==2 && mpp[edges[i][j]]==n){
                    ans=edges[i][j];
                }
            }
        }
        return ans;

    }
};