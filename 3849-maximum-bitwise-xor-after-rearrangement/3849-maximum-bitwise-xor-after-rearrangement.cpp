class Solution {
public:
    string maximumXor(string s, string t) {
        int n=s.size();
        unordered_map<char,int>mp;

        for(int i=0;i<n;i++) mp[t[i]]++;

        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                if(mp['1']>0) 
                {
                    t[i]='1';
                    mp['1']--;
                }
                else 
                {
                    t[i]='0';
                    mp['0']--;
                }
            }

            else
            {
                if(mp['0']>0) 
                {
                    t[i]='0';
                    mp['0']--;
                }
                else 
                {
                    t[i]='1';
                    mp['1']--;
                }
            }
        }

        string ans="";
        for(int i=0;i<n;i++)
        {
            int one=s[i]-'0';
            int two=t[i]-'0';
            ans+=(one^two)+'0';
        }

        return ans;
    }
};