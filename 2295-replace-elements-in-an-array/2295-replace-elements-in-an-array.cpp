class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for (auto& it : op) {
            int idx = pos[it[0]];
            nums[idx] = it[1];
            pos[it[1]] = idx;
        }
        return nums;
    }
};