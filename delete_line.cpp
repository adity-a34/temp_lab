#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename, line;
    int lineToDelete, currentLine = 1;

    cout << "Enter filename: ";
    cin >> filename;
    cout << "Enter line number to delete: ";
    cin >> lineToDelete;

    ifstream inFile(filename);
    ofstream outFile("temp.txt");

    while (getline(inFile, line)) {
        if (currentLine != lineToDelete)
            outFile << line << "\n";
        currentLine++;
    }

    inFile.close();
    outFile.close();

    remove(filename.c_str());
    rename("temp.txt", filename.c_str());

    cout << "Line " << lineToDelete << " deleted successfully.\n";
    return 0;
}