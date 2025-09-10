#include <string>
#include <vector>
#include <iostream>

#include "../../functions.h"
using namespace std;

class User 
{
private:
    string user_ID;
    string name;
    string login;
    string password;
    string email;
public:
    // Конструктор
    User(const string& name, const string& login, const string& password, const string& email);

    // Геттеры
    string getUserID() const { return user_ID; }
    string getName() const { return name; }
    string getLogin() const { return login; }
    string getPassword() const { return password; }
    string getEmail() const { return email; }

    // Сеттеры
    void setName(const string& newName);

    void setLogin(const string& newLogin);

    void setPassword(const string& newPassword);

    void setUserID(const string& newID);

    // Проверка авторизации
    bool checkAuthentication(const string& inputLogin, const string& inputPassword);
};
