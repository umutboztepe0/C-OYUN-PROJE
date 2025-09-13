#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    srand(time(0));
    const int finish = 20;
    int p1=0, p2=0;

    while(p1<finish && p2<finish){
        p1 += rand()%3; // 0-2 adım
        p2 += rand()%3;

        // Pist gösterimi
        cout << "P1: "; for(int i=0;i<p1;i++) cout << "-"; cout << "O\n";
        cout << "P2: "; for(int i=0;i<p2;i++) cout << "-"; cout << "O\n\n";

        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        system("cls");
    }

    if(p1>=finish && p2>=finish) cout << "Berabere!\n";
    else if(p1>=finish) cout << "Player 1 kazandi!\n";
    else cout << "Player 2 kazandi!\n";

    return 0;
}