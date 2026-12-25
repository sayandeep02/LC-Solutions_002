// Last updated: 12/25/2026, 2:48:55 PM
class Solution {
public:
    int minFlipsMonoIncr(string s) {
        int zeroFlip = 0, oneFlip = 0, flag = 0, len = s.size(), lastOneManage=0,startingZeroManage=0;
        for(int i=0; i<len; i++){
            if(s[i]=='1') flag=1;
            if(flag){
                if(s[i]=='1'){
                    oneFlip++;
                    lastOneManage++;
                } else{
                    zeroFlip++;
                    lastOneManage=0;
                }
                if(zeroFlip>oneFlip){
                    startingZeroManage += oneFlip;
                    zeroFlip = 0;
                    oneFlip = 0;
                }
            }
        }
        oneFlip-=lastOneManage;
        return min(zeroFlip,oneFlip)+startingZeroManage;
    }
};