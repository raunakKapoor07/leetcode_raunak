class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<pair<string,int>> ans;
        string a="";
        int n=arr.size();
        for(int i=0;i<n;i++){
             auto it = find_if(ans.begin(), ans.end(), [&](auto p){
                return p.first == arr[i];
            });
            if(it == ans.end()){
                ans.push_back({arr[i],1});
            }
            else{
                it->second++;
            }
        }
        int t=0;
        int i=0;
        int j=ans.size();
        while(i<j){
            if(ans[i].second==1){
                t++;
            }
            if(t==k){
                return ans[i].first;
            }
            i++;
        }
        return a;
    }
};