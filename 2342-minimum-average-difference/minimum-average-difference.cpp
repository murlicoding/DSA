class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  sum=0;
        int l=nums.size();
        int ans=INT_MAX;
        long long left=0;
        long long mini = LLONG_MAX;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            left+=nums[i];
            int b=l-i-1;
            long long right =sum-left;
            if(b==0)b=1;
            
            long long  a=abs(left/(i+1)-right/b);
               if(a < mini) {
                mini=a;
                ans = i;
                }
        }return ans;
    }
};