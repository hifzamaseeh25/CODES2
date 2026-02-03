#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int BuySell(vector<int> price) {
    int maxProfit = 0;
    int bestbuy = price[0];
    int n = price.size();

    for (int i = 1; i < n; i++) {
        bestbuy = min(bestbuy, price[i]);                 // update buying price
        maxProfit = max(maxProfit, price[i] - bestbuy);   // update profit
    }

    return maxProfit;
}

int main() {
    vector<int> price = {7, 1, 5, 3, 6, 4};
    int profitmax = BuySell(price);
    cout << profitmax;
}
