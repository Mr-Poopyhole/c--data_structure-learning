#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution{
	public:
		bool canConstruct(string ransomNote,string megazine){
			int record[26]={0};
			if(ransomNote.size()>megazine.size()) return false;
			for(int i=0;i<megazine.length();i++){
				record[megazine[i]-'a']++;
			}
			for(int j=0;j<ransomNote.length();j++){
				record[ransomNote[j]-'a']--;
				if(record[ransomNote[j]-'a']<0) return false;
			}
			return true;
		}
};

int main()
{
	Solution hash;
	cout<<hash.canConstruct("aa","ab")<<endl;
	return 0;
}
