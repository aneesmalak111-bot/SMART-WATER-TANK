
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int level;
    int sum = 0;
    int count = 0;
    double average;
    int choice;
    bool motorOn = false;

    do
    {
        cout << "\n================================\n";
        cout << "     SMART WATER TANK SYSTEM\n";
        cout << "================================\n";
        cout << "1. Start / Continue Monitoring\n";
        cout << "2. Calculate Average Reading\n";
        cout << "3. Exit Program\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(count == 10)
                {
                    cout << "\nAll 10 readings completed!\n";
                    break;
                }

                cout << "\nMonitoring Started!\n";
                cout << "Enter -1 for Emergency Stop.\n";

                for(int i = count + 1; i <= 10; i++)
                {
                    cout << "\nSensor Reading " << i << ": ";
                    cin >> level;

                    if(level == -1)
                    {
                        motorOn = false;

                        cout << "\n!!! EMERGENCY STOP !!!\n";
                        cout << "Motor is OFF.\n";
                        cout << "Monitoring Paused.\n";

                        break;
                    }

                    if(level < 0 || level > 100)
                    {
                        cout << "Invalid Reading! Enter 0-100.\n";
                        i--;
                        continue;
                    }

                    // Motor Hysteresis Control
                    if(level <= 20)
                    {
                        motorOn = true;
                    }
                    else if(level >= 80)
                    {
                        motorOn = false;
                    }

                    cout << "Water Level: " << level << "%\n";

                    if(motorOn)
                    {
                        cout << "Motor Status: ON\n";
                        cout << "Water tank is being filled.\n";
                    }
                    else
                    {
                        cout << "Motor Status: OFF\n";

                        if(level == 100)
                        {
                            cout << "Water Tank is FULL!\n";
                        }
                        else if(level >= 80)
                        {
                            cout << "Maximum water level reached.\n";
                        }
                        else
                        {
                            cout << "Motor is waiting for low level.\n";
                        }
                    }

                    sum += level;
                    count++;
                }

                if(count == 10)
                {
                    cout << "\nAll 10 Readings Completed!\n";
                    cout << "Monitoring Finished.\n";
                }

                break;

            case 2:

                if(count > 0)
                {
                    average = (double)sum / count;

                    cout << "\nWATER TANK REPORT\n";
                    cout << "Total Readings: " << count << endl;

                    cout << fixed << setprecision(2);

                    cout << "Average Water Level: "
                         << average << "%\n";
                }
                else
                {
                    cout << "\nNo readings available!\n";
                }

                break;

            case 3:

                motorOn = false;

                cout << "\nProgram Terminated.\n";
                cout << "Motor Status: OFF\n";

                break;

            default:

                cout << "\nInvalid Menu Choice!\n";
        }

    } while(choice != 3);

    return 0;
}
