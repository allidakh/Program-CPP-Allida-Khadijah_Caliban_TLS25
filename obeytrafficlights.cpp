#include <iostream>
#include <string>
using namespace std;

string getLightColor(int t) {
    int cycle = 103;

    int shifted = (t-45) % cycle;
    if (shifted < 0) shifted += cycle;

    if (shifted < 3) return "kuning";
    else if (shifted < 83) return "merah";
    else return "hijau";
}

int main(){
    cout << "detik ke-:\n";
    int t;
    while (cin >> t){
        cout << "detik" << t << "->" << getLightColor(t) << endl;
    }
    return 0;
}
    