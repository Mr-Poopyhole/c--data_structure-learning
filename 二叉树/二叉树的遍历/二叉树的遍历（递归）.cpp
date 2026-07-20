#include <iostream>
#include <vector>
#include <stack>
#include <algorithm> 
using namespace std;

struct TreeNode{
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode(int x):val(x),left(nullptr),right(nullptr){}
};

class Tree{
	public:
		 
		 void printTree(const vector<int>& res){
		 	for(int num:res){
		 		cout<<num<<" ";
			 }
			 cout<<endl;
		 }	
		 
		  void deleteTree(TreeNode* root){
		 	if(root==nullptr) return;
			 deleteTree(root->left);
			 deleteTree(root->right);
			 delete root; 
		 } 
		 
		 TreeNode* buildTree(){
		 	TreeNode* root = new TreeNode(1);
		 	root->left = new TreeNode(2);
		 	root->right = new TreeNode(3);
		 	root->left->left = new TreeNode(4);
		 	root->left->right = new TreeNode(5);
		 	root->right->left = new TreeNode(6);
		 	return root;
		 }
		 
		 void preRecur(TreeNode* root, vector<int>& res) {
            if (!root) return;
            res.push_back(root->val);
            preRecur(root->left, res);
            preRecur(root->right, res);
        }
        vector<int> preorderRecur(TreeNode* root) {
            vector<int> res;
            preRecur(root, res);
            return res;
        }

        // ÖÐÐòµÝ¹é£º×ó ¡ú ¸ù ¡ú ÓÒ
        void inRecur(TreeNode* root, vector<int>& res) {
            if (!root) return;
            inRecur(root->left, res);
            res.push_back(root->val);
            inRecur(root->right, res);
        }
        vector<int> inorderRecur(TreeNode* root) {
            vector<int> res;
            inRecur(root, res);
            return res;
        }

        // ºóÐòµÝ¹é£º×ó ¡ú ÓÒ ¡ú ¸ù
        void postRecur(TreeNode* root, vector<int>& res) {
            if (!root) return;
            postRecur(root->left, res);
            postRecur(root->right, res);
            res.push_back(root->val);
        }
        vector<int> postorderRecur(TreeNode* root) {
            vector<int> res;
            postRecur(root, res);
            return res;
        }
		 
};

int main(){
	Tree test;
	TreeNode* root=test.buildTree();
	test.printTree(test.preorderRecur(root));
	test.deleteTree(root);
	return 0;
}
