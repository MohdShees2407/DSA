class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) 
    {
        vector<int> ans(2,-1);
        ListNode* prev=head;
        ListNode* temp=head->next;
        ListNode* Next=head->next->next;
    
        vector<int> t;
        int count=1;
        while(Next!=NULL)
        {
            if((temp->val>prev->val && temp->val>Next->val) || (temp->val<prev->val && temp->val<Next->val))t.push_back(count);
            prev=prev->next;
            temp=temp->next;
            Next=Next->next;
            count++;
        }

        if(t.size()<2)return ans;
        
        int maxi=t[t.size()-1]-t[0];
        int mini=INT_MAX;
        for(int i=0;i<t.size()-1;i++)
        {
            mini=min(mini,t[i+1]-t[i]);
        }
        ans[0]=mini;
        ans[1]=maxi;
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna