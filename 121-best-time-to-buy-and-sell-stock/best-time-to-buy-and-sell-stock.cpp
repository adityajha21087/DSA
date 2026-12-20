class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini=prices[0];// kis din hum product kharidenge
        int maxi=0;// maxi is our profit
        int n =prices.size();
        for(int i=0; i<n ; i++){
             
             if(prices[i]-mini>maxi){
                maxi=prices[i]-mini;
             }

             if(mini>prices[i]){
                mini=prices[i];
             }
        }
    return maxi;
    }
};