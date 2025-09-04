#include <iostream>
#include <ctime>

using namespace std;

int main() {
    // Lấy thời gian hiện tại
    time_t now = time(0);
    tm* ltm = localtime(&now);

    // In thông điệp chào mừng và thời gian
    cout << "Hello" << endl;
    cout << "Thoi gian hien tai la: " << ltm->tm_hour << ":" 
         << ltm->tm_min << " AM, ngay " << ltm->tm_mday << "/"
         << ltm->tm_mon + 1 << "/" << 1900 + ltm->tm_year << endl;

    return 0;
}