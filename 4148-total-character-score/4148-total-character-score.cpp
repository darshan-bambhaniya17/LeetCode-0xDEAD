class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=limits.size();
        vector<int>freq(26,0);

        for(int i=0;i<n;i++) freq[chars[i]-'a']=limits[i];

        int ans=0;
        for(int i=0;i<word.size();i++)
        {
            char ch=word[i];
            if(freq[ch-'a']>=1) 
            {
                ans++;
                freq[ch-'a']--;
            }
        }

        return ans;
    }
};