class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        //to count the frequency
        unordered_map<int , int> mpp;
        for(int i=0;i<nums.size() ; i++)
        {
            mpp[nums[i]]++;
        }


        int maxi = 0;
        unordered_map<int, int>::iterator it =mpp.begin();
        // Find the maximum frequency
        while (it != mpp.end()) {
            maxi = max(maxi, it->second);
            it++;
        }   

        // Start again from the first entry
        it = mpp.begin();
        int count = 0;

        // Add the frequencies that equal maxi
        while (it != mpp.end()) {
            if (it->second == maxi) {
                count += it->second;
            }
            it++;
        }

        return count;  
        
    }
};