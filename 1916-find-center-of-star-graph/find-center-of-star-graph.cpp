class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        vector<int> temp;
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                temp.push_back(edges[i][j]);
            }
        }
        for(int i=0;i<3;i++)
        {
            for(int j=i+1;j<4;j++)
            {
                if(temp[i]==temp[j])return temp[i];
            }
        }
        return 0;
    }
};