#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm> 
using namespace std;

class Solution{
	public:
		vector<int> topKFrequent(vector<int>& nums,int k){
			unordered_map<int,int> freq_map;
			for(int num:nums){
				freq_map[num]++;
			}
			
			priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> min_heap;
			
			for(auto& entry:freq_map){
				int num=entry.first;
				int cnt=entry.second;
				if(min_heap.size()<k) min_heap.push({cnt,num});
				else{
					if(cnt>min_heap.top().first){
						min_heap.pop();
						min_heap.push({cnt,num});
					}
				}
			}
			
			vector<int> res;
			while(!min_heap.empty()){
				res.push_back(min_heap.top().second);
				min_heap.pop();
			}
			
			reverse(res.begin(),res.end());
			return res;
		}
}; 

int main()
{
	Solution dq;
	vector<int> nums = {1,1,1,2,2,3};
    int k = 2;
    vector<int> res = dq.topKFrequent(nums, k);

    for (int num : res) {
        cout << num << " ";
    }
    cout << endl;

	return 0;
}

