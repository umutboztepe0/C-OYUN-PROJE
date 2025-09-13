#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int sayi = rand() % 10 + 1; // 1-10 arası
    int secim;

    cout << "1 ile 10 arasinda bir sayi secin: ";
    cin >> secim;

    cout << "Bilgisayarin sayisi: " << sayi << endl;

    if (secim == sayi) cout << "Tebrikler! Kazandiniz 🎉\n";
    else cout << "Kaybettiniz 😢\n";

    return 0;
}