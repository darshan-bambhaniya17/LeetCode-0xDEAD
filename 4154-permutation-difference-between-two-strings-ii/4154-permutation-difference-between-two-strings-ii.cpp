class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>>freq1(26);
        vector<vector<int>>freq2(26);

        for(int i=0;i<s.size();i++)
        {
            int idx=s[i]-'a';
            freq1[idx].push_back(i);
        }

        for(int i=0;i<t.size();i++)
        {
            int idx=t[i]-'a';
            freq2[idx].push_back(i);
        }

        long long ans=0;
        for(int i=0;i<26;i++)
        {
            if(freq1[i].size())
            {
                vector<int>temp1=freq1[i];
                vector<int>temp2=freq2[i];

                sort(temp1.begin(),temp1.end());
                sort(temp2.begin(),temp2.end());

                for(int i=0;i<temp1.size();i++) ans+=abs(temp1[i]-temp2[i]);
            }
        }

        return ans;

    }
};