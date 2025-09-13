#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    string tahmin;
    cout << "Yazi mi Tura mi? (yazi/tura): ";
    cin >> tahmin;

    string sonuc = (rand() % 2 == 0) ? "yazi" : "tura";
    cout << "Para havada... Sonuc: " << sonuc << endl;

    if (tahmin == sonuc) cout << "Tebrikler, bildiniz!\n";
    else cout << "Uzgunum, bilemediniz.\n";

    return 0;
}