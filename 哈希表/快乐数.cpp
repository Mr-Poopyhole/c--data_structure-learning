#include <iostream>

#include <unordered_set>
using namespace std;
class solution{
	public:
		int squartSum(int n){
			int s=0;
			while(n){
				s+=(n%10)*(n%10);
				n/=10;
			}
			return s;
		}
		bool isHappynumber(int n){
			unordered_set<int> sumtable;
			while(1){
				int sum=squartSum(n);
				if(sum==1) return true;
				if(sumtable.find(sum)!=sumtable.end())
				{
					return false;
				}
				else sumtable.insert(sum);
				n=sum;
			}
		}
};
int main()
{
	solution hash;
	cout<<hash.isHappynumber(19)<<endl;
	return 0;
 } 
