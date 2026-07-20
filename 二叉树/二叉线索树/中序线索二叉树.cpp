#include <iostream>
using namespace std;

// 线索二叉树节点
struct ThreadNode {
    int data;
    ThreadNode *lchild, *rchild;
    int ltag, rtag; // 0孩子 1线索
    ThreadNode(int val) : data(val), lchild(nullptr), rchild(nullptr), ltag(0), rtag(0) {}
};

ThreadNode* pre = nullptr; // 记录遍历的前一个节点

// 1. 递归构建中序线索
void createInThread(ThreadNode* root) {
    if (!root) return;

    createInThread(root->lchild); // 左

    // 处理当前节点前驱线索
    if (!root->lchild) {
        root->lchild = pre;
        root->ltag = 1;
    }
    // 处理pre的后继线索
    if (pre && !pre->rchild) {
        pre->rchild = root;
        pre->rtag = 1;
    }
    pre = root; // 更新前驱

    createInThread(root->rchild); // 右
}

// 2. 找到中序遍历第一个节点（最左下）
ThreadNode* getFirst(ThreadNode* p) {
    while (p && p->ltag == 0)
        p = p->lchild;
    return p;
}

// 3. 获取p的中序后继
ThreadNode* getNext(ThreadNode* p) {
    if (p->rtag == 1)
        return p->rchild; // 直接线索后继
    else
        return getFirst(p->rchild); // 右子树最左下
}

// 4. 线索树遍历（无栈）
void inOrderThreadTraverse(ThreadNode* root) {
    ThreadNode* p = getFirst(root);
    while (p) {
        cout << p->data << " ";
        p = getNext(p);
    }
}

// 手动构建测试树
ThreadNode* buildTree() {
    //        1
    //      /   \
    //     2     3
    //    / \
    //   4   5
    ThreadNode* n1 = new ThreadNode(1);
    ThreadNode* n2 = new ThreadNode(2);
    ThreadNode* n3 = new ThreadNode(3);
    ThreadNode* n4 = new ThreadNode(4);
    ThreadNode* n5 = new ThreadNode(5);
    n1->lchild = n2; n1->rchild = n3;
    n2->lchild = n4; n2->rchild = n5;
    return n1;
}

int main() {
    ThreadNode* root = buildTree();
    pre = nullptr;
    createInThread(root);

    cout << "中序线索遍历结果：";
    inOrderThreadTraverse(root); // 4 2 5 1 3
    return 0;
}
