#include <iostream>
#include "time.h"
#include <vector>
#include <iomanip>
#include <random>
#include <string>

#include "functions.h"

using namespace std;

//#include "portaudio.h"
//#include "sndfile.h"

string ID_generator()
{
    std::random_device rd;  // Источник энтропии
    std::mt19937 gen(rd()); // Генератор псевдослучайных чисел
    std::uniform_int_distribution<> distrib(0, 99999999); // Диапазон от 0 до 99,999,999

    int num = distrib(gen); // Генерируем случайное число
    std::string id = std::to_string(num); // Преобразуем в строку

    // Дополняем ведущими нулями, если число короче 8 цифр
    while (id.length() < 8) {
        id = "0" + id;
    }

    return id;
}

//Методы Лэйблов


/*
void delete_label(vector<Label>& labels, int label_ID)
{
    for (auto it = labels.begin(); it != labels.end(); ++it)
    {
        if (it->label_ID == label_ID)
        {
            cout << "Удален лейбл: " << it->name << " (ID: " << it->label_ID << ")\n";
            labels.erase(it);
            return;
        }
    }
    cout << "Лейбл с ID " << label_ID << " не найден.\n";
}
*/

/*
void print_labels(const vector<Label>& labels)
{
    using std::cout;
    using std::endl;
    using std::setw;
    using std::left;

    if (labels.empty()) 
    {
        cout << "Нет доступных лейблов.\n";
        return;
    }

    // Шапка таблицы
    cout << "------------------------------------------------------------------------------------\n";
    cout << "| " << left << setw(10) << "ID"
        << "| " << setw(30) << "Название лейбла"
        << "| " << setw(20) << "Логин"
        << "| " << setw(15) << "Музыкантов" << "|\n";
    cout << "------------------------------------------------------------------------------------\n";

    int count = 0;
    // Данные лейблов
    for (const auto& label : labels) 
    {
        count++;
        cout << "| " << left << setw(10) << label.getLabelID()
            << "| " << setw(30) << label.getName()
            << "| " << setw(20) << label.getLogin()
            << "| " << setw(15) << label.getMusiciansCount() << "|\n";
    }

    cout << "------------------------------------------------------------------------------------\n";
    cout << "Всего лейблов: " << count << endl << endl;
}

void print_listeners(const vector<Listener*>& listeners)
{
    using std::cout;
    using std::endl;
    using std::left;
    using std::setw;

    if (listeners.empty()) 
    {
        cout << "Нет пользователей для отображения.\n";
        return;
    }

    cout << "----------------------------------------------------------------------------------------------\n";
    cout << "| " << left << setw(10) << "ID"
        << "| " << setw(25) << "Имя"
        << "| " << setw(20) << "Логин"
        << "| " << setw(30) << "Email" << "|\n";
    cout << "----------------------------------------------------------------------------------------------\n";

    int count = 0;
    for (const auto* listener : listeners) 
    {
        count++;
        cout << "| " << left << setw(10) << listener->getUserID()
            << "| " << setw(25) << listener->getName()
            << "| " << setw(20) << listener->getLogin()
            << "| " << setw(30) << listener->getEmail() << "|\n";
    }

    cout << "----------------------------------------------------------------------------------------------\n";
    cout << "Всего пользователей: " << count << "\n\n";
}
*/

/*
void delete_listener(vector<Listener>& listeners, int user_ID)
{
    for (auto it = listeners.begin(); it != listeners.end(); ++it)
    {
        if (it->user_ID == user_ID)
        {
            cout << "Удален пользователь: " << it->name << " (ID: " << it->user_ID << ")\n";
            listeners.erase(it);
            return;
        }
    }
    cout << "Пользователь с ID " << user_ID << " не найден.\n";
}
*/

