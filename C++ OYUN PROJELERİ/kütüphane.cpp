#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> library;
    int choice;
    string book;

    while (true) {
        cout << "\n=== Mini Kutuphane Oyunu ===\n";
        cout << "1. Kitap ekle\n";
        cout << "2. Kitaplari listele\n";
        cout << "3. Kitap ara\n";
        cout << "4. Cikis\n";
        cout << "Seciminiz: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "Kitap adi: ";
            getline(cin, book);
            library.push_back(book);
            cout << "Kitap eklendi!\n";
        }
        else if (choice == 2) {
            cout << "\nKutuphane Kitaplari:\n";
            for (int i = 0; i < library.size(); i++)
                cout << i+1 << ". " << library[i] << endl;
            if (library.empty()) cout << "Henuz kitap yok!\n";
        }
        else if (choice == 3) {
            cout << "Aranacak kitap adi: ";
            getline(cin, book);
            bool found = false;
            for (auto &k : library) {
                if (k == book) {
                    cout << "Kitap bulundu: " << k << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Kitap bulunamadi!\n";
        }
        else if (choice == 4) {
            cout << "Programdan cikiliyor...\n";
            break;
        }
        else {
            cout << "Gecersiz secim!\n";
        }
    }
    return 0;
}