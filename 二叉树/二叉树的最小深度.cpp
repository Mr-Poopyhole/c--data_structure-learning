#include <iostream>
#include <vector>
using namespace std;

// 二叉树节点结构体
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    // 构造函数
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

//二叉树的最小深度 
int mindepth(TreeNode* node){
	if(!node) return 0;
	if(node->left && !node->right){
		return 1+mindepth(node->left);
	}
	if(!node->left && node->right){
		return 1+mindepth(node->right);
	}
	return 1+min(mindepth(node->left),mindepth(node->right));
}
 

// 释放二叉树内存，防止内存泄漏
void destroyTree(TreeNode*& root) {
    if (root == nullptr) return;
    destroyTree(root->left);
    destroyTree(root->right);
    delete root;
    root = nullptr;
}

// 测试用例构建一棵固定二叉树
/*
        1
      /   \
     2     3
    / \     
   4   5    
*/
TreeNode* createTestTree() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    return root;
}

int main() {
    // 获取测试二叉树根节点
    TreeNode* root = createTestTree();

    //测试
	cout<<mindepth(root)<<endl; 

    // 释放内存
    destroyTree(root);
    cout << "\n二叉树内存已释放，程序结束";
    return 0;
}

