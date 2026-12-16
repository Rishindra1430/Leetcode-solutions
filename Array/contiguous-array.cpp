class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        int preSum =0 ;
        unordered_map<int,int> mpp;
        mpp[0] = -1;
        int ans = 0;
        for(int i = 0;i<n;i++){
            if(nums[i] == 1){
                preSum+=1;
            }
            else{
                preSum-=1;
            }
            if(mpp.find(preSum) != mpp.end()){
                ans = max(ans,i - mpp[preSum]);
            }else{
                mpp[preSum] = i;
            }
        }
        return ans;
    }
};