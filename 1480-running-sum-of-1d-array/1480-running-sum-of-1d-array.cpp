class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {

        vector<int> running_sum(nums.size(), 0) ;
        for(int i=0;i<nums.size();i++)
        {
            int j=0;
            while(j<=i)
            {
                running_sum[i] = running_sum[i] + nums[j];
                j++;

            }

        }
        return running_sum;
        
    }
};