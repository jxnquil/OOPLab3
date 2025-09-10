#include "Users/Listener.h"

Listener::Listener() : User(getName(), getLogin(), getPassword(), getEmail())
{
    createPlaylist("Мой плейлист", getName());
}

void Listener::printInfo()
{
    cout << "=== Информация о слушателе ===" << endl;
    cout << "ID: " << getUserID() << endl;
    cout << "Имя: " << getName() << endl;
    cout << "Логин: " << getLogin() << endl;
    cout << "Email: " << getEmail() << endl;

    // Вывод статистики по плейлистам
    cout << "\nПлейлисты (" << playlists.size() << "):" << endl;
    cout << "----------------------------------------" << endl;

    if (playlists.empty()) 
    {
        cout << "Нет плейлистов" << endl;
    }
    else 
    {
        // Вывод каждого плейлиста
        for (const auto& playlist : playlists) 
        {
            cout << "Название: " << playlist.getName() << endl;
            cout << "Автор: " << playlist.getAuthor() << endl;
            cout << "Аудиозаписей: " << playlist.getTracksCount() << endl;
            cout << "Прослушиваний: " << playlist.getAuditionsCount() << endl;
            cout << "----------------------------------------" << endl;
        }
    }

    // Вывод общего количества треков
    int totalTracks = 0;
    for (const auto& playlist : playlists) 
    {
        totalTracks += playlist.getTracksCount();
    }
    cout << "Всего треков: " << totalTracks << endl;
}

void Listener::createPlaylist(const std::string& name, const std::string& author)
{
    playlists.emplace_back(name, author);
    cout << "Плейлист \"" << name << "\" создан." << endl;
}

void Listener::addPlaylist(const Playlist& playlist)
{
    playlists.push_back(playlist);
    cout << "Плейлист \"" << playlist.getName() << "\" добавлен." << endl;
}
