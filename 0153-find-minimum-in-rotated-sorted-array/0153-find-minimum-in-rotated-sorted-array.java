class Solution {

    public int check(int mid, int[] nums) {
        if(nums[mid] < nums[0])
            return 1;
        return 0;
    }

    public int findMin(int[] nums) {
        int low = 0;
        int high = nums.length - 1;
        int ans = 0;

        while(low <= high) {
            int mid = (low + high) / 2;

            if(check(mid, nums) == 1) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return nums[ans];
    }
}