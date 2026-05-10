class Solution
{
public:
    int check(vector<int> &a, int x)
    {
        int cnt = 1, sum = 0;
        for (int num : a)
        {
            if (num > x)
                return INT_MAX;
            if (sum + num > x)
                cnt++, sum = num;
            else
                sum += num;
        }
        return cnt;
    }

    int splitArray(vector<int> &nums, int k)
    {
        int r = 0, ans;
        for (int i : nums)
            r += i;
        int l = *max_element(nums.begin(), nums.end());
        while (l <= r)
        {
            int mid = l + (r - l) / 2;
            if (check(nums, mid) <= k)
                ans = mid, r = mid - 1;
            else
                l = mid + 1;
        }
        return ans;
    }
};
