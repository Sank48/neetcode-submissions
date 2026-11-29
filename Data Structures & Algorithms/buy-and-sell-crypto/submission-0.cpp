class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int val=prices[0];

        for(int i=1;i<prices.size();i++){
            if(prices[i]>val){
                ans=max(ans,prices[i]-val);
            }else{
                val=prices[i];
            }
        }

        return ans;
    }
};
