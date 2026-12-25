// Last updated: 12/25/2026, 2:44:03 PM
class Solution {
public:
    string defangIPaddr(string address) {
        string s="";
        for(int i=0;i<address.size();i++){
            if(address[i]=='.') s+="[.]";
            else s+=address[i];
        }
        return s;
    }
};