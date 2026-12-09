class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) 
    {
        if(k==1)return nums;
        int n=nums.size();
        vector<int> ans;
        deque<int> dq;
        for(int i=0;i<n;i++)
        {
            while(dq.size()>0 && nums[i]>nums[dq.back()])dq.pop_back();
            dq.push_back(i);
            int j=i-k+1;//start of the window
            while(dq.front()<j)dq.pop_front();
            if(i>=k-1)ans.push_back(nums[dq.front()]);
        }
        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna