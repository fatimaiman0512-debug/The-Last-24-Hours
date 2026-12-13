#include <iostream>
using namespace std;

int main()
{
    string locations[4] = {
        "Digital Archive",
        "Detective Office",
        "City Cafe",
        "Parking Area"
    };

    string suspects[3] = {
        "Faraz Qureshi",
        "Bilal Ahmed",
        "Zain Malik"
    };

    int choice;

    cout << "============================\n";
    cout << "     THE LAST 24 HOURS\n";
    cout << "============================\n";

    cout << "\nINVESTIGATION LOCATIONS\n";

    for(int i = 0; i < 4; i++)
    {
        cout << i + 1 << ". " << locations[i] << endl;
    }

    cout << "\nChoose a location: ";
    cin >> choice;

    if(choice >= 1 && choice <= 4)
        cout << "Location selected: "
             << locations[choice - 1] << endl;
    else
        cout << "Invalid choice!\n";

    cout << "\nSUSPECTS\n";

    for(int i = 0; i < 3; i++)
    {
        cout << i + 1 << ". " << suspects[i] << endl;
    }

    cout << "\nWho is responsible? ";
    cin >> choice;

    if(choice == 1)
        cout << "\nCASE SOLVED! Faraz is responsible.\n";
    else
        cout << "\nWrong suspect!\n";

    return 0;
}
