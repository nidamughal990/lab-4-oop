#include <iostream>
using namespace std;

class Printer {
public:
    void printdocument() {
        cout << "Printing document..." << endl;
    }
};

class Scanner {
public:
    void scan_document() {
        cout << "Scanning document..." << endl;
    }
};

class Photocopier : public Printer, public Scanner {
public:
    void photocopy() {
        cout << "Starting photocopy process:" << endl;
        scan_document();
        printdocument();
        cout << "Photocopy completed." << endl;
    }
};

int main() {
    Photocopier pc;

    cout << "Calling printdocument():" << endl;
    pc.printdocument();

    cout << "\nCalling scan_document():" << endl;
    pc.scan_document();

    cout << "\nCalling photocopy():" << endl;
    pc.photocopy();

    return 0;
}
