class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mpp;

        // Store each element's index in the hash map.
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        // Process all replacement operations.
        for(const auto& it : operations) {
            int oldVal = it[0];
            int newVal = it[1];

            // Find the index of the element to be replaced.
            int idx = mpp[oldVal];

            // Update the hash map with the new element.
            mpp.erase(oldVal);
            mpp[newVal] = idx;

            // Replace the element directly in the array.
            nums[idx] = newVal;
        }

        return nums;
    }
};