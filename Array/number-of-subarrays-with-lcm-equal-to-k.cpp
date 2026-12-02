class Solution {
public:
    int gcd(int a,int b){
        if(a ==0) return b;
        if(b == 0) return a;
        return gcd(b,a%b);
    }
    int lcm(int a,int b){
        return (a/gcd(a,b))*b;
    }
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt =0;
        for(int i = 0;i<n;i++){
            for(int j = i+1;j<n;j++){
                if(lcm(nums[i],nums[j]) == k){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};