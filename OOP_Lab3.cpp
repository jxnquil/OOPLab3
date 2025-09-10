#include "Windows.h"
#include <iostream>
#include <string>
#include <stdlib.h>
#include <conio.h>
//#include <portaudio.h>
//#include <sndfile.h>
#include "time.h"
#include <vector>
#define maximum 100


#include "users/Admin.h"
#include "users/Listener.h"
#include "users/LabelOwner.h"


using namespace std;

/*
void main_menu()
{
    int choice;
    cout << "Авторизация:" << endl;
    cout << "1 - Пользователь" << endl;
    cout << "2 - Администратор" << endl;
    cout << "3 - Представитель лейбла" << endl;
    cout << "4 - Музыкант" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
        if (user_authorization() == 0)
        {
            user_menu();
        }
        break;
    case 2:
        if (admin_authorization() == 0)
        {
            admin_menu();
        }
        break;
    case 3:
        if (label_authorization() == 0)
        {
            label_menu();
        }
        break;
    case 4:
        if (musician_authorization() == 0)
        {
            musician_menu();
        }
        break;
    default:
        break;
    }
}
*/
void QuickMenu()
{

}


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Статические классы
    /*
    Label static_label("Static Label", "static", "pass");
    cout << "Создан лейбл: \"" << static_label.getName() << "\"" << endl;
    cout << "Логин: " << static_label.getLogin() << endl;
    cout << "Пароль: " << static_label.getPassword() << endl;

    // Массив классов

    vector<Label> labels;
    labels.push_back(Label("Label 1", "login1", "pass1"));
    labels.push_back(Label("Label 2", "login2", "pass2"));

    print_labels(labels, 2);
    */
    User firstUser("Первый", "Логин", "1234", "@mail.ru");
    
    Admin firstAdmin("Первый Админ", "Логин Админа", "1234 Адм", "адм@mail.ru");


    return 0;
}

