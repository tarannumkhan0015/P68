#include <iostream>
using namespace std;
class Booking
{
    private:
    string instID;
    string instName;
    string userName;
    int startHr;
    int duration;
    
    public:
    Booking(string id, string name, string user, int start, int dur)
    {
        instID = id;
        instName = name;
        userName = user;
        startHr = start;
        duration = dur;
    }
};

class Instrument
{
    private:
    string id;
    string name;
    bool bookedHrs[24];
    static int totalBookedHrs;

    public:
    Instrument(string instID, string instName)
    {
        id = instID;
        name = instName;
        for(int i = 0; i < 24; i++)
        {
            bookedHrs[i] = false;
        }
    }

    static int getTotalBookedHrs()
    {
        return totalBookedHrs;
    }
    
};