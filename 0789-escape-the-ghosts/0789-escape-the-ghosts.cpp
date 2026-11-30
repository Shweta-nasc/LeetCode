class Solution {
public:
    bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target){
       int step=abs(target[0])+abs(target[1]);
        int n=ghosts.size();
        int k=INT_MAX;
       for(int i=0;i<n;i++){
        k=min(k,abs(ghosts[i][0]-target[0])+abs(ghosts[i][1]-target[1]));
       }



        if(k<=step){
            return false;
        }
        return true;
    }
};