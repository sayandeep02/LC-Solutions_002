// Last updated: 12/25/2026, 2:27:27 PM
class Solution {
public:
    bool checkIfPangram(string sentence) {
        map<char,int> m;
        for(int i=0;i<sentence.size();i++){
            m[sentence[i]]++;
        }
        map<char,int>::iterator it;
        for(it=m.begin();it!=m.end();it++){
            if( m.size()!=26) return false;
        }
        return true;
    }
};