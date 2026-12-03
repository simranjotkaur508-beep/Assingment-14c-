#include<iostream>
using namespace std;

class Time
{
    int hours, minutes, seconds;

public:

    // Overloading extraction operator
    friend istream& operator>>(istream& in, Time& t)
    {
        cout << "Enter hours: ";
        in >> t.hours;

        cout << "Enter minutes: ";
        in >> t.minutes;

        cout << "Enter seconds: ";
        in >> t.seconds;

        return in;
    }

    // Overloading insertion operator
    friend ostream& operator<<(ostream& out, Time& t)
    {
        out << t.hours << " hours ";
        out << t.minutes << " minutes ";
        out << t.seconds << " seconds";

        return out;
    }
};

int main()
{
    Time t1,t2;

    cin >> t1;
    t2=t1;

    cout << "\nTime is: " << t1;
    cout << "\nTime is: " << t2;

    return 0;
}