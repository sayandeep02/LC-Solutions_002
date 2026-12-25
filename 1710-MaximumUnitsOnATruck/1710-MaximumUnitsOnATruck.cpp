// Last updated: 12/25/2026, 2:29:27 PM
class Solution {
public:
    int maximumUnits(vector<vector<int>>& v, int truckSize) {
      vector<pair<int,int>> p;
      int n=v.size();
      for(int i=0;i<v.size();i++){
          p.push_back(make_pair(v[i][1],v[i][0]));
      }  
      sort(p.rbegin(),p.rend());
    //   for(int i=0;i<v.size();i++){
    //       cout<<p[i].first<<" "<<p[i].second<<endl;
    //   }
      int i=0,sum=0;
    //   cout<<"truckSize1=="<<truckSize<<endl;
      while(truckSize && i<n){
       if(p[i].second<=truckSize){
           sum+=(p[i].first)*(p[i].second);
           truckSize-=p[i].second;
        //   cout<<"truckSize1=="<<truckSize<<endl;
       }
       else{
           int x=p[i].second-truckSize;
           sum+=truckSize*(p[i].first);
           truckSize=0;
        //   cout<<"x=="<<truckSize<<endl;
       }
    //   cout<<"sum after"<<i<<"th iteration ==="<<sum<<endl;
       i++;
      }
    //   cout<<sum<<endl;;
    return sum;
    }
};