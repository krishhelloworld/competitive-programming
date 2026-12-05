#include<iostream>
#include<filesystem>
#include<fstream>
#define endl '\n'
using namespace std;
namespace fs = std::filesystem;

int main() {
    // cout << fs::current_path().generic_string() << endl;
    fs::path file_path = fs::current_path() / "note.txt";

    ofstream outFile(file_path);
    outFile << "hello from this output of handling.cpp" << endl;
    outFile.close();

    ifstream inFile(file_path);
    string line;
    getline(inFile, line);
    cout << line << endl;
    return 0;

}
