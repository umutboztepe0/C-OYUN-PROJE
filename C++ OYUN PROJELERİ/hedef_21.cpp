#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int toplam = 0, kart;
    char secim;

    cout << "== Hedef 21 Oyunu ==\n";

    do {
        kart = rand() % 11 + 1; // 1-11 arası kart
        toplam += kart;
        cout << "Cekilen kart: " << kart << " | Toplam: " << toplam << endl;

        if (toplam >= 21) break;

        cout << "Devam etmek ister misin? (e/h): ";
        cin >> secim;
    } while (secim == 'e');

    if (toplam == 21) cout << "Tebrikler! 21 yaptin 🎉\n";
    else if (toplam > 21) cout << "Fazla gitti, kaybettin 😢\n";
    else cout << "Oyun bitti. Toplam: " << toplam << endl;

    return 0;
}