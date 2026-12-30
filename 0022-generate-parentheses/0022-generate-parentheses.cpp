class Solution {
public:
    void genrate(int n,string st,int left,int right,vector<string>&ans)
    {
        if(st.size()==n)
        {
            ans.push_back(st);
            return ;
        }
        if(left<n/2) 
        {
            genrate(n,st+"(",left+1,right,ans);
        }

        if(right<left)
        {
            genrate(n,st+")",left,right+1,ans);
        }
    }
    vector<string> generateParenthesis(int n) 
    {
        n=2*n;
        vector<string>ans;

        genrate(n,"(",1,0,ans);
        return ans;
        
    }
};