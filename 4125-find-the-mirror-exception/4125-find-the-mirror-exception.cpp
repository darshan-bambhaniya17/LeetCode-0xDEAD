class Solution {
public:
    int reverse(int n)
    {
        int rev=0;
        while(n)
        {
            int rem=n%10;
            rev=rev*10+rem;
            n/=10;
        }

        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st;
        vector<int>temp(n);

        for(int i=0;i<n;i++)
        {
            int rev=reverse(nums[i]);
            temp[i]=rev;
            st.insert(nums[i]);
        }

        for(int i=0;i<n;i++) if(!st.count(temp[i])) return nums[i];
        return -1;
    }
};