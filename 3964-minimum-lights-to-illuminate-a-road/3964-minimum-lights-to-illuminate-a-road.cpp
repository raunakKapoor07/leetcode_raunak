class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        int ans=0;
        int marked=0;
        vector<int> checker(n,0);
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            if (cur > 0) checker[i] = 1;
        }
        for(int i=0;i<n;i++){
            if(i<n-2 && checker[i]==0 && checker[i+1]==0){
                ans++;
                checker[i]=1;
                checker[i+1]=1;
                checker[i+2]=1;
            }
            if(checker[i]==0){
                for(int j=max(0,i-1);j<=min(n-1,i+1);j++){
                    checker[j]=1;
                }
                ans++;
            }
        }
        return ans;  
    }
};