class Solution {
public:
    int longestValidParentheses(string s) 
    {
        int n=s.size();
        int left=0,right=0,maxlen=0;
         
        for(int i=0;i<n;i++)
        {
            if(s[i]=='(') left++;
            else right++;

            if(left==right) maxlen=max(maxlen,2*left);
            else if(right>left) left=right=0;

        }

        left=0,right=0;
        for(int i=n-1;i>=0;i--)
        {
            if(s[i]=='(') left++;
            

            else right++;

            if(left==right) maxlen=max(maxlen,2*left);
            else if(right<left) left=right=0;

        }

        return maxlen;
        
    }
};