class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char c: s){
            mp[c]++;

        }
        if(mp.size()<k){
            return 0;
        }
        vector<int>freq;
        for( auto it :mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int p=freq.size()-k;
        int ans=0;
        for(int i=0;i<p;i++){
            ans+=freq[i];
        }

     return ans;
    }
};