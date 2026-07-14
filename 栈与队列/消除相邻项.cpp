#include <iostream>
#include <stack>
#include <string>
using namespace std;
class Solution{
	public:
		string removeDuplicates(const string& S){
			string res;
			for(char s:S){
				if(res.empty() || res.back()!=s) res.push_back(s);
				else res.pop_back();
			}
			return res;
		}
};
int main()
{
	Solution s;
	cout<<s.removeDuplicates("asddsf")<<endl;
	return 0;
}

