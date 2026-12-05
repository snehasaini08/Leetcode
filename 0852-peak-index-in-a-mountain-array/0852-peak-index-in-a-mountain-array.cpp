class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        //by brute force = linear search
       int n=arr.size();
        int max,index=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]>max)
            {
                max = arr[i];
                index=i;
            }
        }
        return index;
    }
};