class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        for (auto& n : nums) {
            ++frequency[n];
        }
        vector<vector<int>> counts(nums.size() + 1);
        for (auto [num, freq] : frequency) {
            counts[freq].push_back(num);
        }

        vector<int> result;
        for (int i = nums.size(); i >= 0; --i) {
            for (auto& j : counts[i]) {
                result.push_back(j);
                if (static_cast<int>(result.size()) == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
