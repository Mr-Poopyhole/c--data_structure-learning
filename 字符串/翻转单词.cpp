#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
class Solution{
	public:
		void removeExtraSpace(string& s){
			int slow=0;
			for(int i=0;i<s.size();++i){
				if(s[i]!=' '){
					if(slow!=0) s[slow++]=' ';
					while(i<s.size() && s[i]!=' ') s[slow++]=s[i++];
				}
			}
			s.resize(slow);
		}
		string reverseWord(string s){
			removeExtraSpace(s);
			reverse(s.begin(),s.end());
			int start=0;
			for(int i=0;i<=s.size();i++)
			{
				if(i==s.size() || s[i]==' '){
					reverse(s.begin()+start,s.begin()+i);
					start=i+1;
				}
			}
			return s;
		} 
};
int main(){
	Solution s;
	string a="  q  w asd asd  ewq   a";
	
	cout<<s.reverseWord(a)<<endl;
	return 0;
} 
