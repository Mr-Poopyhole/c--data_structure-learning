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
		
		void remove()
		{
			int target;
			cin>>target;
			int flag=1;
			ListNode* dummyhead=new ListNode(0);
			dummyhead->next=head;
			ListNode* cur=dummyhead;
			while(cur->next!=nullptr)
			{
				if(cur->next->val==target){
					ListNode* tmp=cur->next;
					cur->next=cur->next->next;
					delete tmp;
					flag=0;
				}
				else cur=cur->next;
			} 
			if(flag) cout<<"NOT FOUND"<<endl;
			head=dummyhead->next;
			delete dummyhead; 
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
	myList.remove();
	myList.print();
    return 0; 
}
