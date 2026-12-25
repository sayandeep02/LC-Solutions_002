// Last updated: 12/25/2026, 2:09:52 PM
class Solution {
public:
    int countSeniors(vector<string>& s) {
        int count=0;
        for(int i=0;i<s.size();i++){
            int age=(s[i][11]-'0')*10+(s[i][12]-'0');
            if(age>60) count
                ++;
        }
        return count;
    }
};