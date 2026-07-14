#include <iostream>
#include <vector>
using namespace std;
class solution{
	public:
		int fun(vector<int>& nums,int s){
			int result=INT32_MAX;
			int sum=0;
			int i=0;
			int sublength=0;
			for(int j=0;j<nums.size();j++)
			{
				sum+=nums[j];
				while(sum>=s)
				{
					sublength=j-i+1;
					result=result<sublength?result:sublength;
					sum-=nums[i++];
				}
			}
			return result==INT32_MAX?0:result;
			
		}
};
int main()
{
	solution arr;
	vector<int> nums={2,3,1,2,4,3};
	cout<<arr.fun(nums,7)<<endl;
	return 0;
 } 
