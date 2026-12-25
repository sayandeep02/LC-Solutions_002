// Last updated: 12/25/2026, 2:49:29 PM
class StockSpanner {
    //pair{element, index}
    stack<pair<int, int>> stk;
    int index = 0;
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        if(stk.empty() || stk.top().first > price)
        {
            stk.push({price, index});
            index++;
            return 1;
        }
        while(!stk.empty() && stk.top().first <= price)
            stk.pop();

        if(stk.empty())
        {   
            stk.push({price, index});
            index++;
            return index;
        }

        int span = index-stk.top().second;
        stk.push({price, index});
        index++;
        return span;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */