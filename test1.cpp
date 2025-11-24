#include <iostream>
using namespace std;

int main() {
    char c;
    
    while (true) {
        cout << "Enter a character to represent a season (s, m, f, w), or EOF to exit: ";
        cin >> c;
        
        if (cin.eof()) {
            cout << "EOF entered. Exiting...";
            break;
        }
        
        switch (c) {
            case 's':
            case 'S':
                cout << "Spring" << endl;
                break;
            case 'm':
            case 'M':
                cout << "Summer" << endl;
                break;
            case 'f':
            case 'F':
                cout << "Fall" << endl;
                break;
            case 'w':
            case 'W':
                cout << "Winter" << endl;
                break;
            default:
                cout << "The entered character is illegal" << endl;
        }
    }
    
    return 0;
}
