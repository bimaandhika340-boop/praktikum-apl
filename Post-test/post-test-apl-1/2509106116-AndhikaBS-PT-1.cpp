#include <iostream>
using namespace std;

int main() {
    string user = "andhika", pass = "116";
    string u, p;
    int kesempatan = 3;

    // LOGIN 
    while (kesempatan--) {
        cout << "\nLOGIN\n";
        cout << "Nama: "; cin >> u;
        cout << "Password: "; cin >> p;

        if (u == user && p == pass) {
            cout << "Login berhasil!\n";
            break;
        } else {
            cout << "Login salah! Sisa: " << kesempatan << endl;
        }

        if (kesempatan == 0) return 0;
    }

    //  MENU 
    int pilih;
    do {
        cout << "\nMENU KONVERSI\n";
        cout << "1. Meter -> Km & Cm\n";
        cout << "2. Km -> Meter & Cm\n";
        cout << "3. Cm -> Meter & Km\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        double x;
        if (pilih >= 1 && pilih <= 3) {
            cout << "Masukkan nilai: ";
            cin >> x;
        }

        switch (pilih) {
            case 1:
                cout << "Hasil: " << x/1000 << " km, " << x*100 << " cm\n";
                break;
            case 2:
                cout << "Hasil: " << x*1000 << " m, " << x*100000 << " cm\n";
                break;
            case 3:
                cout << "Hasil: " << x/100 << " m, " << x/100000 << " km\n";
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilih != 4);

    return 0;
}