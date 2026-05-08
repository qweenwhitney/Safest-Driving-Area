#include <iostream>
#include <string>
using namespace std;

void getRegionInfo(string& regionName, int& accidents);
bool isLower(int value1, int value2);
void showLowest(string regionName, int accidents);

int main()
{
    const int NUM_REGIONS = 5;

    string regionName;
    string safestRegion;
    int accidents;
    int lowestAccidents;

    cout << "Safest Driving Area Program" << endl;

    for (int count = 1; count <= NUM_REGIONS; count++)
    {
        cout << endl;
        cout << "Region " << count << endl;

        getRegionInfo(regionName, accidents);

        if (count == 1)
        {
            safestRegion = regionName;
            lowestAccidents = accidents;
        }
        else if (isLower(accidents, lowestAccidents))
        {
            safestRegion = regionName;
            lowestAccidents = accidents;
        }
    }

    cout << endl;
    showLowest(safestRegion, lowestAccidents);

    return 0;
}

void getRegionInfo(string& regionName, int& accidents)
{
    cout << "Enter the name of the region: ";
    cin >> regionName;

    cout << "Enter the number of accidents: ";
    cin >> accidents;

    while (accidents <= 0)
    {
        cout << "Invalid input. The number of accidents must be greater than 0." << endl;
        cout << "Enter the number of accidents: ";
        cin >> accidents;
    }
}

bool isLower(int value1, int value2)
{
    return value1 <= value2;
}

void showLowest(string regionName, int accidents)
{
    cout << "The safest driving area is " << regionName << "." << endl;
    cout << "It had " << accidents << " reported accidents." << endl;
}