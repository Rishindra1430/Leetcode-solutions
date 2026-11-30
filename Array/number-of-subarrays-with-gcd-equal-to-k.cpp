class Solution {
public:
    int gcd(int a,int b){
        if(a == 0) return b;
        if(b == 0) return a;
        return gcd(b,a%b);
    }
    int subarrayGCD(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt=0;
        for(int i = 0;i<n;i++){
            int g= 0;
            for(int j = i;j<n;j++){
               g = gcd(nums[j],g);
               if(g == k){
                cnt++;
               }
            }
        }
        return cnt;
    }
};