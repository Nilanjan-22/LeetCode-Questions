class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int> chars(26,0);
       for(int i=0;i<s.size();i++){
        chars[s[i]-'a']++;
       }

       sort(chars.rbegin(),chars.rend());
       int sum=0;
       for(int i=0;i<k;i++){
        sum+=chars[i];
       }

       return s.size()-sum;
    }
};