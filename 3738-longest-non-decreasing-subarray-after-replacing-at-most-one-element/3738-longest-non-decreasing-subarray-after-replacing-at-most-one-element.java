class Solution {
    private boolean canFix(int[] nums, int l, int r, int j) {
    if (j == l) return true;                        // replace first element
    if (j + 1 == r) return true;                    // replace last element
    if (nums[j - 1] <= nums[j + 1]) return true;    // replace nums[j]
    if (nums[j] <= nums[j + 2]) return true;        // replace nums[j+1]
    return false;
}
    public int longestSubarray(int[] nums) {

        int n = nums.length;
    int l = 0;
    int descent = -1;   // index j where nums[j] > nums[j+1] inside window, -1 if none
    int ans = 1;

    for (int r = 1; r < n; r++) {
        if (nums[r - 1] > nums[r]) {
            // new descent at (r-1, r)
            if (descent >= l) {
                // old descent is still in the window, so cut it out
                l = descent + 1;
            }
            descent = r - 1;
        }

        // window now has at most one descent, so check if it's fixable
        while (descent >= l && !canFix(nums, l, r, descent)) {
            l++;
        }

        ans = Math.max(ans, r - l + 1);
    }
    return ans;
        
    }
}