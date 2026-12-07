class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int>st;
        for(int x: friends){
            st.insert(x);
        }
        int n=order.size();
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(st.find(order[i])!=st.end()){
                ans.push_back(order[i]);
            }
        }
        return ans;
    }
};