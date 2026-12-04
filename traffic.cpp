#include <iostream>
#include <string>
using namespace std;

const int MAX_GREEN_TIME = 60;
const int TOTAL_PERIODS = 3;

// Base Class
class Signal
{
public:
    virtual int getGreenTime(int period) = 0;

    virtual string getSignalName() = 0;

    virtual int getVehicleRate() = 0;

    virtual ~Signal() {}
};

// Derived Class 1: Fixed Signal
class FixedSignal : public Signal
{
public:
    int getGreenTime(int period) override
    {
        return 30;
    }

    string getSignalName() override
    {
        return "Fixed Signal";
    }

    int getVehicleRate() override
    {
        return 2;
    }
};

// Derived Class 2: Adaptive Signal
class AdaptiveSignal : public Signal
{
private:
    int trafficDensity[TOTAL_PERIODS] = {20, 50, 80};

public:
    int getGreenTime(int period) override
    {
        int time = 15 + trafficDensity[period] / 2;

        if (time > MAX_GREEN_TIME)
        {
            time = MAX_GREEN_TIME;
        }

        return time;
    }

    string getSignalName() override
    {
        return "Adaptive Signal";
    }

    int getVehicleRate() override
    {
        return 3;
    }
};

// Derived Class 3: Pedestrian Signal
class PedestrianSignal : public Signal
{
private:
    bool pedestrianRequest[TOTAL_PERIODS] =
        {true, false, true};

public:
    int getGreenTime(int period) override
    {
        if (pedestrianRequest[period])
        {
            return 15;
        }

        return 0;
    }

    string getSignalName() override
    {
        return "Pedestrian Signal";
    }

    int getVehicleRate() override
    {
        return 0;
    }
};

// Main Function
int main()
{
    FixedSignal fixed;
    AdaptiveSignal adaptive;
    PedestrianSignal pedestrian;

    // Base class pointers
    Signal *signals[3];

    signals[0] = &fixed;
    signals[1] = &adaptive;
    signals[2] = &pedestrian;

    cout << "====================================\n";
    cout << "     TRAFFIC SIGNAL TIMING PLANNER\n";
    cout << "====================================\n";

    for (int period = 0; period < TOTAL_PERIODS; period++)
    {
        int totalVehicles = 0;

        cout << "\nSimulation Period: " << period + 1 << endl;
        cout << "------------------------------------\n";

        for (int i = 0; i < 3; i++)
        {
            int greenTime = signals[i]->getGreenTime(period);

            int expectedVehicles =
                greenTime * signals[i]->getVehicleRate();

            totalVehicles += expectedVehicles;

            cout << "Signal Type: "
                 << signals[i]->getSignalName() << endl;

            cout << "Green Time: "
                 << greenTime << " seconds" << endl;

            cout << "Expected Vehicles: "
                 << expectedVehicles << endl;

            cout << "------------------------------------\n";
        }

        cout << "Total Expected Vehicles: "
             << totalVehicles << endl;
    }

    cout << "\nSimulation Completed Successfully!\n";

    return 0;
}