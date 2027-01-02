class Solution {
public:
    int secondHighest(string s) {
        int largest=-1,secondLargest=-1;
        for(auto it: s){
            if(it-'0'>=0 && it-'0'<10){
                if(it-'0' > largest){
                    secondLargest=largest;
                    largest=it-'0';
                }
                else if(it-'0' > secondLargest && it-'0'!=largest){
                    secondLargest=it-'0';
                }
            }
        }
        return secondLargest;
    }
};