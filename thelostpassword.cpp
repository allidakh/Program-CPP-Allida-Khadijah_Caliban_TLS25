#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c){
    c = tolower(c);
    return c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o';
}

string reverseString(string s){
    string hasil = "";
    for (int i = s.length() - 1; i >= 0; i--){
        hasil += s[i];
    }
    return hasil;
}

string encrypt(string kata) {
    char huruf_awal = kata[0];
    int ascii_awal = (int)huruf_awal;

    string tanpa_vokal = "";
    for (char c : kata) {
        if (!isVowel(c)) tanpa_vokal += c;
    }

    string dibalik = reverseString (tanpa_vokal);

    string ascii_str = to_string(ascii_awal);
    int tengah = dibalik.length() / 2;
    string hasil = dibalik.substr(0, tengah) + ascii_str + dibalik.substr(tengah);
    return hasil;
}

void decrypt(string sandi) {
    string angka = "";
    int i = 0;
    while (i < sandi.length() && !isdigit(sandi[i])) i++;
    while (i < sandi.length() && isdigit(sandi[i])){
        angka += sandi[i];
        sandi.erase(i,1);
    }
    string asli_konsonan = reverseString (sandi);

    char huruf_awal = angka.empty() ? '?' : (char)stoi(angka);
    cout << "Huruf pertama asli :" << huruf_awal << endl;
    cout << "Konsonan asli :" << asli_konsonan << endl;
    cout << "Rekonstruksi parsial :" << huruf_awal + asli_konsonan << endl;
}

int main(){
    int pilihan;
    cout << "Pilih mode (1: Enskripsi, 2: Deskripsi):";
    cin >> pilihan;
    cin.ignore();

    if (pilihan == 1){
        string kata;
        cout << "Masukkan kata :";
        getline(cin, kata);
        string hasil = encrypt(kata);
        cout << "Hasil sandi :" << hasil << endl;
    } else if (pilihan == 2){
        string sandi;
        cout << "Masukkan sandi :";
        getline(cin, sandi);
        decrypt (sandi);
    } else {
        cout << "pilihan tidak valid" << endl;
    }
    return 0;
}