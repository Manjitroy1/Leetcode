class Solution {
public:
    //two case 
    //start rob from second one to ensure that house 1 is never robbed
    //start rob from second last to ensure that last house n is never robbed
    int n;
    int tabufirst(vector<int>&nums){
        //start from idx 1
        vector<int>dp(n,0);
        dp[1] = nums[1];
        for(int i=2;i<n;i++){
            if(i-2>=0) dp[i] = max(dp[i],nums[i]+dp[i-2]);
            if(i-1>=0) dp[i] = max(dp[i],dp[i-1]);
        }
        return dp[n-1];
    }
    int tabusecond(vector<int>&nums){
        vector<int>dp(n,0);
        dp[n-2] = nums[n-2];
        
        for(int i=n-3;i>=0;i--){
            if(i+2 < n) dp[i] = max(dp[i],nums[i]+dp[i+2]);
            if(i+1 < n) dp[i] = max(dp[i],dp[i+1]);
        } 
        return dp[0];
    }
    int rob(vector<int>& nums) {
        n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        return max(tabufirst(nums),tabusecond(nums));
    }
};