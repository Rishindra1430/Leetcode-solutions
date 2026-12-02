class Solution {
public:
    long long gcd(long  a,long  b){
        if(a ==0) return b;
        if(b == 0) return a;
        return gcd(b,a%b);
    }
    long long lcm(long long  a,long long b){
        return (a/gcd(a,b))*b;
    }
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt =0;
        for(int i = 0;i<n;i++){
            int curr =1;
            for(int j = i;j<n;j++){
                curr = lcm(curr,nums[j]);
                if(curr == k) cnt++;
                if(curr>k) break;
            }
        }
        return cnt;
    }
};