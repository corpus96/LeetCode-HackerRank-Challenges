class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        int n = nums.size();
        long number_of_t = 0;
        int mod = 1000000007;

        vector<int> left_counts(200001, 0);
        vector<int> right_counts(200001, 0);

        for(int num : nums)
        {
            right_counts[num]++;
        }

        for(int j = 0; j < n; j++)
        {
            int val_j = nums[j];

            right_counts[val_j]--;

            int target_val = 2 * val_j;
            long count_i = left_counts[target_val];
            long count_k = right_counts[target_val];

            long term = count_i * count_k;
            number_of_t = (number_of_t + term) % mod;

            left_counts[val_j]++;

        }

        return number_of_t;
    }
};
