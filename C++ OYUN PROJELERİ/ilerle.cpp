#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    srand(time(0));
    int poz = 0, hedef = 20;

    cout << "== Yaris Basladi ==\n";
    while (poz < hedef) {
        poz += rand() % 3; // 0-2 adım ilerleme
        for (int i = 0; i < poz; i++) cout << "-";
        cout << "O\n";
        this_thread::sleep_for(chrono::milliseconds(400));
    }
    cout << "Bitişe ulastiniz! 🏆\n";
    return 0;
}