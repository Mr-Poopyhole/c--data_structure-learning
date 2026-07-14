#include <iostream>
#include <vector>
using namespace std;
class solution{
	public:
		vector<vector<int>> fun(int n){
			vector<vector<int>> res(n,vector<int>(n,0));
			int start=0;
			int loop=n/2;
			int offset=1;
			int count=1;
			int mid=loop;
			int i,j;
			while(loop--)
			{
				i=j=start;
				for(;j<n-offset;j++) res[i][j]=count++;
				for(;i<n-offset;i++) res[i][j]=count++;
				for(;j>start;j--) res[i][j]=count++;
				for(;i>start;i--) res[i][j]=count++;
				start++;
				offset++;
			}
			if(n%2==1) res[mid][mid]=count;
			return res;
		}
};
int main()
{
	solution arr;
	for(const auto& row :arr.fun(3))
	{
		for(int num:row)
		{
			cout<<num<<" ";
		}
		cout<<endl;
	}
	return 0;
}
