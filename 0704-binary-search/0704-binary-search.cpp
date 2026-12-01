class Solution {
public:
    int search(vector<int>& arr, int key) {
        int start = 0;
        int end = arr.size() - 1;

        int mid = (start + end)/2;

        while(start <= end){

            if(arr[mid] == key)
            return mid;
    
        //go to right vala part
        if(key > arr[mid]){
        start = mid +1;
        }
        else 
       end = mid-1;
    
        mid = (start + end)/2;
    }
 return -1;
        
    }
};