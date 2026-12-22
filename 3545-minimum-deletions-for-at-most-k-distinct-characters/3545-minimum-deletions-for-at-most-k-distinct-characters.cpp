class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>freq(26);

        for(char ch:s) freq[ch-'a']++;

        sort(freq.begin(),freq.end());

        int ans=0;
        for(int i=25;i>=0;i--)
        {
            if(freq[i]!=0 && k) k--;
            else ans+=freq[i];
        }

        return ans;
    }
};