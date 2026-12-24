class Solution {
public:
    string maximumXor(string s, string t) {
        int n=s.size();

        int zero=0,one=0;
        for(int i=0;i<n;i++) 
        {
            if(t[i]=='0') zero++;
            else one++;
        }

        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                if(one) 
                {
                    t[i]='1';
                    one--;
                }
                else 
                {
                    t[i]='0';
                    zero--;
                }
            }

            else
            {
                if(zero>0) 
                {
                    t[i]='0';
                    zero--;
                }
                else 
                {
                    t[i]='1';
                    one--;
                }
            }
        }

        string ans="";
        for(int i=0;i<n;i++)
        {
            int x=s[i]-'0';
            int y=t[i]-'0';
            ans+=(x^y)+'0';
        }

        return ans;
    }
};