
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double area, rainfall, efficiency;
    double demand, harvested, annualDemand, percentage;
    int people;

    cout << "Enter Rooftop Area (m2): ";
    cin >> area;

    cout << "Enter Annual Rainfall (mm): ";
    cin >> rainfall;

    cout << "Enter Collection Efficiency (%): ";
    cin >> efficiency;

    cout << "Enter Number of People: ";
    cin >> people;

    cout << "Enter Daily Water Consumption (litres): ";
    cin >> demand;

    efficiency = efficiency / 100;

    harvested = (area * rainfall * efficiency) / 1000;

    annualDemand = people * demand * 365 / 1000.0;

    percentage = (harvested / annualDemand) * 100;

    cout << fixed << setprecision(2);

    cout << "\n--- Rainwater Harvesting Report ---\n";

    cout << "Rooftop Area: " << area << " m2";
    cout << "\nAnnual Rainfall: " << rainfall << " mm";
    cout << "\nCollection Efficiency: " << efficiency * 100 << "%";

    cout << "\n\nRainwater Harvested: " << harvested << " m3";
    cout << "\nAnnual Water Demand: " << annualDemand << " m3";

    cout << "\nWater Demand Fulfilled: " << percentage << "%";

    cout << "\n\n--- Water Conservation Measures ---\n";
    cout << "1. Install rainwater storage tanks.\n";
    cout << "2. Use water-saving taps and showers.\n";
    cout << "3. Repair leaking pipes.\n";
    cout << "4. Reuse treated wastewater.\n";
    cout << "5. Use rainwater for gardening.";

    return 0;
}
