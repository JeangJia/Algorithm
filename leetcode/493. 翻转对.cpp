class Solution {
public:
    long long ans = 0;
    int reversePairs(vector<int>& nums) {
        ans = 0; 
        merge(nums, 0, nums.size() - 1);
        return (int)ans;
    }
    void merge(vector<int>& nums, int l, int r) {
        if (l >= r) return;
        int mid = l + (r - l) / 2;
        merge(nums, l, mid);
        merge(nums, mid + 1, r);
        int i = l, j = mid + 1;
        while (i <= mid) {
            while (j <= r && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }
            ans += j - (mid + 1);
            i++;
        }
        vector<int> tem(r - l + 1);
        i = l, j = mid + 1;
        int k = 0;
        while (i <= mid && j <= r) {
            if (nums[i] <= nums[j]) {
                tem[k++] = nums[i++];
            } else {
                tem[k++] = nums[j++];
            }
        }
        while (i <= mid) tem[k++] = nums[i++];
        while (j <= r) tem[k++] = nums[j++];
        for (int p = 0; p < tem.size(); p++) {
            nums[l + p] = tem[p];
        }
    }

};