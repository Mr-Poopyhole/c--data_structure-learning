#include <iostream>
#include <vector>
using namespace std;
class Solution{
	public:
		vector<int> getNext(const string& pattern){
			int n=pattern.size();
			vector<int> next(n,0);
			int j=0;
			for(int i=1;i<n;i++){
				while(j>0 && pattern[i]!=pattern[j]) j=next[j-1];
				if(pattern[i]==pattern[j]){
					j++;
					next[i]=j;
				}
			}
			return next;
		}
		bool isRepeatedString(const string& s){
			if(s.size()==0) return false;
			vector<int> next=getNext(s);
			int len=s.size();
			if(next[len-1]!=0 && len%(len-next[len-1])==0) return true;
			return false;
		}
};
int main(){
	Solution s;
	cout<<s.isRepeatedString("asdasd")<<endl;
	return 0;
}
