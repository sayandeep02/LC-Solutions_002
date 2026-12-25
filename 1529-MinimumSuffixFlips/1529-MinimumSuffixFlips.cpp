// Last updated: 12/25/2026, 2:33:34 PM
class Solution {
public:
    int minFlips(string target) {
        int s=0;
        int check=0;
        for(int i=0;i<target.size();i++){
            int x=target[i]-'0';
            if(x!=check){
                s++;
                check=x;
            }
        }
        return s;
    }
};