class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> nodeCnt;
        for(int i=0;i<edges.size();i++){
            nodeCnt[edges[i][0]]++;
            nodeCnt[edges[i][1]]++;
        }
        
        for(auto it: nodeCnt){
            if(it.second==edges.size())return it.first;
        }
        return -1;
    }
};