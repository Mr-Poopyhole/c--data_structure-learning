#include <iostream>
#include <vector>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
class LinkedList{
	private:
		ListNode* head;
		void freelist()
		{
			ListNode* tmp;
			while(head!=nullptr){
				tmp=head;
				head=head->next;
				delete tmp;
			}
		 } 
	public:
		LinkedList():head(nullptr){	}
		~LinkedList(){
			freelist();
		}
		void creat(){
			
			if(head!=nullptr){
				freelist();
			}
			
			ListNode *dummyhead=new ListNode(0);
			ListNode *cur=dummyhead;
			int val;
			while(true){
				cin>>val;
				if(val==-1) break;
				cur->next=new ListNode(val);
				cur=cur->next;
			} 
			
			head=dummyhead->next;
			delete dummyhead;
		}
		
		void reverse()
		{
			ListNode* tmp;
			ListNode* cur=head;
			ListNode* pre=nullptr;
			while(cur){
				tmp=cur->next;
				cur->next=pre;
				pre=cur;
				cur=tmp;
			}
			head=pre;
		}
		
		void print()
		{
			if(head==nullptr) return;
			ListNode* cur=head;
			while(cur!=nullptr){
				cout<<cur->val<<" ";
				cur=cur->next;
			}
			cout<<endl;
		}
};

int main () {
	LinkedList myList;
	myList.creat();
	myList.reverse();
	myList.print();
    return 0; 
}
