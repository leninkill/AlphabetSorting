#include <iostream>
#include <string>

using namespace std;

int main()
{
    string array[8] = { "Pushkin", "Lermontov", "Gogol", "Chechov", "Leskov", "Nekrasov", "Turgenev", "Griboedov" };
    int size = 8;

    string alphabet = { "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz" };

    cout << alphabet.find("ABC") << endl;

    if (alphabet.find(array[0][0]) < alphabet.find(array[1][0]) ) {
        cout << array[0] << " the first" << endl;
    }
    else {
        cout << array[1] << " the first" << endl;
    }

    int len = array[1].length() < array[4].length() ? array[1].length() : array[4].length();

    for (int i = 0; i < len + 1; i++) {
        if (alphabet.find(array[1][i]) < alphabet.find(array[4][i])) {
            cout << array[1] << " the first" << endl;
            break;
        }
        else if (alphabet.find(array[1][i]) > alphabet.find(array[4][i])) {
            cout << array[4] << " the first" << endl;
            break;
        }
    }

    return 0;
}