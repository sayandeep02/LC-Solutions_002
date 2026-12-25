// Last updated: 12/25/2026, 2:44:18 PM
class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int peek;
        int n=mountainArr.length();
        int l=0;
        int h=n-1;
        while(l<=h){//1
            int mid=l+(h-l)/2;
            int n1;
            if(mid!=0){
              n1= mountainArr.get(mid-1);
            }
            int n2=mountainArr.get(mid);
            int n3;
            if(mid!=n-1){
                n3=mountainArr.get(mid+1);
            }
            if((mid==0 && n2>n3) || (mid==n-1 && n2>n1) ||( mid!=0 && mid!=n-1 && n2>n1 && n2>n3)){
                peek=mid;
                break;
            }
            if(n2<n3){
                l=mid+1;
            }
            else if(n2<n1){
                h=mid-1;
            }
        }
        
        if(mountainArr.get(peek)==target){
            return peek;
        }

        l=0;
        h=peek-1;
        while(l<=h){//2
            int mid=l+(h-l)/2;
            int num=mountainArr.get(mid);
            if(num==target){
                return mid;
            }
            if(num>target){
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        l=peek+1;
        h=n-1;
        while(l<=h){//3
            int mid=l+(h-l)/2;
            int num=mountainArr.get(mid);
            if(num==target){
                return mid;
            }
            if(num<target){
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return -1;
    }
};