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
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */

 // solution using for loop and queue

// class Solution {
// public:
//     vector<vector<int>> levelOrder(TreeNode* root) {
//         if (!root) {
//             return {};
//         }
//         queue<TreeNode*> q;
//         q.push(root);
//         vector<vector<int>> ans;
//         while (!q.empty()) {
//             int size = q.size();
//             vector<int> tem;
//             for (int i = 0; i < size; i++) {
//                 TreeNode* temp = q.front();
//                 q.pop();
//                 tem.push_back(temp->val);
//                 if (temp->left) {
//                     q.push(temp->left);
//                 }
//                 if (temp->right) {
//                     q.push(temp->right);
//                 }
//             }
//             ans.push_back(tem);
//         }
//         return ans;
//     }
// };

// solution using nullptr marker

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root) {
            return {};
        }
        queue<TreeNode*> q;
        q.push(root);
        q.push(nullptr);
        vector<vector<int>> ans;
        vector<int> store;
        while (!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();
            if (temp == nullptr) {
                ans.push_back(store);
                store = {};
                if (!q.empty()) {
                    q.push(nullptr);
                }
            } else {
                store.push_back(temp->val);
                if (temp->left) {
                    q.push(temp->left);
                }
                if (temp->right) {
                    q.push(temp->right);
                }
            }
        }
        return ans;
    }
};

int main(){
    
    return 0;
}