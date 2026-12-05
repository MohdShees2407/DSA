/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) 
    {
        vector<int> temp;
        while(head)
        {
            temp.push_back(head->val);
            head=head->next;
        }
        int n=temp.size();
        vector<int> ans(n);
        ans[n-1]=0;
        stack<int> st;
        st.push(temp[n-1]);
        for(int i=n-2;i>=0;i--)
        {
            while(st.size()>0 && temp[i]>=st.top())st.pop();
            if(st.size()==0)ans[i]=0;
            else ans[i]=st.top();
            st.push(temp[i]);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna