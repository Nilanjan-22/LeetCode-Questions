class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        string match="";
        int wordCnt=0;
        while(match.size()<s.size() && wordCnt<words.size()){
            if(i==match.size()){
                match+=words[wordCnt];
                wordCnt++;
            }
            if(match[i]!=s[i])return false;
            i++;
        }
        if(match.size()!=s.size())return false;
        return true;

    }
};