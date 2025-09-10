#include <string>

#include "Users/User.h"
#include "entities/Playlist.h"

using namespace std;

class Playlist;

class Listener : public User
{
private:

    vector<Playlist> playlists;
    int auditions_count;

public:

    // Конструктор
    Listener();

    // Геттеры
    
    int getPlaylistsAuditionsCount() const { return auditions_count; }
    int getPlaylistsCount() const { return playlists.size(); }

    // Сеттеры

    // Методы
    void printInfo();
    void createPlaylist(const string& name, const string& author);
    void addPlaylist(const Playlist& playlist);

};