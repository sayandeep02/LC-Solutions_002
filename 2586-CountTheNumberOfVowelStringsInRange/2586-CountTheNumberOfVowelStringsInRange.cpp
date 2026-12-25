// Last updated: 12/25/2026, 2:11:42 PM
class Solution {
public:
    int vowelStrings(vector<string>& v, int left, int right) {
        int count=0;
        for(int i=left;i<=right;i++){
            int n=v[i].size();
            if((v[i][0]=='a'||v[i][0]=='e'||v[i][0]=='i'||v[i][0]=='o'||v[i][0]=='u') &&(v[i][n-1]=='a'||v[i][n-1]=='e'||v[i][n-1]=='i'||v[i][n-1]=='o'||v[i][n-1]=='u')) count++;
        }
    
    return count;
    }
};