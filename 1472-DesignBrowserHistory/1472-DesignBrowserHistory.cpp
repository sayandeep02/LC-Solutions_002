// Last updated: 12/25/2026, 2:35:11 PM
class BrowserHistory { 
    vector<string>v; 
     int i;
public:
    BrowserHistory(string homepage) {
        v.clear() ;
        v.push_back(homepage) ;  
        i=0;
    }
    
    void visit(string url) {
          while(i<v.size()-1) {
               v.pop_back() ;
          }
        v.push_back(url) ; 
        i++;
    }
    
    string back(int steps) {
        
        i=max(i-steps,0) ;
         return v[i] ;
    }
    
    string forward(int steps) {
      
        i=min(i+steps,(int)v.size()-1) ;
          
         return v[i] ;
    }
};



