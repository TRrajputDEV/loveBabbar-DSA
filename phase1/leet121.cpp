#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


int main()
{
    vector<int> prices = {7,1,5,3,6,4};
    int n = prices.size();
    int minprice = prices[0];
    int maxprofit = 0;
    for(int i = 1; i < n ; i++)
    {
        if(prices[i] < minprice)
        {
            minprice = prices[i];
        }
        else{
            maxprofit = max(maxprofit, prices[i] - minprice); // min price naya nhi aya iska mtlb uss din ka price jyada h islye aise kiya nhi toh -ve aata then wo ans hmwhsa  0 hoga
        }
    }

    cout << maxprofit;
    
}