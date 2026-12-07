class Solution {
public:
    ListNode* removeNodes(ListNode* head) 
    {
        ListNode* temp=head;
        stack<ListNode*> st;
        while(temp)
        {
            st.push(temp);
            temp=temp->next;
        }
        ListNode* ans=st.top();
        while(st.size()>1)
        {
            ListNode* a=st.top();
            st.pop();
            ListNode* b=st.top();
            st.pop();
            if(a->val<=b->val)
            {
                b->next=ans;
                ans=b;
            }
            if(a->val>b->val)st.push(a);
            else st.push(b);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna