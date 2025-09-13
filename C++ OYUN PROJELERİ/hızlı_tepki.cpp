#include <iostream>
#include <ctime>
#include <cstdlib>
#include <chrono>
#include <thread>
using namespace std;

int main() {
    srand(time(0));
    int bekle = rand()%5 + 2; // 2-6 saniye arası rastgele bekleme

    cout << "Hazir olun... Ekranda GO gorunce hemen Enter'a basin!\n";
    this_thread::sleep_for(chrono::seconds(bekle));

    cout << "GO!\n";
    auto basla = chrono::high_resolution_clock::now();
    cin.get();
    auto bitir = chrono::high_resolution_clock::now();

    chrono::duration<double> sure = bitir - basla;
    cout << "Tepki sureniz: " << sure.count() << " saniye\n";

    return 0;
}