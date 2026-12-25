// Last updated: 12/25/2026, 2:54:31 PM
class MyCalendarThree {
public:
    map<int,int>mp;
    int a=0;
    MyCalendarThree() {
        
    }
    
    int book(int start, int end) {
        mp[start]++;
        mp[end]--;
        int sum=0;
        int ans=0;
        for(auto it=mp.begin();it!=mp.end();it++)
        {
            if(it->first<=end)
            {
                sum=sum+it->second;
                ans=max(ans,sum);
            }
            else
            break;
        }
        a=max(a,ans);
        return a;
    }
};

