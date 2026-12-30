class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,pair<int,int>> mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]].first++;
            mp[arr[i]].second=i;
        }

        map<int,string> distinct;
        for(auto it: mp){
            if(it.second.first==1){
                distinct[it.second.second]=it.first;
            }
        }

        if(distinct.size()<k)return "";
        int cnt=1;
        for(auto it: distinct){
            if(cnt==k)return it.second;
            cnt++;
        }
        return "";

    }
};