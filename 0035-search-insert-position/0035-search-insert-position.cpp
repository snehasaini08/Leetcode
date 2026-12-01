class Solution {
public:
    int searchInsert(vector<int>& arr, int target) {

        for(int i=0;i<arr.size();i++)
        {
            if(arr[i]>=target)
            return i;

            if(i==arr.size()-1)
            return arr.size();
            
        }
        return 0;
        
    }
};