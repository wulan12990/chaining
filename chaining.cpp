#include <iostream>
#include <list>
using namespace std;

int hashFunction(string key) {
    int sum = 0;
    for (char c : key)
        sum += c;
    return sum % 10;
}

int main() {
    string data[] = {"Ando","Beni","Citra","Doni","Eka","Eko","Gina","Intan","Joko","Kevin"};
    list<string> table[10];

    for (int i = 0; i < 10; i++) {
        int h = hashFunction(data[i]);
        table[h].push_back(data[i]);
    }

    for (int i = 0; i < 10; i++) {
        cout << i << " : ";
        for (auto x : table[i]) {
            cout << x << " -> ";
        }
        cout << endl;
    }
}