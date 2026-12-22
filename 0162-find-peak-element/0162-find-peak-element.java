class Solution {

    public int check(int mid, int[] arr) {
        if(arr[mid] > arr[mid + 1])
            return 1;
        return 0;
    }

    public int findPeakElement(int[] arr) {
         int low = 0;
        int high = arr.length - 2;
        int ans = arr.length-1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(check(mid, arr) == 1) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
}