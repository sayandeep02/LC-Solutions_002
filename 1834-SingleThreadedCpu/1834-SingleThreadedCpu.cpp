// Last updated: 12/25/2026, 2:27:22 PM
class Solution {
public:
    // sorting acc. to enqueTime 
    static bool comp(pair<int, pair<int, int >> a, pair<int, pair<int, int >> b)
    {
        if(a.second.first==b.second.first)
            return a.second.second<=b.second.second;
        return a.second.first<b.second.first ;
        
    }
    
    
    
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<pair<int, pair<int, int >>>v; 
        int n = tasks.size() ;
        for(int i =0 ;i<n ;i++)
        {
            v.push_back({i, {tasks[i][0] ,tasks[i][1]}}) ; // ( index , enqueue-time , processing-time )
        }
        sort(v.begin(), v.end(), comp) ; 
           
        priority_queue< pair<int, pair<int, int >>, vector<pair<int, pair<int, int >>> , greater<pair<int, pair<int, int >>>>pq ,pq1 ; // for storing the min processing time at first 

        vector<int> ans ;
        int sum= 0 ;
        for(int i =0 ;i<n ;i++)
        {
            if(i==0 || pq.empty())
            {
                sum = v[i].second.first+v[i].second.second; 
                ans.push_back(v[i].first) ;
                  i++ ;
            while(i<n && v[i].second.first<=sum)
            {
                pq.push({v[i].second.second, {v[i].second.first , v[i].first }}) ; // ( processing-time , enqueue-time , index )
                i++; 
            }
                i-- ;
            }
            else
            {
                int a =pq.top().first ;
                int b =pq.top().second.first ;
                int c =pq.top().second.second ;
                 sum+=a ;
                int maxi = c ;
                pq.pop() ;
                 while(!pq.empty()&& pq.top().first==a) // for taking care of same processing time
                 {
                     if(pq.top().second.second<maxi)
                     {
                         maxi = pq.top().second.second ;
                         
                     }
                     pq1.push(pq.top()) ;
                     pq.pop() ;
                 }
                if(maxi!=c)
                    pq1.push({a, {b,c}}) ;
                while(!pq1.empty())
                {
                    if(pq1.top().second.second!=maxi)
                    pq.push(pq1.top()) ;
                    pq1.pop() ;
                }
                // cout << maxi << endl;
                ans.push_back(maxi) ;
                
                  while(i<n && v[i].second.first<=sum)
            {
                pq.push({v[i].second.second, {v[i].second.first , v[i].first }}) ;
                i++; 
            }
                i-- ;
            }
          
        }
        while(!pq.empty())
        {
               int a =pq.top().first ;
                int b =pq.top().second.first ;
                int c =pq.top().second.second ;
                int maxi = c ;
                pq.pop() ;
                 while(!pq.empty()&& pq.top().first==a)// for taking care of same processing time
                 {
                     if(pq.top().second.second<maxi)
                     {
                         maxi = pq.top().second.second ;
                         
                     }
                     pq1.push(pq.top()) ;
                     pq.pop() ;
                 }
                if(maxi!=c)
                    pq1.push({a, {b,c}}) ;
                while(!pq1.empty())
                {
                    if(pq1.top().second.second!=maxi)
                    pq.push(pq1.top()) ;
                    pq1.pop() ;
                }
                // cout << maxi << endl;
                ans.push_back(maxi) ;
        }
        
        return ans ; 
    }
};
// Upvote if like the solution 