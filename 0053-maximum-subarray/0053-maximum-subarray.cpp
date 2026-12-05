/*
INTUITION:
This is an extension of Kadane’s Algorithm where we also track the actual subarray.
Whenever the running sum becomes zero, we mark a potential new starting index.
If we find a better (larger) sum, we update the start and end indices.
If the sum becomes negative, we reset it since it won't help future subarrays.
*/

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0, maxi = INT_MIN;
        int start = 0, end = 0;
        int tempStart = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (sum == 0) {
                tempStart = i;
            }

            sum += nums[i];

            if (sum > maxi) {
                maxi = sum;
                start = tempStart;
                end = i;
            }

            if (sum < 0) {
                sum = 0;
            }
        }
        cout << "Subarray: ";
        for (int i = start; i <= end; i++) {
            cout << nums[i] << " ";
        }
        cout << endl;
        return maxi;
    }
};