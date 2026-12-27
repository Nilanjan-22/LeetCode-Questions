class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> positionInS(26);
        long long ans=0;
        for(int i=0;i<s.size();i++){
            positionInS[s[i]-'a'].push_back(i);
        }
        for(int i=t.size()-1;i>=0;i--){
            int pos = positionInS[t[i]-'a'].back();
            positionInS[t[i]-'a'].pop_back();
            ans+= abs(pos-i);
        }
        return ans;
    }
};