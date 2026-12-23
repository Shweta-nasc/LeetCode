class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string>st;
        for(string s: dictionary){
            st.insert(s);
        }
        string ans="";
        string word="";
        for(int i=0;i<=sentence.size();i++){

            if(i==sentence.size()||sentence[i]==' '){
                string prefix="";
                for(int j=0;j<word.size();j++){
                    prefix+=word[j];
                    if(st.find(prefix)!=st.end()){
                        word=prefix;
                        prefix="";
                    }
                 
                }
                if(ans!=""){
                    ans+=" ";


                }
                ans+=word;
                word="";


            }
            else{
                word+=sentence[i];
                
                

            }
            

        }
        return ans;
    }
};