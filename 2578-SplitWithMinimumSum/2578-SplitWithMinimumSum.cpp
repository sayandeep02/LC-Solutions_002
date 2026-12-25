// Last updated: 12/25/2026, 2:11:46 PM
class Solution {
public:
    int splitNum(int num) {
        string nums=to_string(num);
        sort(nums.begin(),nums.end());
        string a="",b="";
        for(int i=0;i<nums.size();i++){
            if(i&1) a+=nums[i];
            else b+=nums[i];
        }
        int x=stoi(a);
        int y=stoi(b);
        int s=x+y;
        return s;
    }
};