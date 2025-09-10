#include "Users/User.h"

User::User(const string& name, const string& login, const string& password, const string& email)
{
    this->user_ID = ID_generator();
    this->name = name;
    this->login = login;
    this->password = password;
    this->email = email;
}

void User::setName(const string& newName)
{
    if (!newName.empty()) 
    {
        name = newName;
    }
}

void User::setLogin(const string& newLogin)
{
    if (!newLogin.empty()) 
    {
        login = newLogin;
    }
}

void User::setPassword(const string& newPassword)
{
    //if (newPassword.length() >= 6) 
    //{
        password = newPassword;
    //}
}

void User::setUserID(const string& newID)
{
    user_ID = newID;
}

bool User::checkAuthentication(const string& inputLogin, const string& inputPassword)
{
    return (login == inputLogin && password == inputPassword);
}
