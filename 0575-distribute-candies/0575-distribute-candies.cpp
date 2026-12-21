class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        set<int> st;
        for(auto it : candyType){
            st.insert(it);
        }
        int n = candyType.size();
        int m = st.size();
        int ans = n/2;
        if(m > ans){
            return ans;
        }
        return m;
    }
};