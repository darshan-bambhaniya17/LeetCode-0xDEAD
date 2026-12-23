class Solution {
public:
    int timeToSecond(string time)
    {
        int hour=stoi(time.substr(0,2));
        int min=stoi(time.substr(3,5));
        int sec=stoi(time.substr(6,8));

        return hour*3600+min*60+sec;
    }
    int secondsBetweenTimes(string startTime, string endTime) {
        return timeToSecond(endTime)-timeToSecond(startTime);
    }
};