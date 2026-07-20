#include <iostream>
#include <vector>
#include <queue>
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
		 
		 void printTree(const vector<vector<int>>& res){
		 	for(const auto& row:res){
		 		for(const auto& num:row) cout<<num<<" ";
		 		cout<<endl;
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
		 
		 void deleteTree(TreeNode* root){
		 	if(root==nullptr) return;
			 deleteTree(root->left);
			 deleteTree(root->right);
			 delete root; 
		 } 
		 
		 vector<vector<int>> levelOrder(TreeNode* root){
		 	queue<TreeNode*> que;
		 	if(root) que.push(root);
		 	vector<vector<int>> res;
		 	while(!que.empty()){
		 		int size=que.size();
		 		vector<int> vec;
		 		for(int i=0;i<size;i++){
		 			TreeNode* node=que.front();
		 			que.pop();
		 			vec.push_back(node->val);
		 			if(node->left) que.push(node->left);
		 			if(node->right) que.push(node->right);
				 }
				 res.push_back(vec);
			 }
			 return res;
		 } 
};

int main(){
	Tree tr;
	TreeNode* root=tr.buildTree();
	tr.printTree(tr.levelOrder(root));
	tr.deleteTree(root);
	return 0;
}
