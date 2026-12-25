// Last updated: 12/25/2026, 2:11:05 PM
class Solution {
public:
    int isWinner(vector<int>& p1, vector<int>& p2) {
        int n=p1.size();
        int sum1=0,sum2=0;
        for(int i=0;i<n;i++){
            if(i>1 && p1[i-2]==10) sum1+=2*p1[i];
            else if(i>0 && p1[i-1]==10) sum1+=2*p1[i];
            else sum1+=p1[i];
            
        }
        
        
        
        for(int i=0;i<n;i++){
            if(i>1 && p2[i-2]==10) sum2+=2*p2[i];
            else if(i>0 && p2[i-1]==10) sum2+=2*p2[i];
            else sum2+=p2[i];
            
        }
        
        if(sum1>sum2) return 1;
        if(sum1<sum2) return 2;
        return 0;
    }
};