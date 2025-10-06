
/*

    given multiple points on a plane, calculate the area of the largest possible triangle

    check each and every one and calculate their area, then store them in a vecotr to sort in decending order later

*/


#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;


float calculateArea(int x1, int y1, int x2, int y2, int x3, int y3) {
    return (abs(float((x1*y2)+(x2*y3)+(x3*y1)-(y1*x2)-(y2*x3)-(y3*x1))))/2.0;
}


int n;
float most = 0.0;
vector<pair<int,int>> coordinates;

int main() {

    cin >> n;

    for (int i = 0; i < n; i++) {
        pair<int,int> point;
        cin >> point.first >> point.second;
        coordinates.push_back(point);
    }

    for (int p1 = 0; p1 < n-2; p1++) {
        for (int p2 = 1; p2 < n-1; p2++) {
            for (int p3 = 2; p3 < n; p3++) {
                most = max(calculateArea(coordinates[p1].first, coordinates[p1].second,
                                         coordinates[p2].first, coordinates[p2].second,
                                         coordinates[p3].first, coordinates[p3].second), most);
            }
        }
    }
   
    cout << fixed << setprecision(3) << most;

    return 0;

}
