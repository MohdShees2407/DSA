class Solution {
public:
    string predictPartyVictory(string senate) 
    {
        int n=senate.size();
        queue<int> q;
        queue<int> d;
        queue<int> r;
        for(int i=0;i<n;i++)
        {
            q.push(i);
            if(senate[i]=='D')d.push(i);
            else if(senate[i]=='R')r.push(i);
        }
        while(q.size()>1)
        {
            if(q.front()==d.front())
            {
                if(r.size()==0)return "Dire";
                senate[r.front()]='X';
                r.pop();
                d.push(d.front());
                d.pop();
            }
            else if(q.front()==r.front())
            {
                if(d.size()==0)return "Radiant";
                senate[d.front()]='X';
                d.pop();
                r.push(r.front());
                r.pop();
            }   
            
            if(senate[q.front()]!='X')q.push(q.front());
            q.pop();            
        }
        if(senate[q.front()]=='D')return "Dire";
        return "Radiant";
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna