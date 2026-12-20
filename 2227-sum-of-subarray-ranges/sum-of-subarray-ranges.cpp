class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        long long n = nums.size();
        for(long long i= 0;i<n;i++){
            long long mn = nums[i];
            long long mx = nums[i];
            for(long long j = i; j<n;j++){
                mn = min(mn, (long long)nums[j]);
                mx = max(mx, (long long)nums[j]);
                sum +=mx - mn;
            }
        }
        return sum;
    }
};