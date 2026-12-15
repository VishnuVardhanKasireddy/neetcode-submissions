class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int result = 0;
        int l = 0;
        int r = 1;

        while(r<prices.size()){
            if(prices[l]<prices[r]){
                result = max(result,(prices[r]-prices[l]));
            }else{
                l=r;
            }
            r++;
        }

        return result;
    }
};
