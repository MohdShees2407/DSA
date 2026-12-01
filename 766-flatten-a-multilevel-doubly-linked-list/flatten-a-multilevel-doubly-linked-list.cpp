
class Solution {
public:
    Node* flatten(Node* head) 
    {
        Node* temp=head;
        while(temp!=NULL)
        {
            if(temp->child!=NULL)
            {
                Node* a=temp->next;
                Node* c=temp->child;
                temp->child=NULL;
                c=flatten(c);
                temp->next=c;
                c->prev=temp;
                while(c->next)c=c->next;
                c->next=a;
                if(a!=NULL)a->prev=c;
            }
            temp=temp->next;
        }
        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna