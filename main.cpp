#include <iostream>
#include <string>
using namespace std;

//function proto
void GetRegionData(string regionName, int accidentCount, int lowestAccidentCount, string lowestRegionName);
bool isLower(int value1, int value2);)
void showLowest(const strings, regionName, int accidentCount, int lowestAccidentCount,)

int main(){
string regionName;
int accidentCount;
}
//recieving first region data
GetRegionData(regionName, accidentCount,)

//initialuze lowest region/ accident count with first input
int lowestAccidentCount = accidentCount;
string lowestRegionName = regionName;
//list other regions
string regions[]= {"North", "South", "East", "West", "Central"};
//loop through regions
for (int i = 0; i < 5; i++)
getregioninfo(regionName, accidentCount, lowestAccidentCount, lowestRegionName

//checking if region has lower accident count than the current lowest
if (islower(accidentCount, lowestAccidentCount))
lowest region = regionName;
lowest accidents = accidentCount;
//display safest/lowest region
showLowest(lowestRegionName, lowestAccidentCount);

return 0;
}



void GetRegionData(string regionName, int accidentCount, int lowestAccidentCount, string lowestRegionName)
//recieving region data
cout << "Enter the region name: ";
getline(cin, regionName);
//confirm accident number

do{
cout << "Enter the number of accidents: "; << regionName << "last year: ";" cin >> accidentCount;

if (cin.fail() || accidentCount < 0
cout << "Invalid input. Please enter a non-negative number." <<
cin.clear();
cin.ignore(numeric_limits<streamsize>::max(), '\n');
else

cin.ignore(numeric_limits<streamsize>::max(), '\n');
break;
}
while (true);

bool isLower(int value1, int value2)
return value1 < value2;

void showLowest(const string regionName, int accidentCount, int lowestAccidentCount)
cout << "The safest region is " << lowestRegionName << " with " << lowestAccidentCount << " accidents." << endl;

}