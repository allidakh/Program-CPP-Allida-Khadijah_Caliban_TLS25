#include <iostream>
using namespace std;

int reverseNUMBER(int num) {
    int reversed = 0;
    bool isNegative = false;
    
    if (num < 0){
        isNegative = true;
        num = -num;
    }
    while (num > 0){
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    if (isNegative) {
        reversed = -reversed;
    }
    return reversed;
}
int main () {
    int n;
    cout << "Masukkan jumlah elemen array :";
    cin >> n;

    int arr[n];
    cout << "Masukkan elemen array :\n";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int sum = 0;

    for (int i = 0; i < n; i++){
        int transformed;
        if (i % 2 == 0) {
            transformed = reverseNUMBER(arr[i]);
        }
        else {
            transformed = arr[i];
        }
        sum += transformed;
    }
    cout << "Hasil jumlah semua elemen transformasi :" << sum << endl;
    return 0;
}