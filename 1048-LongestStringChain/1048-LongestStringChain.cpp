// Last updated: 12/25/2026, 2:44:59 PM
class Solution {
public:
   static bool cmp(string &a,string &b){
       return (a.length()<b.length()); 
   }
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),cmp);
        unordered_map<string,int> mp;

         int ans=0;
         for(auto &word: words){
             int curans=1;
              for(int i=0;i<word.length();i++){
                  string s = word.substr(0,i);
                    
                  if(i+1<word.length()){
                      s+= word.substr(i+1,word.length()-i-1);
                  }
            
                if(mp.find(s)!=mp.end()){
                    curans= max(curans,mp[s]+1);
                }
              }

          mp[word]=curans;
          ans= max(ans,curans);
        
         }
        return ans;
    }
};