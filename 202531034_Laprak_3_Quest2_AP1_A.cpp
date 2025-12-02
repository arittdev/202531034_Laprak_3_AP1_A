#include <iostream>
using namespace std;

int main() {
    int umur;

    cout << "Masukkan umur peserta: ";
    cin >> umur;

    if (umur < 10) {
        cout << "Peralatan: Starter Kit" << endl;
    } 
    else {
        if (umur <= 15) {
            cout << "Peralatan: Basic Gear" << endl;
        } 
        else {
            if (umur <= 20) {
                cout << "Peralatan: Pro Gear" << endl;
            } 
            else {
                cout << "Peralatan: Expert Gear" << endl;
            }
        }
    }

    return 0;
}
