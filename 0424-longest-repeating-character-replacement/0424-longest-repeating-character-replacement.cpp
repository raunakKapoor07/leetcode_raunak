class Solution {
public:
    int characterReplacement(string s, int k) {
      int l=0;
      int n=s.size();
      int maxxfreq=0,maxx=0;
      unordered_map<char,int> mpp;
      for(int r=0;r<n;r++){
        mpp[s[r]]++;
        maxxfreq=max(maxxfreq,mpp[s[r]]);
        while((r-l+1)-maxxfreq>k){
            mpp[s[l]]--;
            l++;
        }
        maxx=max(maxx,r-l+1);
      }
      return maxx;
    }
};