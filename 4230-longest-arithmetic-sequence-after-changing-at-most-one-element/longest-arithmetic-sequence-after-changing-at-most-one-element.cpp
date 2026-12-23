class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        vector<pair<int,int>> vec;

        int diff=INT_MAX, cnt=1;
        int maxCnt=0;
        for(int i=0;i<nums.size()-1;i++){
            if(diff!=nums[i+1]-nums[i] && diff!=INT_MAX){
                vec.push_back({diff,cnt});
                cnt=2;
            }
            else cnt++;
            diff=nums[i+1]-nums[i];
            maxCnt=max(maxCnt,cnt);
        }
        vec.push_back({diff,cnt});

        // for(auto it: vec){
        //     cout<<it.first<<" "<<it.second<<endl;
        // }
        if(maxCnt==nums.size())return maxCnt;
        else maxCnt++;


        for(int i=0;i<vec.size()-2;i++){
            if(vec[i+1].second!=2)continue;
            else{
                int diff = vec[i+1].first+vec[i+2].first;
                if(vec[i].first*2 == diff){
                    maxCnt=max(maxCnt,vec[i].second+2);
                    if(vec[i+2].second==2 && i+3<vec.size() && vec[i].first==vec[i+3].first)maxCnt=max(maxCnt,vec[i].second+vec[i+3].second+1);
                }
                
            }
        }
        for(int i=vec.size()-1;i>1;i--){
            if(vec[i-1].second!=2)continue;
            else{
                int diff = vec[i-1].first+vec[i-2].first;
                if(vec[i].first*2 == diff){
                    maxCnt=max(maxCnt,vec[i].second+2);
                    if(vec[i-2].second==2 && i-3>=0 && vec[i].first==vec[i-3].first)maxCnt=max(maxCnt,vec[i].second+vec[i-3].second+1);
                }
                
            }
        }
        return maxCnt;
    }
};