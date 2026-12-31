class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        int o=edges[0][0];
        int t=edges[0][1];
        int s=edges[1][0];
        int r=edges[1][1];
        int main;

        if(o==s||o==r){
            main=o;
        }
        else if(t==s||t==r){
            main=t;
        }
        return main;

    }
};