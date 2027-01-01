// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    void solve(int l,int h,int& ans) 
    {
        if(l>h)return;

            int mid=l+(h-l)/2;
            if(isBadVersion(mid)==true)
            {
                ans=min(ans,mid);
                solve(l,mid-1,ans);
            }
            else 
                solve(mid+1,h,ans);
    }
    int firstBadVersion(int n) 
    {
        int ans=INT_MAX;
        solve(1,n,ans);
        return ans;
    }
};