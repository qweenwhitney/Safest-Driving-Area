#include <iostream>
#include <string>
using namespace std;

// Function prototypes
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

/*
Purpose:
Prompts the user for a region name and the number of accidents reported in that region.

Preconditions:
None.

Postconditions:
The accident count is greater than 0.
The validated region name and accident count are returned through reference parameters.
*/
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

/*
Purpose:
Determines whether one accident count is less than or equal to another.

Preconditions:
Both values represent validated accident counts.

Postconditions:
Returns true if value1 is less than or equal to value2.
Returns false otherwise.
*/
bool isLower(int value1, int value2)
{
    return value1 <= value2;
}

/*
Purpose:
Displays the name of the safest region and its number of accidents.

Preconditions:
The regionName corresponds to the region with the lowest accident count.

Postconditions:
The safest region and accident count are displayed to the console.
*/
void showLowest(string regionName, int accidents)
{
    cout << "The safest driving area is " << regionName << "." << endl;
    cout << "It had " << accidents << " reported accidents." << endl;
}