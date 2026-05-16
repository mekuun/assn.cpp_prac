#include <iostream>
#include <string>

using std::string, std::cin, std::cout, std::endl;

int main() {
    int k;
    string encryptedMessage;

    cin >> k;

    cin.ignore();
    getline(cin, encryptedMessage);

    for (char& c : encryptedMessage) {
        if (isupper(c)) {
            c = 'A' + (c - 'A' - k + 26) % 26;
        }
        else if (islower(c)) {
            c = 'a' + (c - 'a' - k + 26) % 26;
        }
    }

    cout << encryptedMessage << endl;

    return 0;
}
