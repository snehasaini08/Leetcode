class Solution {
public:
    int findNumbers(vector<int>& nums) {

        int even=0;
        for(int i=0 ; i< nums.size() ;i++)
        {
           int count = 0;

           while(nums[i] != 0)
           {
           int ans = nums[i] / 10;
           nums[i] = ans ;
           count++;
           }

           if(count % 2 == 0)
           {
            even++;
           }

        }

        return even;
        
    }
};