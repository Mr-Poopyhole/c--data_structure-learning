#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution{
	public:
		vector<vector<int>> threeSum(vector<int>& nums){
			vector<vector<int>> res;
			if(nums.size()<3) return res;
			sort(nums.begin(),nums.end());
			for(int i=0;i<nums.size();++i){
				if(nums[i]==nums[i-1] && i>0) continue;
				int left=i+1;
				int right=nums.size()-1;
				while(left<right){
					int sum=nums[i]+nums[left]+nums[right];
					if(sum==0){
					res.push_back(vector<int>{nums[i],nums[left],nums[right]});
					while(nums[left]==nums[left+1] && left<right) left++;				
					while(nums[right]==nums[right-1] && left<right) right--;
					left++;
					right--;
					}
					else if(sum<0) left++;
					else right--;
					
				}
			}
			return res;
		}
};

int main()
{
	Solution hash;
	vector<int> nums={-1,0,1,-2,4};
	vector<vector<int>> res=hash.threeSum(nums);
	
	for(auto& i:res) cout<<i[0]<<" "<<i[1]<<" "<<i[2]<<endl;
	return 0;
}
