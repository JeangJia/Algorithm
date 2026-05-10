// https://leetcode.cn/problems/permutations-ii/description/
class Solution {
public:
    vector<vector<int>> ret;
    vector<int> pa;
    int vis[10];
    void dfs(vector<int>& nums) {
        if (pa.size() == nums.size()) {
            ret.push_back(pa);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (!vis[i]) {
                if (i > 0 && nums[i] == nums[i - 1] && !vis[i - 1])
                    continue;
                vis[i] = 1;
                pa.push_back(nums[i]);
                dfs(nums);
                vis[i] = 0;
                pa.pop_back();
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        dfs(nums);
        return ret;
    }
};