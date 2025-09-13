#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    string renkler[5] = {"kirmizi","mavi","yesil","sari","turuncu"};
    string secim;

    cout << "Renklerden birini tahmin edin (kirmizi/mavi/yesil/sari/turuncu): ";
    cin >> secim;

    string rastgeleRenk = renkler[rand() % 5];
    cout << "Bilgisayarin rengi: " << rastgeleRenk << endl;

    if(secim == rastgeleRenk) cout << "Tebrikler! Dogru tahmin 🎉\n";
    else cout << "Yanlis tahmin 😢\n";

    return 0;
}