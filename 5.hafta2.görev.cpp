#include <iostream>
using namespace std;

double ucgenAlani(double taban, double yukseklik) {
    return 0.5 * taban * yukseklik;
}

int main() {
    double taban = 10.0, yukseklik = 5.0;
    cout << "ucgenAlan: " << ucgenAlani(taban, yukseklik) << endl;
    return 0;
}
