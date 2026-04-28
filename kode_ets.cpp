#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<string> antrian;

    antrian.push("A");
    cout << "Mahasiswa A masuk ke antrian\n";
    cout << "Front = " << antrian.front() << endl;
    cout << "Rear = " << antrian.back() << endl;
    antrian.push("B");
    cout << "Mahasiswa B masuk ke antrian\n";
    cout << "Front = " << antrian.front() << endl;
    cout << "Rear = " << antrian.back() << endl;
    antrian.push("C");
    cout << "Mahasiswa C masuk ke antrian\n";
    cout << "Front = " << antrian.front() << endl;
    cout << "Rear = " << antrian.back() << endl;

    cout << "Antrian awal: ";
    queue<string> temp = antrian;
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;

    cout << "Mahasiswa " << antrian.front() << " dilayani\n";
    antrian.pop();
    cout << "Front = " << antrian.front() << endl;
    cout << "Rear = " << antrian.back() << endl;

    antrian.push("D");
    cout << "Mahasiswa D masuk ke antrian\n";

    cout << "Antrian sekarang: ";
    temp = antrian;
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
    cout << "Front = " << antrian.front() << endl;
    cout << "Rear = " << antrian.back() << endl;
    return 0;
}