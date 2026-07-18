#inlcude <iostream>
#include <vector>
using namespace std;
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
vector<int> morrisInorder(TreeNode *root){
	vector<int> result;
	TreeNode* cur=root;
	while(cur){
		if(!cur->left){
			result.push_back(cur->val);
			cur=cur->right;
		}
		else{
			TreeNode *prev=cur->left;
			while(prev->right && prev->right!=cur){
				prev=prev->right;
				
			}
			if(!prev->right){
				result->push_back(cur->val);
				prev->right=cur;
				cur=cur->left;
			}
			else{
				prev->right=nullptr;
				cur=cur->right;
			}
		}
	}
	return result;
}
int main(){
	
	return 0;
}
