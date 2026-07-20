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
		 
	TreeNode* traversal (vector<int>& inorder, vector<int>& postorder) {
        if (postorder.size() == 0) return NULL;

        // ????????????,?????????
        int rootValue = postorder[postorder.size() - 1];
        TreeNode* root = new TreeNode(rootValue);

        // ????
        if (postorder.size() == 1) return root;

        // ??????????
        int delimiterIndex;
        for (delimiterIndex = 0; delimiterIndex < inorder.size(); delimiterIndex++) {
            if (inorder[delimiterIndex] == rootValue) break;
        }

        // ??????
        // ??????:[0, delimiterIndex)
        vector<int> leftInorder(inorder.begin(), inorder.begin() + delimiterIndex);
        // [delimiterIndex + 1, end)
        vector<int> rightInorder(inorder.begin() + delimiterIndex + 1, inorder.end() );

        // postorder ??????
        postorder.resize(postorder.size() - 1);

        // ??????
        // ??????,???????????????????
        // [0, leftInorder.size)
        vector<int> leftPostorder(postorder.begin(), postorder.begin() + leftInorder.size());
        // [leftInorder.size(), end)
        vector<int> rightPostorder(postorder.begin() + leftInorder.size(), postorder.end());

        root->left = traversal(leftInorder, leftPostorder);
        root->right = traversal(rightInorder, rightPostorder);

        return root;
    }	
		 

};

int main(){
	Tree test;
	vector<int> nums1={4,2,5,1,3,6};
	vector<int> nums2={4,5,2,6,3,1};
	TreeNode* root=test.traversal(nums1,nums2);
	test.printTree(test.levelOrder(root));
	test.deleteTree(root);
	return 0;
}
