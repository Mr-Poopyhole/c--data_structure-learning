#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class solution{
	public:
		vector<int> twoSum(vector<int>& nums,int target){
			unordered_map<int,int> map;
			for(int i=0;i<nums.size();i++){
				auto it=map.find(target-nums[i]);
				if(it!=map.end()) return{it->second,i} ;
				else map.emplace(pair<int,int>(nums[i],i));
			}
			return {};
		}
};
int main()
{
	solution hash;
	vector<int> nums={2,7,11,15};
	vector<int> res=hash.twoSum(nums,18);
	cout<<res[0]<<" "<<res[1]<<endl;
	return 0;
 } 
