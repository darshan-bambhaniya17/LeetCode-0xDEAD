class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<100)
        {
            if(x<70) 
            {
                //use fast rate..
                if(t>=fastRate)
                {
                    t-=fastRate;
                    x++;
                }
                else break;

            }

            else
            {
                //use slowRate...
                if(t>=slowRate)
                {
                    t-=slowRate;
                    x++;
                }

                else break;
            }
        }

        return x;
    }
};