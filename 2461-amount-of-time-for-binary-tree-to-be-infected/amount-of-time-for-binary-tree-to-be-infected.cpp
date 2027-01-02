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
unordered_map<TreeNode*, TreeNode*>Parent;
TreeNode* source=nullptr;
unordered_set<TreeNode*>visited;
void dfs(TreeNode* node, int start){
    if(node==nullptr){
        return;
    }
    if(node->val==start) source =node;
    if(node->left) Parent[node->left]=node;
    if(node->right) Parent[node->right] = node;

    dfs(node->left,start);
    dfs(node->right,start);



}
    int amountOfTime(TreeNode* root, int start) {
        dfs(root,start);
        queue<TreeNode*>q;
        q.push(source);
        visited.insert(source);
        int time=0;
        while(!q.empty()){
            int size=q.size();
            bool spread=false;
            for(int i=0; i<size;i++){
                TreeNode* node=q.front();
                q.pop();
                if(node->left && !visited.count(node->left)){

                visited.insert(node->left);
                q.push(node->left);
                spread=true;
                }
                if(node->right && !visited.count(node->right)){
                    visited.insert(node->right);
                    q.push(node->right);
                    spread=true;
                }
               if(Parent[node] && !visited.count(Parent[node])){
    visited.insert(Parent[node]);
    q.push(Parent[node]);
    spread = true;
}


            }
            if(spread) time++;
        }
        return time;
        
    }
};