#include <string>
#include <vector>

#include "entities/Track.h"

using namespace std;

class Track;

class Playlist
{
private:
    string name;
    string playlist_ID;
    string author;
    vector<Track> tracks;
    int auditions_count;
public:

    // Конструктор
    Playlist(const std::string& name, const std::string& author);

    // Геттеры
    string getName() const { return name; }
    string getAuthor() const { return author; }
    string getPlaylistID() const { return playlist_ID; }
    int getAuditionsCount() const { return auditions_count; }
    int getTracksCount() const { return tracks.size(); }

    // Сеттеры


    // Методы
    void addTrack(const Track& track);
    void removeTrack(int track_ID);
    void printInfo() const;
};