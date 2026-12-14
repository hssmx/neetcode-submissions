#include <algorithm>
#include <vector>

class Solution {
public:
    int maxProfit(const std::vector<int>& prices) {
        if (prices.size() < 2) {
            return 0;
        }

        vector<int> profits;
        for (int i = static_cast<int>(prices.size()) - 1; i >= 0; --i) {
            for (int j = 0; j < i; ++j) {
                profits.push_back(prices[i] - prices[j]);
            }
        }

        sort(profits.begin(), profits.end());
        return profits.back() > 0 ? profits.back(): 0;
    }
};