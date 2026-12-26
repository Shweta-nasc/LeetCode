class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_set<int>st;
        for(int i=0;i<bulbs.size();i++){
            if(st.find(bulbs[i])==st.end()){
                st.insert(bulbs[i]);
            }
            else{
                int x=bulbs[i];
                st.erase(x);
            }

            
            
        }
        for(auto it :st){
                ans.push_back(it);
            }

            sort(ans.begin(),ans.end());

            return ans;
    }
};