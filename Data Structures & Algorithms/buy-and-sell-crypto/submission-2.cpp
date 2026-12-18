class Solution {
public:
    int maxProfit(vector<int>& p) {
        int profit=0;
        int sell=p[0];
        int buy = p[0];
        for(auto i:p){
            if(buy>i){
                buy=i;
                sell=i;
            }
            else{
                profit = max(profit,i-buy);

            }
        }
        return profit;
    }
};
