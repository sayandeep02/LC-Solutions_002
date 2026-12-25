// Last updated: 12/25/2026, 2:25:03 PM
class Solution {
public:
    int minTimeToType(string s) {
        char pointer='a';
        int time=0;
        for(int i=0;i<s.size();i++){
            int x=abs(int(s[i])-int(pointer));
            if(abs(x)>abs(26-x)) {
                time+=(abs(26-x)+1);
                // cout<<abs(26-x)+1<<endl;
            }
            else if(abs(x)<=abs(26-x)) {
                time+=(abs(x)+1);
                // cout<<abs(x)+1<<endl;
            }
            cout<<pointer<<endl;
            pointer=s[i];
        }
    // cout<<time<<endl;
    return time;
    }
};