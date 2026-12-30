#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int countWord(const string& s, const string& target) {
    istringstream words(s);
    string word;
    int count = 0;
    while (words >> word) {
        if (word == target) {
            ++count;
        }
    }
    return count;
}

int main() {
    string s, target;
    getline(cin, s);
    cin >> target;
    cout << countWord(s, target) << endl;
    return 0;
}
