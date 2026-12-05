class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        //by binary search
    int start =0, end=arr.size()-1, mid;

    while(start <=end )
    {
        //mid = start + (end - start)/2; // 1 6 3 2 1
        mid = end + (start - end)/2;

        if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1])
        return mid;

        else if(arr[mid] > arr[mid-1])
        start = mid+1;
        else
        end = mid - 1;

    }

    return -1;
    }
};