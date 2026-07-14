#include <iostream>
#include <vector>
using namespace std;
class solution{
	public:
		vector<int> fun(vector<int>& nums){
			int k=nums.size()-1;
			vector<int> res(nums.size(),0);
			for(int i=0,j=nums.size()-1;i<=j;)
			{
				if(nums[i]*nums[i]<=nums[j]*nums[j]) 
				{
					res[k--]=nums[j]*nums[j];
					j--;
				}
				else{
					res[k--]=nums[i]*nums[i];
					i++;
				}
			}
			return res;		
		}
};
int main()
{
	solution arr;
	vector<int> nums={-4,-1,0,3,10};
	for(int num:arr.fun(nums))
	{
		cout<<num<<" ";
	}
	cout<<endl;
	return 0;
 } 
