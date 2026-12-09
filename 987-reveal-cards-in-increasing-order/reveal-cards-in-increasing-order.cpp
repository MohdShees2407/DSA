class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) 
    {
        int n=deck.size();
        sort(deck.begin(),deck.end());

        vector<int> ans(n);
        queue<int> q;
        for(int k=0;k<n;k++)
            q.push(k);

        int i=0;
        while(q.size()>0)
        {
            int j=q.front();
            q.pop();
            ans[j]=deck[i];
            i++;
            q.push(q.front());
            q.pop();
        }
        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna