#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class solution{
	public:
		vector<int> intersection(vector<int>& nums1,vector<int>& nums2){
			unordered_set<int> result_set;
			unordered_set<int> nums_set(nums1.begin(),nums1.end());
			for(int num:nums2){
				if(nums_set.find(num)!=nums_set.end())
				{
					result_set.insert(num);
				}
			}
			return vector<int>(result_set.begin(),result_set.end());
		}
};
int main()
{
	solution hash;
	vector<int> nums1={1,2,3,3,4};
	vector<int> nums2={3,3,4};
	vector<int> res=hash.intersection(nums1,nums2);
	for(int num:res)
	{
		cout<<num<<endl;
	}
	return 0;
 } 
