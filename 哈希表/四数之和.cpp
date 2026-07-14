#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution{
	public:
		int fourSumcount(vector<int>& A,vector<int>& B,vector<int>& C,vector<int>& D){
			unordered_map<int,int> map;
			int count=0;
			for(int a:A){
				for(int b:B){
					map[a+b]++;
				}
			}
			for(int c:C){
				for(int d:D){
					if(map.find(0-(c+d))!=map.end()){
						count+=map[0-(c+d)];
					}
				}
			}
			return count;
		}
};

int main()
{
	Solution hash;
	vector<int> A={1,2};
	vector<int> B={-2,-1};
	vector<int> C={-1,2};
	vector<int> D={0,2};
	cout<<hash.fourSumcount(A,B,C,D)<<endl;
	return 0;
}
