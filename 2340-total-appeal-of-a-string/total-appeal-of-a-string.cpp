class Solution {
public:
    long long appealSum(string s) {
        long long cntDistinct=0;
        vector<int> lastCharApp(26,-1);
        long long n=s.size();


        for(long long i=0;i<n;i++){
            long long last = lastCharApp[s[i]-'a'];
            cntDistinct+= (i-last)*(n-i);
            lastCharApp[s[i]-'a']=i;
        }

        return cntDistinct;
    }
};