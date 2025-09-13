#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>  // sleep
#include <chrono>  // ms

using namespace std;

int main() {
    srand(time(0));

    const int finishLine = 20;  // Bitiş çizgisi
    int player1 = 0, player2 = 0;

    cout << "Yarismaya hosgeldiniz!" << endl;

    while(player1 < finishLine && player2 < finishLine) {
        // Rastgele ilerleme
        player1 += rand() % 3;  // 0-2 adım
        player2 += rand() % 3;  // 0-2 adım

        // Yarış pistini yazdır
        cout << "\nPlayer1: ";
        for(int i = 0; i < player1; i++) cout << "-";
        cout << "O" << endl;

        cout << "Player2: ";
        for(int i = 0; i < player2; i++) cout << "-";
        cout << "O" << endl;

        this_thread::sleep_for(chrono::milliseconds(500)); // Yavaşlatma
        system("cls"); // Konsolu temizle
    }

    // Kazananı belirle
    if(player1 >= finishLine && player2 >= finishLine) cout << "Berabere!" << endl;
    else if(player1 >= finishLine) cout << "Player 1 kazandi!" << endl;
    else cout << "Player 2 kazandi!" << endl;

    return 0;
}