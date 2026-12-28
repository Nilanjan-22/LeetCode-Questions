class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> illuminated(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0)continue;
            int firstPoint = max(0,i-lights[i]);
            int lastPoint = min(n,i+lights[i]+1);
            illuminated[firstPoint]+=1;
            illuminated[lastPoint]-=1;
        }

        int sum = 0, cons = 0 , minimumLights=0;
        for(int i=0;i<n;i++){
            sum+=illuminated[i];
            if(sum==0)cons++;
            else{
                minimumLights+=cons/3;
                if(cons%3!=0)minimumLights++;
                cons=0;
            }
        }
        minimumLights+=cons/3;
        if(cons%3!=0)minimumLights++;
        cons=0;
        return minimumLights;
    }
};