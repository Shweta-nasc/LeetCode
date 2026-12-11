class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m+1) return false;
        vector<int>pref(n),suff(n);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m&&t[j]!=s[i])j++;
            pref[i]=j;
            if(j<m)j++;
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&t[j]!=s[i])j--;
            suff[i]=j;
            if(j>=0)j--;
        }
        if(pref[n-1]<m)return true;
        for(int i=0;i<n;i++){
            int L=(i==0)?-1:pref[i-1];
            int R=(i==n-1)?m:suff[i+1];
        if(L+1<R)return true;
        }
    
        return false;
    }
};

    // int n=s.size();
    //     int m=t.size();
    //     vector<vector<int>>nexPos(m+2,vector<int>(26,-1));
    //     for(int c=0;c<26;c++){
    //         nexPos[m][c]=-1;
    //     }
    //     for(int i=m-1;i>=0;i--){
    //         nexPos[i]=nexPos[i+1];
    //         nexPos[i][t[i]-'a']=i;
            
    //     }
    //     int pos=0;
    //     bool used =false;
    //     for(char ch:s){
    //         int idx=nexPos[pos][ch-'a'];
    //         if(idx!=-1){
    //             pos=idx+1;
                
    //         }
    //         else{
    //             if(used)return false;
            
    //             used=true;
    //             int best=INT_MAX;
    //             for(int c=0;c<26;c++){
    //                 if(nexPos[pos][c]!=-1){
    //                 best=min(best,nexPos[pos][c]);
    //                 }
    //             }
    //             if(best==INT_MAX){
    //                 return false;
    //             }
    //             pos=best+1;
    //         }
    //     }