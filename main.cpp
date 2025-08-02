
#include <iostream>
#include <string>
#include <limits>
using namespace std;

//function prototypes
void GetRegionData(string& regionName, int& accidentCount);
bool isLower(int value1, int value2);
void showLowest(const string& regionName, int accidentCount);

int main(){
    string regionName;
    int accidentCount;
    
    //receiving first region data
    GetRegionData(regionName, accidentCount);
    
    //initialize lowest region/accident count with first input
    int lowestAccidentCount = accidentCount;
    string lowestRegionName = regionName;
    
    //list other regions
    string regions[] = {"North", "South", "East", "West", "Central"};
    
    //loop through regions
    for (int i = 0; i < 5; i++) {
        GetRegionData(regionName, accidentCount);
        
        //checking if region has lower accident count than the current lowest
        if (isLower(accidentCount, lowestAccidentCount)) {
            lowestRegionName = regionName;
            lowestAccidentCount = accidentCount;
        }
    }
    
    //display safest/lowest region
    showLowest(lowestRegionName, lowestAccidentCount);
    
    return 0;
}

void GetRegionData(string& regionName, int& accidentCount) {
    //receiving region data
    cout << "Enter the region name: ";
    getline(cin, regionName);
    
    //confirm accident number
    do {
        cout << "Enter the number of accidents in " << regionName << " last year: ";
        cin >> accidentCount;
        
        if (cin.fail() || accidentCount < 0) {
            cout << "Invalid input. Please enter a non-negative number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
    } while (true);
}

bool isLower(int value1, int value2) {
    return value1 < value2;
}

void showLowest(const string& regionName, int accidentCount) {
    cout << "The safest region is " << regionName << " with " << accidentCount << " accidents." << endl;
}
