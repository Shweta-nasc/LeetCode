class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
     vector<bool>ans;
     vector<int>cand2;
     for(int x:candies){
        cand2.push_back(x);
     }
     sort(cand2.begin(),cand2.end());
     int n=cand2.size();
     int k=cand2[n-1];

     for(int i=0;i<n;i++){
        if(candies[i]+extraCandies>=k){
            ans.push_back(true);
        }
        else{
            ans.push_back(false);
        }

     }
     return ans;  
    }
};