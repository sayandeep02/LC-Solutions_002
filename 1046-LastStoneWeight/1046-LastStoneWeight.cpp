// Last updated: 12/25/2026, 2:45:09 PM
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if(stones.size() == 1){
            return stones[0];
        }
        priority_queue<int> max_heap;
        
        for(int i=0; i<stones.size(); i++){
            max_heap.push(stones[i]);
        }
        while(!max_heap.empty()) {
            int y = max_heap.top();
            if(max_heap.size()>1){
                max_heap.pop();
            }
            int x = max_heap.top();
            if(x != y){
                max_heap.pop();
                max_heap.push(y-x);
            }
            else if(x == y){
                max_heap.pop();
            }
            if(max_heap.size() == 1)
                break;
        }
        return (max_heap.size()!=0) ? max_heap.top() : 0;
    }
};