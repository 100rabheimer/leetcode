/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
void solve(TreeNode* root, vector<string>& result){
    if(root==NULL){
        result.push_back("N");
        return;
    }
    result.push_back(to_string(root->val));

    solve(root->left, result);
    solve(root->right, result);
}
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
       vector<string> result;
       solve(root, result);
       string ans="";
       for(int i=0;i<result.size();i++){
        ans+=result[i];
       
       if(i != result.size()-1){
        ans+=",";
       }}
       return ans;

    }
    

    TreeNode* buildTree(vector<string>& nodes, int& index){
        string val=nodes[index];
        index++;
        if(val=="N")return NULL;
        TreeNode* root= new TreeNode (stoi(val));
        root->left=buildTree(nodes,index);
        root->right=buildTree(nodes, index);
        return root;
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string>nodes;
        stringstream ss(data);
        string token;
        while(getline(ss,token,',')){
            nodes.push_back(token);
        }
        int index=0;
        return buildTree(nodes, index);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));