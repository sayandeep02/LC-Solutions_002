// Last updated: 12/25/2026, 2:27:24 PM
class Solution {
    public:
        int maxIceCream(vector<int>& costs, int coins) {
                vector<int> freq(100001);

                        for (int cost : costs)
                                    freq[cost]++;

                                            int ans = 0;

                                                    for (int price = 1; price <= 100000; price++) {
                                                                if (freq[price] == 0)
                                                                                continue;

                                                                                            int canBuy = min(freq[price], coins / price);

                                                                                                        ans += canBuy;
                                                                                                                    coins -= canBuy * price;

                                                                                                                                if (coins < price)
                                                                                                                                                break;
                                                                                                                                                        }
                                                                                                                                                                return ans;
                                                                                                                                                                    }
                                                                                                                                                                    };
