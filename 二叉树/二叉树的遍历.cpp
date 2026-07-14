 #include <iostream>
 #include <vector>
 using namespace std;
 
 struct TreeNode{
 	int val;
 	TreeNode* left;
	TreeNode* right;
	TreeNode():val(0),left(nullptr),right(nullptr){}
	TreeNode(int x):val(x),left(nullptr),right(nullptr){}
	TreeNode(int x,TreeNode* left ,TreeNode* right):val(x),left(left),right(right){}	
};

class Tree{
	public:
		void preorderTraversal(TreeNode* root,vector<int>& res){
			if(root==nullptr) return;
			res.push_back(root->val);
			return preorderTraversal(root->left,res);
			return preorderTraversal(root->right,res);
		}
		
		void inorderTraversal(TreeNode* root,vector<int>& res){
			if(root==nullptr) return;
			return inorderTraversal(root->left,res);
			res.push_back(root->val);
			return inorderTraversal(root->right,res);
		}
		
		void postorderTraversal(TreeNode* root,vector<int>& res){
			if(root==nullptr) return;
			return postorderTraversal(root->left,res);
			return postorderTraversal(root->right,res);
			res.push_back(root->val);
		}
		void printTree(const vector<int>& res){
			for(int val:res){
				cout<<val<<" ";
			}
			cout<<endl;
		}
};

int main()
{
	
	return 0;
}
