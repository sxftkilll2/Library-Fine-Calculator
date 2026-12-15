#include <iostream>
using namespace std;

int calculateFine(int lateDays)
{
    if (lateDays < 0)
        return -1;

    return lateDays * 10;
}

int main()
{
    cout << "Fine for 0 days: Rs. "
         << calculateFine(0) << endl;

    cout << "Fine for 3 days: Rs. "
         << calculateFine(3) << endl;

    cout << "Fine for 5 days: Rs. "
         << calculateFine(5) << endl;

    cout << "Negative days: "
         << calculateFine(-2) << endl;

    return 0;
}














