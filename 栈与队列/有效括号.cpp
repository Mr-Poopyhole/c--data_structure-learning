#include <iostream>
#include <stack>
#include <string>
using namespace std;
class Solution{
	public:
		bool isvalid(const string& s){
			if(s.size()%2==1) return false;
			stack<char> st;
			for(int i=0;i<s.size();i++){
				if(s[i]=='(') st.push(')');
				else if(s[i]=='[') st.push(']');
				else if(s[i]=='{') st.push('}');
				else if(st.empty() || st.top()!=s[i]) return false;
				else st.pop();
				
			}
			return st.empty();
			
		}
};
int main()
{
	Solution s;
	cout<<s.isvalid("({})")<<endl;
	return 0;
}

