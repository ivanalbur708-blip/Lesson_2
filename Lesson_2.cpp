#include <iostream>
#include <Windows.h>
//enum Color{Red = 5,Green = 10, Blue = 15 ,Purple = 20};
//
//enum Status {
//    Unkonwn = -1,
//    Online = 1,
//    Offline = 0
//};
//
//namespace MyNamespace {
//    enum Status {
//        Unkonwn = -1,
//        Online = 1,
//        Offline = 0
//    };
//    int intVar;
//    double doubleVar;
//enum Status {
//    Online,Offline
//};
using namespace std;
//// and - &&
//// or - ||
////not - !
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int day;
    cin >> day;

    switch (day) {
    case 1: cout << "Monday"; break;
    case 2: cout << "Monday1"; break;
    case 3: cout << "Monday2"; break;
    case 4: cout << "Monday3"; break;
    case 5: cout << "Monday4"; break;
    case 6: cout << "Monday5"; break;
    case 7: cout << "Monday6"; break;
    default: cout << "No!"; break;
    }
    cout << '\n';
}
//{
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//
//    bool IsOnline;
//    cin >> IsOnline;
//
//    Status status = (IsOnline) ? Online : Offline;
//
//    cout << status << '\n';

    //int num;
    //cin >> num;

    //cout << ((num % 2 == 0) ? "Number parne\n" : "NUmber neparne\n");
    //if (num % 2 == 0) {
    //    cout << "Number parne\n";
    //}
    //else {
    //    cout << "Number neparne\n";
    //}
    //bool IsOnline = true;

    //if (!IsOnline) {
    //    cout << "User Online\n";
    //}

    //int userStatus;
    //cin >> userStatus;

    //if (userStatus == -1 || userStatus == 1) 
    //{
    //    cout << "User offline\n";
    //}

    //setlocale(0, "uk - uk");

    //setlocale(LC_ALL, "RU");

    //cout << "Привіт світе!" << '\n';
    //int cout = 10;

    //MyNamespace::Status userStatus = MyNamespace::Online;

    //Color color = Red;

    //std::cout << color << '\n';

    //std::cout << sizeof(color) << '\n';

    //int integer = (int)7.8;
    ////int integer = 7.8;

    //cout << 10 / 3.0 << '\n';

    //cout << typeid(integer).name() << ' ' << integer << '\n';
    //int num1, num2;

    //cin >> num1 >> num2;

    //if (num1 == num2) {
    //    cout << "Numbers ==";
    //}
    //else {
    //    cout << "Numbers =! \n";
    //}

//    int num;
//    cin >> num;
//
//    if (num > 5 && num < 15) {
//        cout << "Number true\n";
//    }
//    else {
//        cout << "Number false\n";
//    }
//
//}
//
