class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        int head = -1;
        int tail = 0;

        deque<int> dq;
        vector<int> ans;

        while(tail <= n - k) {

            while(head + 1 < tail + k) {
                head++;

                while(!dq.empty() && nums[dq.back()] <= nums[head])
                    dq.pop_back();

                dq.push_back(head);
            }

            ans.push_back(nums[dq.front()]);

            if(dq.front() == tail)
                dq.pop_front();

            tail++;
        }

        return ans;
    }
};