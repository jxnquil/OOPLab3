#include <string>

#include "Users/User.h"

using namespace std;

class Playlist;

class Admin : public User
{
private:

    vector<Playlist> playlists;
    int auditions_count;

public:

    // Конструктор
    Admin(const string& name, const string& login, const string& password, const string& email);

    // Геттеры

    

    // Сеттеры

    // Методы
    void printInfo();
    void createLabel();

};