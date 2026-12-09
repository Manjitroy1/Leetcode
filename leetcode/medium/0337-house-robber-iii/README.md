# House Robber III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

The thief has found himself a new place for his thievery again. There is only one entrance to this area, called `root`.

Besides the `root`, each house has one and only one parent house. After a tour, the smart thief realized that all houses in this place form a binary tree. It will automatically contact the police if  **two directly-linked houses were broken into on the same night**.

Given the `root` of the binary tree, return  *the maximum amount of money the thief can rob  **without alerting the police***.

 

 **Example 1:** 

```
Input: root = [3,2,3,null,3,null,1]
Output: 7
Explanation: Maximum amount of money the thief can rob = 3 + 3 + 1 = 7.

```

 **Example 2:** 

```
Input: root = [3,4,5,1,3,null,1]
Output: 9
Explanation: Maximum amount of money the thief can rob = 4 + 5 = 9.

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 104].
- 0 <= Node.val <= 104

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 22.1 MB (beats 99.01%)  
**Submitted:** 2026-12-09T05:17:08.065Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    //take nottake
    pair<int,int>solve(TreeNode* root){
        if(!root) return {0,0};

        pair<int,int>l= solve(root->left);
        pair<int,int>r= solve(root->right);

        int take = root->val + l.second + r.second;
        int ntake = max(l.first,l.second) + max(r.first,r.second);

        return {take,ntake};
    }
    int rob(TreeNode* root) {
        pair<int,int>p = solve(root);
        return max(p.first,p.second);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/house-robber-iii/)