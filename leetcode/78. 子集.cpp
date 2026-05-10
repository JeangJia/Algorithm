class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> a;
        int n = nums.size();
        for (int i = 0; i < (1 << n); i++) {
            vector<int> temp;
            for (int j = 0; j < n; j++)
                if ((i >> j) & 1)
                    temp.push_back(nums[j]);
            a.push_back(temp);
        }
        return a;
    }
};