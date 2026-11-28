class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) 
    {
        vector<int> ans(2,-1);
        ListNode* prev=head;
        ListNode* temp=head->next;
        ListNode* Next=head->next->next;
        if(Next==NULL)return {-1,-1};
    
        int idx=1;
        int first=-1;
        int last=-1;
        int f=-1;
        int s=-1;
        int mini=INT_MAX;
        while(Next!=NULL)
        {
            if((temp->val>prev->val && temp->val>Next->val) || (temp->val<prev->val && temp->val<Next->val))
            {
                //For Maximum distance
                if(first==-1)first=idx;
                else last=idx;
                
                //for minimum distance
                f=s;
                s=idx;
                if(f!=-1)mini=min(mini,s-f);
            }
            prev=prev->next;
            temp=temp->next;
            Next=Next->next;
            idx++;
        }
        if(last==-1)return {-1,-1};
        ans[0]=mini;
        ans[1]=last-first;
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna