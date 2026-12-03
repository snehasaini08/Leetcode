class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int i = 0, j = 0, count = 1;

        while (j < k) {

            if (i < arr.size() && arr[i] == count) {
                i++;
            }
            else {
                j++;
            }

            count++;
        }

        return count - 1;
    
        
    }
};