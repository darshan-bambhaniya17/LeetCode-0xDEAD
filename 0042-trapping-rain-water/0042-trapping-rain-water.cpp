class Solution {
public:
    int trap(vector<int>& height) 
    {
        int n=height.size();
        vector<int>left(n);
        left[0]=height[0];
        int leftMax=height[0];

        for(int i=1;i<n;i++)
        {
            leftMax=max(leftMax,height[i]);
            left[i]=leftMax;
        }

        
        vector<int>right(n);
        right[n-1]=height[n-1];
        int rightMax=height[n-1];

        for(int i=n-2;i>=0;i--)
        {
            rightMax=max(rightMax,height[i]);
            right[i]=rightMax;
        }

        int area=0;
        for(int i=0;i<n;i++)
        {
            int h=min(left[i],right[i]);
            area+=h-height[i];
        
        }

        return area;



    


    }
};