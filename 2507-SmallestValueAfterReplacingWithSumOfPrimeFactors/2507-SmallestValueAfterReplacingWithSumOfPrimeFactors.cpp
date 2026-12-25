// Last updated: 12/25/2026, 2:12:49 PM
class Solution {
public:
    
    
    
    bool isPrime(int n)
{
    // Corner cases
    if (n <= 1)
        return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}
    
    
void primeFactors(int n,vector<int> &v)
{
    while (n % 2 == 0)
    {
        v.push_back(2);
        n = n/2;
    }
    for (int i = 3; i <= sqrt(n); i = i + 2)
    {
        while (n % i == 0)
        {
                    v.push_back(i);

            n = n/i;
        }
    }
    if (n > 2)
                v.push_back(n);

}
 
    
    int smallestValue(int n) {
        if(n<=4) return n;
        
     else {while(!isPrime(n)){
          // n=k;
          int k=0;
          vector<int> v;
        primeFactors(n,v);
          // int a,b,c;
          for(int i=0;i<v.size();i++){
            k+=v[i];
          }
          n=k;
      }}
        return n;
    }
};