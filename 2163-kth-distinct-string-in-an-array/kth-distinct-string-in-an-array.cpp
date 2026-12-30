class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        vector<string> ans;
        for(int i=0;i<arr.size();i++)
        {
            int j;
            for(j=0;j<arr.size();j++)
            {
                if(i!=j && arr[i]==arr[j])break;
            }
            if(j==arr.size())ans.push_back(arr[i]);
        }
        if(ans.size()<k)return "";
        return ans[k-1];
    }
};