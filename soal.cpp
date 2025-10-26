#include <Iostream>
#include <cmath>
using namespace std;

// konstanta phi
const double phi = 3.1416;

// Fungsi untuk menghitung jarak antara dua titik
double jarak (double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));     // pow / power = bilangan pangkat, contoh pow(3,2) = 3^2 = 9
}

// Fungsi untuk menghitung jari-jari lingkaran
double radius(double xCenter, double yCenter, double xPoint, double yPoint){
    return jarak(xCenter, yCenter, xPoint, yPoint);
}

// Fungsi untuk menghitung keliling lingkaran
double keliling(double r) {
    return 2 * phi * r;
}

// Fungsi untuk menghitung luas lingkaran
double luas(double r) {
    return phi * pow (r, 2);
} 

// Fungsi Utama
int main () {
    double xCenter, yCenter, xPoint, yPoint;

    cout << "Masukkan koordinat titik pusat (x1 y1) : ";
    cin >> xCenter >> yCenter;
    cout << "Masukkan titik di lingkaran (x2 y2): ";
    cin >> xPoint >> yPoint;

    // hitung radius, diameter, keliling, dan luas
    double r = radius (xCenter, yCenter, xPoint, yPoint);
    double d = 2 * r;
    double c = keliling(r);
    double a = luas(r);

    // menampilkan hasil atau output
    cout << "Radius atau Jari-jari = " << r << endl;
    cout << "Diameter = " << d << endl;
    cout << "Keliling = " << c << endl;
    cout << "Luas = " << a << endl;

    return 0;
}