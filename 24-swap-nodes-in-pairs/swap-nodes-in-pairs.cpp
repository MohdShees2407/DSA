class Solution {
public:
    ListNode* swapPairs(ListNode* head) 
    {
        if(head==NULL)return NULL;
        if(head->next==NULL)return head;
        ListNode* a=new ListNode(10);
        ListNode* aa=a;
        ListNode* b=new ListNode(10);
        ListNode* bb=b;
        ListNode* temp=head;
        while(temp)
        {
            a->next=temp;
            a=a->next;
            temp=temp->next;
            if(temp==NULL)break;
            b->next=temp;
            b=b->next;
            temp=temp->next;
        }
        a->next=NULL;
        b->next=NULL;

        aa=aa->next;
        bb=bb->next;
        temp=bb;
        ListNode* t=bb;
        while(bb)
        {
            
            bb=bb->next;
            temp->next=aa;
            temp=temp->next;
            if(bb==NULL)break;
            aa=aa->next;
            temp->next=bb;
            temp=temp->next;
        }
        return t;

        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna