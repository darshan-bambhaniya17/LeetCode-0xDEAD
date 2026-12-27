class Solution {
public:
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        vector<vector<string>>telephone(10);

        telephone[2]={"a","b","c"};
        telephone[3]={"d","e","f"};
        telephone[4]={"g","h","i"};
        telephone[5]={"j","k","l"};
        telephone[6]={"m","n","o"};
        telephone[7]={"p","q","r","s"};
        telephone[8]={"t","u","v"};
        telephone[9]={"w","x","y","z"};

        stack<vector<string>>st;
        for(int i=n-1;i>=0;i--)
        {
            int digit=digits[i]-'0';
            st.push(telephone[digit]);
        }

        while(st.size()!=1)
        {
            vector<string>x=st.top();
            st.pop();
            vector<string>y=st.top();
            st.pop();

            //combining...
            vector<string>combine;
            for(int i=0;i<x.size();i++)
            {
                for(int j=0;j<y.size();j++)
                {
                    string s=x[i]+y[j];

                    //sort(s.begin(),s.end());
                    combine.push_back(s);
                }
            }
            st.push(combine);
        }

        return st.top();
        
    }
};