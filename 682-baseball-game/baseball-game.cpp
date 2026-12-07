class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        int n=operations.size();
        vector<string> ans;
        stack<int> st;

        for(int i=0;i<n;i++)
        {
            if(operations[i]=="C")st.pop();
            else if(operations[i]=="D")
            {
                int num=st.top();
                st.push(2*num);
            }
            else if(operations[i]=="+")
            {
                int val1=st.top();
                st.pop();
                int val2=st.top();
                st.push(val1);
                st.push(val1+val2);
            }
            else 
                st.push(stoi(operations[i]));
        }
        int sum=0;
        while(st.size()>0)
        {
            sum+=st.top();
            st.pop();
        }
        return sum;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna