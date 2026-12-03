class Solution {
public:
    ListNode* mergeNodes(ListNode* head) 
    {
        ListNode* temp=head;
        ListNode* ans=new ListNode(0);
        ListNode* finalAns=ans;

        int sum=0;
        while(temp)
        {
            while(temp->val!=0)
            {
                sum=sum+temp->val;
                temp=temp->next;
            }
            if(temp->val==0 && sum!=0)
            {
                ListNode* a=new ListNode(sum);
                ans->next=a;
                ans=ans->next;
                sum=0;
            }
            temp=temp->next;
        }
        return finalAns->next;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna