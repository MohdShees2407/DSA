class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) 
    {
        int n=nums.size();
        //next greater index
        vector<int> ngi(n);
        ngi[n-1]=n;
        stack<int> st;
        st.push(n-1);

        for(int i=n-2;i>=0;i--)
        {
            while(st.size()>0 && nums[st.top()]<=nums[i])st.pop();
            if(st.size()==0)ngi[i]=n;
            else ngi[i]=st.top();
            st.push(i);
        }
        
        vector<int> ans;
        int j=0;
        for(int i=0;i<n-k+1;i++)
        {
            if(j<i)j=i;
            int mx=nums[j];
            while(j<i+k)
            {
                mx=nums[j];
                if(ngi[j]>=i+k)break;
                j=ngi[j];
            }
            ans.push_back(mx);
        }
        return ans;
    
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna