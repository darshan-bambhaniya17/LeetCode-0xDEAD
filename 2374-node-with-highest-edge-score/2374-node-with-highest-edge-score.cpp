class Solution {
public:
    int edgeScore(vector<int>& edges) {
        int n=edges.size();
        vector<long long>score(n);

        for(int i=0;i<n;i++)
        {
            int endPoint=edges[i];

            //it means score of endpoint will be increase by i
            score[endPoint]+=i;
        }

        long long highestScore=0;
        int node=-1;
        for(int i=0;i<n;i++)
        {
            if(score[i]>highestScore)
            {
                highestScore=score[i];
                node=i;
            }
        }

        return node;
    }
};