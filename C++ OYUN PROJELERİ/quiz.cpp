#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int a = rand() % 10 + 1;
    int b = rand() % 10 + 1;
    int cevap;

    cout << a << " + " << b << " = ? ";
    cin >> cevap;

    if (cevap == a + b) cout << "Dogru! 🎉\n";
    else cout << "Yanlis! Dogru cevap: " << a + b << endl;

    return 0;
}