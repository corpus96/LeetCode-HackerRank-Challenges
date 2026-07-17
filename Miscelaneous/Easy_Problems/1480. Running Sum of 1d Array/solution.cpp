/*Problem: 1480. Running Sum of 1d Array
 *Time Complexity: O(n) Linear
 *Space Complexity: (n)
*/

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int tempSum = 0;
        vector<int> outputArr;

        for(int n:nums)
        {
            tempSum += n;
            outputArr.push_back(tempSum);
            
        }

        return outputArr;
    }
};