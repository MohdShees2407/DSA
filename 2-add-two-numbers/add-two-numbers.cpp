class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        //size of l1
        int s1=1;
        ListNode* temp1=l1;
        while(temp1->next)
        {
            s1+=1;
            temp1=temp1->next;
        }

        //size of l1
        int s2=1;
        ListNode* temp2=l2;
        while(temp2->next)
        {
            s2+=1;
            temp2=temp2->next;
        }

        //check l1 size is greater than l2
        if(s1>s2)
        {
            int d=s1-s2;
            for(int i=0;i<d;i++)
            {
                ListNode* t=new ListNode(0);
                temp2->next=t;
                temp2=temp2->next;
            }
            temp2->next=NULL;
        }

        //check l1 size is lesser than l2
        else if(s1<s2)
        {
            int d=s2-s1;
            for(int i=0;i<d;i++)
            {
                ListNode* t=new ListNode(0);
                temp1->next=t;
                temp1=temp1->next;
            }
            temp1->next=NULL;
        }
        
        temp1=l1;
        temp2=l2;
        while(temp1 && temp2)
        {
            if((temp1->val+temp2->val)/10==0)
            {
                temp1->val = temp1->val + temp2->val;
            }
            else
            {
                int c=(temp1->val+temp2->val)/10;
                temp1->val=(temp1->val+temp2->val)%10;
                if(temp1->next)temp1->next->val+=c;
                else
                {
                    ListNode* t=new ListNode(c);
                    temp1->next=t;

                }
            }
            temp1=temp1->next;
            temp2=temp2->next;
        }
        return l1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna