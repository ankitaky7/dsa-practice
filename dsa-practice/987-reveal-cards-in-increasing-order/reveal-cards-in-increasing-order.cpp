class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        sort(deck.begin(), deck.end());

        deque<int>dq;
        for(int i=n-1;i>=0;i--){
            if(!dq.empty()){
                int x = dq.back();
                dq.pop_back();
                dq.push_front(x);
            }
            dq.push_front(deck[i]);
        }
        vector<int>ans;
        while(!dq.empty()){
            int temp = dq.front();
            dq.pop_front();
            ans.push_back(temp);
        }
        return ans;
    }
};