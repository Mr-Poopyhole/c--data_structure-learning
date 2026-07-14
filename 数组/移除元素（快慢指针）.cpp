#include <iostream>
#include <vector>
using namespace std;
class solution{
	public:
		int remove(vector<int>& nums,int target)
		{
			int slow=0;
			for(int fast =0;fast<nums.size();fast++)
			{
				if(target!=nums[fast]) nums[slow++]=nums[fast];
			} 	
			return slow;	
		}
		
};
int main()
{
	solution arr;
	vector<int> nums={3,2,2,3};
	int target=2;
	cout<<arr.remove(nums,target)<<endl;
	return 0;
 } 
