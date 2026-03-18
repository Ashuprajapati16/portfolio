#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch;

    while ((ch = cin.get()) != '\n' && ch != EOF){

        if (ch == ' ') {
            cout << endl;
            continue;
        }

        if (ch >= 'a' && ch <= 'z') {
            ch -= 32;
        }

        cout << ch;
    }
    return 0;
}