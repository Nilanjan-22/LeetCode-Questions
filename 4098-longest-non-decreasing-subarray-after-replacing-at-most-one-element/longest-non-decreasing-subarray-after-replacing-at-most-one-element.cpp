class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        vector<pair<int,int>> vec;
        int cnt=1,maxCnt=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i+1]<nums[i]){
                vec.push_back({i,cnt});
                cnt=1;
            }
            else cnt++;

            maxCnt=max(cnt,maxCnt);
        }
        vec.push_back({nums.size()-1,cnt});

        if(maxCnt==nums.size())return maxCnt;
        else maxCnt++;

        for(auto it: vec){
            cout<<it.first<<" "<<it.second<<" ";
        }
        
        for(int i=0;i<vec.size()-1;i++){
            int last = vec[i].first;
            if(last+2<nums.size() && nums[last]<=nums[last+2]){
                if(vec[i+1].second>1)maxCnt=max(maxCnt,vec[i].second+vec[i+1].second);
                else if(i+2<vec.size())maxCnt=max(maxCnt,vec[i].second+vec[i+2].second);
            }
            if(last>0 && nums[last-1]<=nums[last+1]){
                maxCnt=max(maxCnt,vec[i].second+vec[i+1].second);
            }
        }

        return maxCnt;



    }
};