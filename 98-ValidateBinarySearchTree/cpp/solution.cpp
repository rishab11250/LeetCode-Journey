#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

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
    bool isValidBST(TreeNode* root) {
        return solve(root,LLONG_MIN,LLONG_MAX);
    }
    bool solve(TreeNode* root, long long minVal, long long maxVal){
        if(!root) return true;
        if(root->val <= minVal || root->val >= maxVal) return false;
        return solve(root->left,minVal,root->val) && solve(root->right,root->val,maxVal);
    }
};

int main(){
    
    return 0;
}