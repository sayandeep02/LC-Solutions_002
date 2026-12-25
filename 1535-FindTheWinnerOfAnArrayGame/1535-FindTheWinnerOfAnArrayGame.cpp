// Last updated: 12/25/2026, 2:33:25 PM
class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        
        int n = arr.size();

        deque<int>dq;

        for(int i = 0; i < n; i++){

            //Push all the elements into the deque;

            dq.push_back(arr[i]);

        }

        int count = 0;

        if(k >= n - 1){ 

            //If the value of k exceeds or equals n - 1 then return 
            //the largest element in the array because for all other
            // elements it is impossible to get k consecutive pairs 

            int c = *max_element(arr.begin(), arr.end());
            //This is a way to find the maximum element

            return c;
            
        }

        while(count != k){
            int c = dq.front();
            //First you will store the starting element of the deque

            dq.pop_front();
            //Now pop the starting element

            if(c > dq.front()){

                //If the first element is greater than 2nd element i.e
                //arr[0] > arr[1] note here arr[0] is c and it is
                //already popped out of the deque and arr[1] is the
                //first element of the deque

                count++;
                //If the condition satisfies then we will increment 
                //count by 1

                if(count == k) return c;
                //if count equal k then return the atrsting element 
                // that is c

                int d = dq.front();// this is arr[1]

                dq.pop_front();
                //Pop arr[1]

                dq.push_front(c);
                //push arr[0] to the start of the queue

                dq.push_back(d);
                //push arr[1] to the end of the queue

            }

            else{
                //else set the value of count to 1
                count = 1;

                if(count == k) return dq.front();
                //The above case is if k == 1

                int d = dq.front();

                dq.push_back(c);
                //push the element arr[0] to the end

            }
        }
        return 0;



        
    }
};