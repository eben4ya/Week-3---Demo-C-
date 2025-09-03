#include <iostream>

using namespace std;

int main()
{
    // Variables
    // 1. fuel_level (0=empty, 1=low, 2=ok)
    int fuel_level;
    // 2. baterry_status (0=weak, 1= ok)
    bool battery_status;
    // 3. has_spare_battery (0=no, 1= yes)_
    bool has_spare_battery;

    cout << "Turn on hazard lights and place safety.\n";

    // fuel_level
    cout << "Fuel level (0=empty, 1=low, 2=ok):";
    cin >> fuel_level;

    if (fuel_level <= 0)
    {
        // action
        cout << "Fuel empty. Refuel or call assistance.\n";
        return 0; // END
    }

    // battery_status
    cout << "battery status (0=weak, 1= ok):";
    cin >> battery_status;

    if (battery_status == false)
    {
        // action
        cout << "Spare battery available? (0 = no, 1 = yes): ";
        cin >> has_spare_battery;

        if (!has_spare_battery)
        {
            // action
            cout << "No spare battery. Call assistance.\n";
            return 0; // END
        }

        // Replace battery
        cout << "Replacing battery...\n";
    }

    // engine start
    bool engine_starts = (fuel_level >= 1);

    if (engine_starts)
    {
        // action
        cout << "Engine started. Drive to nearest gas station.\n";
    }
    else
    {
        // action
        cout << "Engine failed to start. Call assistance.\n";
    }

    return 0;
}