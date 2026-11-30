class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        //1 Create Dummy node without considering random
        Node* temp=head;
        Node* dummy=new Node(0);
        Node* t=dummy;
        while(temp)
        {
            Node* a=new Node(temp->val);
            t->next=a;
            t=t->next;
            temp=temp->next;
        }
        Node* duplicate=dummy->next;
        //2 Alrernate connection

        Node* a=head;//original node
        Node* b=duplicate;//dummy node
        dummy=new Node(0);//original node
        Node* tempD=dummy;//original node
        while(a)
        {
            tempD->next=a;
            a=a->next;
            tempD=tempD->next;
            
            tempD->next=b;
            b=b->next;
            tempD=tempD->next;
        }
        dummy=dummy->next;

        //3 making alternate connection
        Node* t1=dummy;//t1 traverse original linked list
        while(t1)
        {
            Node* t2=t1->next;//t2 traverse duplicate linked list
            if(t1->random!=NULL)
                t2->random=t1->random->next;
            t1=t1->next->next;    
        }

        //4 remove connction

        Node* d1=new Node(0);//original LL
        Node* d2=new Node(0);//Duplicate LL
        t1=d1;//Duplicate LL
        Node* t2=d2;//Duplicate LL
        t=dummy;
        while(t)
        {
            t1->next=t;
            t=t->next;
            t1=t1->next;

            t2->next=t;
            t=t->next;
            t2=t2->next;
        }
        t1->next=NULL;
        t2->next=NULL;
        d1=d1->next;
        d2=d2->next;
        return d2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna