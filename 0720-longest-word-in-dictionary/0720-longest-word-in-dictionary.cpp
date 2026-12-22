class Solution {
public:
    string longestWord(vector<string>& words) {
        unordered_set<string>st;
        for(string word :words){
            st.insert(word);
        }
        string ans="";
         for(string word :words){
            bool valid=true;
            for(int i=1;i<word.size();i++){
                string prefix=word.substr(0,i);
                if(st.find(prefix)==st.end()){
                    valid=false;
                    break;
                }
            }
            if(valid){
                if(ans.size()<word.size()){
                    ans=word;
                }
                else if(word.size()==ans.size()&& word<ans){
                    ans=word;
                }
            }
         }
         return ans;
    }
};