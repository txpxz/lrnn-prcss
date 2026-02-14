#include <iostream>
#include <io.h>
#include <fcntl.h>
#include <Windows.h>
#include <cmath>

using namespace std;

int main() {
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stderr), _O_U16TEXT);

    wstring cardNumber, date, cvv;

    wcout << L"УЗНАЙ СВОЕ ИМЯ НА ЯЗЫКЕ РОБЛОКС, ПРОСТО СЛЕДУЙ ЭТИМ ШАГАМ:" << endl;
    wcout << endl;
    wcout << L"Введи 16-циферную комбинацию на банковской карточке твоей мамы/папы/бабки/воспитателя (безопасно, правда)" << endl;
    wcin >> cardNumber;
    wcout << L"Введи дату, указанную на этой же карте (4 цифры):" << endl;
    wcin >> date;
    wcout << L"Введи три цифры на заднем обороте карточки:" << endl;
    wcin >> cvv;

    if (cardNumber.length() != 16 || date.length() != 4 || cvv.length() != 3) {
        wcout << L"Твое имя на языке роблокс: СЫН ШЛЮХИ" << endl;
        wcout << L"\nНажмите Enter для выхода...";
        wcin.ignore(1000, L'\n');
        wcin.get();
        return 0;
    }

    for (wchar_t c : cardNumber) {
        if (!isdigit(c)) {
            wcout << L"Твое имя на языке роблокс: СЫН ШЛЮХИ" << endl;
            wcout << L"\nНажмите Enter для выхода...";
            wcin.ignore(1000, L'\n');
            wcin.get();
            return 0;
        }
    }

    for (wchar_t c : date) {
        if (!isdigit(c)) {
            wcout << L"Твое имя на языке роблокс: СЫН ШЛЮХИ" << endl;
            wcout << L"\nНажмите Enter для выхода...";
            wcin.ignore(1000, L'\n');
            wcin.get();
            return 0;
        }
    }

    for (wchar_t c : cvv) {
        if (!isdigit(c)) {
            wcout << L"Твое имя на языке роблокс: СЫН ШЛЮХИ" << endl;
            wcout << L"\nНажмите Enter для выхода...";
            wcin.ignore(1000, L'\n');
            wcin.get();
            return 0;
        }
    }

    wcout << L"ТВОЕ ИМЯ НА ЯЗЫКЕ РОБЛОКС:" << endl;
    wcout << L"Имя: " << cardNumber << endl;
    wcout << L"Фамилия: ДОСТУПНО ТОЛЬКО В ПЛАТНОЙ ПОДПИСКЕ" << endl;
    wcout << L"Отчество: ДОСТУПНО ТОЛЬКО В ПЛАТНОЙ ПОДПИСКЕ" << endl;

    wcout << L"\nНажмите Enter для выхода...";
    wcin.ignore(1000, L'\n');
    wcin.get();
    return 0;
}