#include <string>
#include <vector>

#include "entities/Musician.h"

using namespace std;

class Musician;

class Label
{
private:
    string name;
    string login;
    string password;
    string label_ID;
    vector<Musician> musicians;
    int musicians_or_groups_count;

public:
    // Конструктор
    Label(const string& n, const string& l, const string& p);
    // Геттеры
    string getName() const { return name; }
    string getLogin() const { return login; }
    string getPassword() const { return password; }
    string getLabelID() const { return label_ID; }
    int getMusiciansCount() const { return musicians_or_groups_count; }
    // Сеттеры

    // Методы
    void printMusicians();
};