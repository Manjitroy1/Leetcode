# House Robber II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed. All houses at this place are  **arranged in a circle.**  That means the first house is the neighbor of the last one. Meanwhile, adjacent houses have a security system connected, and  **it will automatically contact the police if two adjacent houses were broken into on the same night**.

Given an integer array `nums` representing the amount of money of each house, return  *the maximum amount of money you can rob tonight  **without alerting the police***.

 

Original
C++
 **Example 1:** 

```
Input: nums = [2,3,2]
Output: 3
Explanation: You cannot rob house 1 (money = 2) and then rob house 3 (money = 2), because they are adjacent houses.

```

 **Example 2:** 

```
Input: nums = [1,2,3,1]
Output: 4
Explanation: Rob house 1 (money = 1) and then rob house 3 (money = 3).
Total amount you can rob = 1 + 3 = 4.

```

 **Example 3:** 

```
Input: nums = [1,2,3]
Output: 3

```

 

 **Constraints:** 

- 1 <= nums.length <= 100
- 0 <= nums[i] <= 1000

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.8 MB (beats 23.10%)  
**Submitted:** 2026-12-08T14:17:49.168Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/house-robber-ii/)