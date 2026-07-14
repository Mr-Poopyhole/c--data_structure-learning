#include <iostream>
#include <vector>
using namespace std;
class Solution{
	public:
		vector<int> getNext(string& pattern){
			int n=pattern.size();
			vector<int> next(n,0);
			int j=0;
			for(int i=0;i<n;i++){
				while(j>0 && pattern[i]!=pattern[j]){
					j=next[j-1];
				}
				if(pattern[i]==pattern[j]){
					j++;
					next[i]=j;
				}
			}
			return next;
		}
		int KMPsearch(string text,string pattern){
			if(pattern.size()==0) return 0;
			vector<int> next=getNext(pattern);
			int j=0;
			for(int i=0;i<text.size();i++){
				while(j>0 && text[i]!=pattern[j]) j=next[j-1];
				if(text[i]==pattern[j]) j++;
				if(j==pattern.size()) return i-pattern.size()+1;
			}
			return -1;
		}
};

int main()
{
	Solution KMP;
	cout<<KMP.KMPsearch("hello","ll")<<endl;
	return 0;
}

