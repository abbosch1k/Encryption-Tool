#include <iostream>
#include <filesystem>
using namespace std;
namespace fs = filesystem;

int main() {
    string path;
    cout << "Enter file path: ";
    getline(cin, path);

    if (fs::exists(path)) {
        cout << "File Size: " << fs::file_size(path) << " bytes\n";
        cout << "Created: " << fs::last_write_time(path).time_since_epoch().count() << "\n";
        cout << "Last Modified: " << fs::last_write_time(path).time_since_epoch().count() << "\n";
        cout << "Is Directory: " << fs::is_directory(path) << "\n";
    } else {
        cout << "File does not exist!\n";
    }
}
