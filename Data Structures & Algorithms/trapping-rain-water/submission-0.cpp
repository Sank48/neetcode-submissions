class Solution {
public:
    int trap(vector<int>& height) {
        int idx=0, n=height.size();
        int ans=0;
        
        vector<int>ls(n,0);
        vector<int>rs(n,0);
        ls[0]=(height[0]);
        rs[n-1]=(height[n-1]);

        for(int i=1;i<n;i++){
            ls[i]=(max(height[i], ls[i-1]));
        }

        for(int i=n-2;i>=0;i--){
            rs[i]=max(rs[i+1], height[i]);
        }

        for(int i=0;i<n;i++){
            int val=min(rs[i], ls[i])-height[i];
            if(val>0)ans+=val;
        }

        return ans;
    }
};
