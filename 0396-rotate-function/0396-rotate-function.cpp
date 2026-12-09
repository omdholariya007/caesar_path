class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        long  long sum = 0;
        int count = 0;
        for(int i = 0 ; i < nums.size() ;i++) {
            sum+=(i*nums[i]);
            count+=nums[i];
        }
        long long de = sum;
        
        for(int i = 0 ; i < nums.size() ;i++){
            long long   d = sum-(count-nums[i])+(nums[i]*(nums.size()-1));
            de = max(d,de);
            sum  = d ;
        }
        return de;
    }
};