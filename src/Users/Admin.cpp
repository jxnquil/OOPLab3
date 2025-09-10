#include "Users/Admin.h"

Admin::Admin(const string& name, const string& login, const string& password, const string& email) : User(name, login, password, email)
{
	setUserID("ADM" + getUserID());
}

void Admin::printInfo()
{
    cout << "=== Информация об администраторе ===" << endl;
    cout << "ID: " << getUserID() << endl;
    cout << "Имя: " << getName() << endl;
    cout << "Логин: " << getLogin() << endl;
    cout << "Email: " << getEmail() << endl;
    cout << "----------------------------------------" << endl;
}

void Admin::createLabel()
{

}
