// Last updated: 12/25/2026, 2:21:51 PM
int count(string s){
    int c=0;
    for(int i=0;i<s.size();i++){
        if(s[i]==' ') c++;
    }
    return c+1;
}


class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        vector<int> v;
        for(int i=0;i<sentences.size();i++){
            int x=count(sentences[i]);
            v.push_back(x);
        }

        sort(v.begin(),v.end(),greater<int>());
        return v[0];
    }

};
