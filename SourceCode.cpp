#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string input, content((istreambuf_iterator<char>(ifstream("CSC450_CT5_mod5.txt"))), {});

    cout << "Enter text: ";
    getline(cin, input);

    ofstream("CSC450_CT5_mod5.txt", ios::app) << "\n" << input;

    content = string((istreambuf_iterator<char>(ifstream("CSC450_CT5_mod5.txt"))), {});
    reverse(content.begin(), content.end());

    ofstream("CSC450-mod5-reverse.txt") << content;

    cout << "Files updated successfully.\n";
    return 0;
}