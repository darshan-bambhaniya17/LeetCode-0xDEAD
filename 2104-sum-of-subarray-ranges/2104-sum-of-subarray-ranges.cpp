class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;

        for(int i=0;i<n;i++)
        {
            int mini=INT_MAX;
            int maxi=INT_MIN;

            for(int j=i;j<n;j++)
            {
                if(nums[j]<mini) mini=nums[j];
                if(nums[j]>maxi) maxi=nums[j];

                sum+=maxi-mini;
            }
        }

        return sum;
    }
};