#include "entities/Musician.h"
#include "entities/Label.h"
#include "../../functions.h"

#include <iostream>
#include <iomanip>

Label::Label(const string& name, const string& login, const string& password)
{
    this->label_ID = ID_generator();
    this->name = name;
    this->login = login;
    this->password = password;
    this->musicians_or_groups_count = 0;
}

void Label::printMusicians()
{
    using std::cout;
    using std::endl;
    using std::setw;
    using std::left;

    if (musicians.empty())
    {
        cout << "Лейбл " << name << " не имеет зарегистрированных музыкантов.\n";
        return;
    }

    // Шапка таблицы
    cout << "-----------------------------------------------------------------\n";
    cout << "| Музыканты лейбла: " << setw(43) << left << name << " |\n";
    cout << "-----------------------------------------------------------------\n";
    cout << "| " << setw(5) << left << "ID"
        << "| " << setw(25) << "Имя"
        << "| " << setw(20) << ""
        << "| " << setw(10) << "" << " |\n";
    cout << "-----------------------------------------------------------------\n";

    int count = 0;
    // Данные лейблов
    for (const auto& musician : musicians) 
    {
        //cout << "| " << setw(5) << left << musician.getID()
            //<< "| " << setw(25) << musician.getName()
            //<< "| " << setw(20) << musician.getGenre()
            //<< "| " << setw(10) << musician.getRating() << " |\n";
    }

    cout << "-----------------------------------------------------------------\n";
    cout << "Всего музыкантов: " << musicians_or_groups_count << "\n\n";
}
