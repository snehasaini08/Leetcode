class Solution {
public:
    int majorityElement(vector<int>& nums) {

        unordered_map<int, int> mpp;

        for (int i = 0; i < nums.size(); i++) 
        mpp[nums[i]]++;
    

        
        unordered_map<int, int>::iterator it = mpp.begin();

        while (it != mpp.end()) {
        if (it->second > nums.size() / 2) {
        return it->first;
        }
        it++;
        }
        return 0;

    }

};