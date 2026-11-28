#include <iostream>
using namespace std;

int main()
{
    int level;
    int sum = 0;
    int count = 0;
    double average;
    int choice;
    bool emergency = false;

    do
    {
        cout << "\n============================\n";
        cout << "   SMART WATER TANK SYSTEM\n";
        cout << "============================\n";
        cout << "1. Start Water Level Reading\n";
        cout << "2. Show Average Reading\n";
        cout << "3. Exit Program\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:

                sum = 0;
                count = 0;
                emergency = false;

                cout << "\nMonitoring Started!\n";
                cout << "Enter -1 for Emergency Stop\n";

                for(int i = 1; i <= 10; i++)
                {
                    cout << "\nSensor Reading "
                         << i << ": ";

                    cin >> level;

                    if(level == -1)
                    {
                        emergency = true;
                        cout << "\nEMERGENCY STOP!\n";
                        cout << "Motor is OFF\n";
                        break;
                    }

                    if(level < 0 || level > 100)
                    {
                        cout << "Invalid Reading!\n";
                        i--;
                        continue;
                    }

                    if(level <= 20)
                    {
                        cout << "Motor is ON\n";
                        cout << "Tank is being filled\n";
                    }
                    else if(level >= 80)
                    {
                        cout << "Motor is OFF\n";

                        if(level == 100)
                            cout << "Water Tank is FULL!\n";
                        else
                            cout << "Maximum level reached\n";
                    }
                    else
                    {
                        cout << "Motor is ON\n";
                        cout << "Tank is being filled\n";
                    }

                    sum += level;
                    count++;
                }

                if(!emergency)
                    cout << "\n10 Readings Completed!\n";

                break;

            case 2:

                if(count > 0)
                {
                    average = (double)sum / count;

                    cout << "\nTotal Readings: "
                         << count << endl;

                    cout << "Average Water Level: "
                         << average << "%\n";
                }
                else
                {
                    cout << "\nNo Readings Available!\n";
                }

                break;

            case 3:

                cout << "\nProgram Terminated!\n";
                break;

            default:

                cout << "\nInvalid Menu Choice!\n";
        }

    } while(choice != 3);

    return 0;
}
