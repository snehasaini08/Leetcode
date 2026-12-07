class Solution {
public:
    int findMin(vector<int>& arr) {

        //optimized

        int start =0 , end = arr.size()-1 , ans = arr[0];

        while(start <= end)
        {
            int mid = start + ( end - start ) / 2;

            // left side sorted array 

            if ( arr[mid] >= arr[0] )
            start = mid + 1;
            else 
            {
                ans = arr[mid]; //right side sorted array
                end = mid - 1;
            }

        }

        return ans ;
        
    }
};