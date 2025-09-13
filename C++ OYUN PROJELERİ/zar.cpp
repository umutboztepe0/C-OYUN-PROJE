#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int p1 = rand() % 6 + 1; 
    int p2 = rand() % 6 + 1;

    cout << "Oyuncu 1'in zarı: " << p1 << endl;
    cout << "Oyuncu 2'nin zarı: " << p2 << endl;

    if (p1 > p2) cout << "Oyuncu 1 kazandi!\n";
    else if (p2 > p1) cout << "Oyuncu 2 kazandi!\n";
    else cout << "Berabere!\n";

    return 0;
}