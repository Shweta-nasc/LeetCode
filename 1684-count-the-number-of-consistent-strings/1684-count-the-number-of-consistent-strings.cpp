class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char>st;
        for(char ch:allowed){
            st.insert(ch);

        }
        int n=words.size();
        int count=n;
        for(int i=0;i<n;i++){
            for(char c :words[i]){
                if(st.find(c)==st.end()){
                    count--;
                    break;
                }
                else{
                    continue;
                }

            }
        }
        return count;
    }
};