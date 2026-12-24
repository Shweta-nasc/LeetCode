class Solution {
public:
    int pivotInteger(int n) {
        int sum=n*(n+1)/2;
        for(int i=1;i<=n;i++){
           int sum2=i*(i+1)/2;
           int rema=sum-i*(i-1)/2;
            if(rema==sum2){
                return i;
            }
            
        }
        return -1;

    }
};