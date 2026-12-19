class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string s2;
        s2=words[0];
        for(int i=1;i<n;i++){
            if(s2.size()<s.size()){
                s2+=words[i];
            }
            else{
                break;
            }
        }
        if(s2.size()!=s.size()){
            return false;
        }
        else{
            for(int i=0;i<s.size();i++){
                if(s[i]!=s2[i]){
                    return false;
                }
                
            }
        }


        return true;
    }
};