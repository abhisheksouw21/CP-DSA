class Solution {
public:
    long long appealSum(string s) {
        // approach yeh count no of disticts then there merges
        long long ans=0;
        long a[26]={};
        long long cnt=0;
        for(int i=0;i<s.size();++i){
            int c= s[i]-'a';
            cnt+=i+1-a[c];
            ans+=cnt;
            a[c]=i+1;
        }
      return ans;
    }
};