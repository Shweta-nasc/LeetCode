class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        for(int i=0;i<strs[0].size();i++){
            char c=strs[0][i];
            for(int k=1;k<strs.size();k++){
                if(i>=strs[k].size()||c!=strs[k][i]){
                    return ans;

                }
               
            }
             ans+=c;
        }
        return ans;
    }
};