// Last updated: 12/25/2026, 2:18:18 PM
class Solution {
public:
    int maximumBags(vector<int>& a, vector<int>& b, int additionalRocks) {
        int n=a.size();
        vector<int> v;
        for(int i=0;i<n;i++){
int x;
x=a[i]-b[i];
v.push_back(x);
        }
        sort(v.begin(),v.end());
        int c=0;
int i=0;
// cout<<"subtraction sorted array"<<endl;
// for(int i=0;i<n;i++){
//     cout<<v[i]<<" ";
// }
// cout<<endl<<"subtraction sorted array end"<<endl;


        while(additionalRocks && i<n){
           if(v[i]==0) c++;
           else if(v[i]<=additionalRocks) {
               additionalRocks-=v[i];
            //   cout<<"additionalRocks=="<<additionalRocks<<endl;
               c++;
           }
           else additionalRocks=v[i]-additionalRocks;
        //   cout<<"i=="<<i<<endl;
           i++;
        }
        // cout<<c<<endl; 
        return c;
    }
};