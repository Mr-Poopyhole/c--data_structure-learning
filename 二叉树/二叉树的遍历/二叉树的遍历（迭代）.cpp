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
		 
		 TreeNode* buildTree(){
		 	TreeNode* root = new TreeNode(1);
		 	root->left = new TreeNode(2);
		 	root->right = new TreeNode(3);
		 	root->left->left = new TreeNode(4);
		 	root->left->right = new TreeNode(5);
		 	root->right->left = new TreeNode(6);
		 	return root;
		 }
		 
		 vector<int> preorderTraversalIter(TreeNode* root){
		 	vector<int> res;
		 	if(root==nullptr) return res;
		 	stack<TreeNode*> st;
			 st.push(root);
			 while(!st.empty()){
			 	TreeNode* node=st.top();
			 	st.pop();
			 	res.push_back(node->val);
			 	if(node->right) st.push(node->right);
			 	if(node->left) st.push(node->left);
			 	
			 } 
			 return res;
		 }
		 
		 vector<int> inorderTravesalIter(TreeNode* root){
		 	vector<int> res;
		 	stack<TreeNode*> st;
		 	TreeNode* cur=root;
		 	while(cur || !st.empty()){
		 		while(cur){
		 			st.push(cur);
		 			cur=cur->left;
				 }
				 cur=st.top();
				 st.pop();
				 res.push_back(cur->val);
				 cur=cur->right;
			 }
			 return res;
		 }
		 
		 vector<int> postorderTraversalIter(TreeNode* root){
		 	vector<int> res;
		 	if(root==nullptr) return res;
		 	stack<TreeNode*> st;
		 	st.push(root);
		 	while(!st.empty()){
		 		TreeNode* node=root;
		 		st.pop();
		 		res.push_back(node->val);
		 		if(node->left) st.push(node->left);
		 		if(node->right) st.push(node->right);
			 }
			 reverse(res.begin(),res.end());
			 return res;
		 }
};

int main(){
	Tree tr;
	TreeNode* root=tr.buildTree();
	tr.printTree(tr.preorderTraversalIter(root));
	delete root;
	return 0;
}
