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
		 
		 bool compare(TreeNode* left,TreeNode* right){
		 	if(left==nullptr && right==nullptr) return true;
		 	else if(left==nullptr && right!=nullptr) return false;
		 	else if(left!=nullptr && right==nullptr) return false;
		 	else if(left->val != right->val) return false;
		 	
		 	bool outside=compare(left->left,right->right);
		 	bool inside=compare(left->right,right->left);
		 	bool isSame=outside && inside;
		 	return isSame;
		 	
		 }
		 
		 bool isSymertic(TreeNode* root){
		 	if(root==nullptr) return true;
		 	return compare(root->left,root->right);
		 }
};

int main(){
	Tree tr;
	TreeNode* root=tr.buildTree();
	cout<<tr.isSymertic(root)<<endl;
	tr.deleteTree(root);
	return 0;
}
