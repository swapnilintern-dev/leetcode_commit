class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int, int> mpp;
    int n = static_cast<int>(nums.size());

    // Count frequencies
    for (int i = 0; i < n; i++) {
        mpp[nums[i]]++;
    }

    // Check for majority element (> n / 2)
    for (const auto& it : mpp) {
        if (it.second > n / 2) {
            return it.first;
        }
    }

    return -1;
    }
};