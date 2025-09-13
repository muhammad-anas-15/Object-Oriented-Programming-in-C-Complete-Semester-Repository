#include <iostream>
#include <string>
using namespace std;

bool isValidISBN(string isbn) {
    int weightedSum = 0;
    int weight = 10;

   for (size_t i = 0; i < isbn.length(); ++i) {
        char c = isbn[i];
        if (isdigit(c)) {
            weightedSum += (c - '0') * weight;
            weight--;
        } else if (c == 'x' || c == 'X') {
            weightedSum += 10 * weight;
            weight--;
        }
    }

    return (weightedSum % 11) == 0 && weight == 0;
}

int main() {
    string isbn1 = "0747532699";  // Example ISBN without hyphens
    string isbn2 = "0132856205";  // ISBN for this text (random) without hyphens
    string isbn3 = "0087818095";  // Invalid ISBN without hyphens

    cout << "ISBN 1 is valid: " << boolalpha << isValidISBN(isbn1) << endl;
    cout << "ISBN 2 is valid: " << boolalpha << isValidISBN(isbn2) << endl;
    cout << "ISBN 3 is valid: " << boolalpha << isValidISBN(isbn3) << endl;

    return 0;
}

