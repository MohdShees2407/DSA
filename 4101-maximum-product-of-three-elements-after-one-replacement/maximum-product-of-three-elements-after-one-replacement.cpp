class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        for(int i=0;i<nums.size();i++)
            if(nums[i]<0)nums[i]=-nums[i];
            
        sort(nums.begin(),nums.end());
        long long ans=1;
        ans*=nums[nums.size()-1];
        ans*=nums[nums.size()-2];
        ans*=100000;
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna