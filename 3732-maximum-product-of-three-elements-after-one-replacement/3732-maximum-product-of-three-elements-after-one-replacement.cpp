class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
       vector<int>num2;
       for(int x: nums){
        num2.push_back(abs(x));

       }
       sort(num2.begin(),num2.end());
       long long prod=1;
       for(int i=n-1;i>=n-2;i--){
        prod*=num2[i];
       }

       return prod*100000;
    }
};