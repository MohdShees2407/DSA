class Solution {
public:
    int largestRectangleArea(vector<int>& heights) 
    {
        int n=heights.size();

        //next smaller index
        vector<int> nsi(n);
        nsi[n-1]=n;
        stack<int> st;
        st.push(n-1);

        for(int i=n-2;i>=0;i--)
        {
            while(st.size()>0 && heights[i]<=heights[st.top()])st.pop();

            if(st.size()==0)nsi[i]=n;
            else nsi[i]=st.top();

            st.push(i);
        }
        //prevoius smaller index
        vector<int> psi(n);
        psi[0]=-1;
        stack<int> s;
        s.push(0);

        for(int i=1;i<n;i++)
        {
            while(s.size()>0 && heights[i]<=heights[s.top()])s.pop();

            if(s.size()==0)psi[i]=-1;
            else psi[i]=s.top();

            s.push(i);
        }
        
        int maxArea=0;
        for(int i=0;i<n;i++)
        {
            int height=heights[i];
            int width=nsi[i]-psi[i]-1;
            int area=height*width;
            maxArea=max(maxArea,area);
        }
        return maxArea;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna