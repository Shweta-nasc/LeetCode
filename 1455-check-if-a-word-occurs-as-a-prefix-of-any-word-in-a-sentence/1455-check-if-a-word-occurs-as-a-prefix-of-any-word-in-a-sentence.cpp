class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        vector<string>s;
        string temp="";
        for(char c :sentence){
            if(c==' '){
                s.push_back(temp);
                temp="";

            }
            else{
                temp+=c;
            }
        
        }
        
        s.push_back(temp);
        for(int k=0;k<s.size();k++){
            string ss=s[k];
            if(ss.substr(0,searchWord.size())==searchWord){
                return k+1;
            }
        }
        return -1;


    }
};