class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        if(nums.size() == 1) return 0;
        vector<long long> nums1(nums.begin() , nums.end());

        int ind = -1;
        for(int i = 0;i < nums1.size() - 1; i++){
            nums1[i + 1] += nums1[i];
        }
        long long ans = INT_MAX;
        int n = nums.size();
        for(int i = 0; i < nums1.size(); i++){
            long long a = nums1[i] / (i + 1);
           long long b = nums1[n - 1] - nums1[i];
           if(b != 0) b /= (n - i - 1);
           long long dup = abs(a - b);
           if(dup < ans) {
            ind = i;
            ans = dup;
           }
        }
        return ind;




    
    }
};