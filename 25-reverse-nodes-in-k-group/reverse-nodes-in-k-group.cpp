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
 ListNode* solve(ListNode* head,int k)
    {
        int len=0;
        ListNode* temp=head;
        while(temp)
        {
            len++;
            temp=temp->next;
        }
        if(len<k || head==NULL)return head;

        ListNode* dummy=new ListNode(0);
        dummy->next=head;

        ListNode* prev=dummy;
        ListNode* cur=dummy;
        ListNode* Next=dummy;
        while(len>=k)
        {
            cur=prev->next;
            Next=cur->next;
            for(int i=1;i<k;i++)
            {
                cur->next=Next->next;
                Next->next=prev->next;
                prev->next=Next;
                Next=cur->next;
            }
            prev=cur;
            len=len-k;
        }
        return dummy->next;
    } 
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) 
    {
        return solve(head,k);
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna