class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {
        int h1, m1, s1;
        int h2, m2, s2;

        h1 = stoi(startTime.substr(0, 2));
        m1 = stoi(startTime.substr(3, 5));
        s1 = stoi(startTime.substr(6, 8));

        h2 = stoi(endTime.substr(0, 2));
        m2 = stoi(endTime.substr(3, 5));
        s2 = stoi(endTime.substr(6, 8));

        int total1 = h1 * 3600 + m1 * 60 + s1;
        int total2 = h2 * 3600 + m2 * 60 + s2;

        return (total2 - total1);
    }
};