    class Solution {
    private:
        bool solve(int i,int j,string &s,string &p,vector<vector<int>>&dp)
        {
            if(i==-1 && j==-1) return true;
            else if(i!=-1 && j==-1) return false;
            else if(i==-1 && j!=-1)
            {
                for (int k = 0; k <= j; k++) {
                if (p[k] != '*') return false;
            }
            return true;
            }

            if(dp[i][j]!=-1) return dp[i][j];
            if(p[j]=='?' || s[i]==p[j]) return dp[i][j]= solve(i-1,j-1,s,p,dp);
            else if(p[j]=='*')
            {
                bool match=solve(i-1,j,s,p,dp);
                bool notMatch=solve(i,j-1,s,p,dp);

                return dp[i][j]= match || notMatch;
                
            }
            else return dp[i][j]= false;
        }
    public:
        bool isMatch(string s, string p) {
            int n=s.size();
            int m=p.size();

            vector<vector<int>>dp(n,vector<int>(m,-1));
            return solve(n-1,m-1,s,p,dp);
        }
    };