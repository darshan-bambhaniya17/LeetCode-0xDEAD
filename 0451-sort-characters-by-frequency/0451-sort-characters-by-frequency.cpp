class Solution {
public:
    string frequencySort(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++) mp[s[i]]++;

        priority_queue<pair<int,char>>pq;
        for(auto ele:mp) pq.push({ele.second,ele.first});

        string ans="";
        while(pq.size())
        {
            char ch=pq.top().second;
            int freq=pq.top().first;
            pq.pop();

            while(freq--) ans+=ch;
        }

        return ans;

    }
};