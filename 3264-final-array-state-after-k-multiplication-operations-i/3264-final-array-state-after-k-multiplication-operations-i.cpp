class Solution {
public:
    int solve(vector<int>& nums){
        int k=0;
        int n=nums.size();
        int minval=INT_MAX;
        for(int i=0;i<n;i++){
            if(nums[i]<minval){
                k=i;
                minval=nums[i];
            }
        }
        return k;
    }
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        vector<int>ans;
        int n=nums.size();
        while(k>0){
            ans.clear();

            int p=solve(nums);

            for(int i=0;i<n;i++){
                if(i==p){
                    ans.push_back(multiplier*nums[i]);
                }
                else{
                    ans.push_back(nums[i]);
                }
            }

            nums=ans;
            k--;

        }
        return ans;
    }
};