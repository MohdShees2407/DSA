class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) 
    {
        int n=students.size();
        queue<int> q;
        stack<int> st;

        for(int i=0;i<n;i++)
        {
            q.push(students[i]);
            st.push(sandwiches[n-i-1]);
        }

        
        int count=0;
        int i=0;
        while(st.size()>0)
        {
            if(q.front()==st.top())
            {
                q.pop();
                st.pop();
                count++;
                i=0;
            }
            else
            {
                i++;
                int x=q.front();
                q.pop();
                q.push(x);
                if(q.size()==i)break;
            }
        }
        return n-count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna