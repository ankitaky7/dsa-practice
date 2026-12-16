class Solution {
public:
    #define ed endl;
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int> st;

        for (int i = 0; i < n; i++) {
            if (asteroids[i] > 0) {
                st.push(asteroids[i]);
            }else {
                while(!st.empty() && st.top() > 0 && abs(asteroids[i]) > st.top()){
                    st.pop();
                }
                if(!st.empty() && abs(asteroids[i]) == st.top()){
                    st.pop();
                }else if(st.empty() || st.top() < 0){
                    st.push(asteroids[i]);
                }
            }
        }
        vector<int>ans;
        while(!st.empty()){
            int t = st.top();
            st.pop();
            ans.push_back(t);
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};