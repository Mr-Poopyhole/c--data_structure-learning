#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;
class Solution{
	public:
		long long evalRPN(vector<string>& S){
			stack<long long> st;
			for(int i=0;i<S.size();i++){
				if(S[i]=="+" || S[i]=="-" || S[i]=="*" || S[i]=="/"){
					long long nums1=st.top();
					st.pop();
					long long nums2=st.top();
					st.pop();
					if(S[i]=="+") st.push(nums2+nums1);
					if(S[i]=="-") st.push(nums2-nums1);
					if(S[i]=="*") st.push(nums2*nums1);
					if(S[i]=="/") st.push(nums2/nums1);
				}
				else st.push(stoll(S[i]));
			}
			long long result=st.top();
			st.pop();
			return result;
		}
		
}; 
int main()
{
	Solution s;
	vector<string> tokens={"4","13","5","/","+"};
	cout<<s.evalRPN(tokens)<<endl;
	return 0;
}

