#include <iostream>
#include <cstdlib>  // rand(), srand()
#include <ctime>    // time()

using namespace std;

int main() {
    // Rastgele sayı üretimi için seed
    srand(time(0));
    int secretNumber = rand() % 100 + 1; // 1 ile 100 arasında sayı
    int guess;
    int attempts = 0;

    cout << "1 ile 100 arasında bir sayi tahmin edin!" << endl;

    do {
        cout << "Tahmininizi girin: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Daha kucuk bir sayi deneyin." << endl;
        } else if (guess < secretNumber) {
            cout << "Daha buyuk bir sayi deneyin." << endl;
        } else {
            cout << "Tebrikler! Sayiyi " << attempts << " denemede buldunuz!" << endl;
        }

    } while (guess != secretNumber);

    return 0;
}