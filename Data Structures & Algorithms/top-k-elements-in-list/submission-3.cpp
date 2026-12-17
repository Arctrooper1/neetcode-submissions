class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> res(k);
        sort(nums.begin(), nums.end());
        unsigned int i = 0;
        vector<pair<int, int>> counts;
        while (i < nums.size()) {
            unsigned int count = 0;
            int current_val = nums[i];
            while (i < nums.size() && nums[i] == current_val) {
                ++i;
                ++count;
            }
            counts.push_back({count, current_val});
        }
        sort(counts.rbegin(), counts.rend());
        for (unsigned int i = 0; i < k; ++i) {
            res[i] = counts[i].second;
        }
        return res;
    }
};
