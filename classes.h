#pragma once
#include <string>
#include <vector>

using namespace std;

class Track 
{
private:
    string filename;
    int duration;
    int track_ID;

public:
    // Геттеры и сеттеры
    string getFilename() const { return filename; }
    void setFilename(const string& f) { filename = f; }
    int getDuration() const { return duration; }
    void setDuration(int d) { duration = d; }
    int getTrackID() const { return track_ID; }
    void setTrackID(int id) { track_ID = id; }
};

class Release 
{
private:
    string name;
    string author;
    string type; // Single, EP, LP
    int release_ID;
    string publisher_label;
    string release_date;
    int count_of_auditions;
    vector<Track> tracks;
    int songs_count;

public:
    // Геттеры и сеттеры
    string getName() const { return name; }
    void setName(const string& n) { name = n; }
    void addTrack(const Track& track) { tracks.push_back(track); }
    // ... остальные методы
};

class Musician 
{
private:
    string name;
    int musician_ID;
    vector<Release> releases;
    int releases_count;

public:
    // Геттеры и сеттеры
    string getName() const { return name; }
    void setName(const string& n) { name = n; }
    void addRelease(const Release& release) { releases.push_back(release); }
    // ... остальные методы
};

class GroupOfMusicians 
{
private:
    string name;
    int group_ID;
    vector<Musician> musicians;
    vector<Release> releases;

public:
    // Конструктор
    GroupOfMusicians(const string& groupName);

    // Методы для работы с музыкантами
    void addMusician(const Musician& musician);
    void removeMusician(int musicianID);
    int getMusiciansCount() const;

    // Методы для работы с релизами
    void addRelease(const Release& release);
    void removeRelease(int releaseID);
    int getReleasesCount() const;

    // Геттеры
    std::string getName() const;
    int getGroupID() const;

    // Сеттеры
    void setName(const string& newName);
};







class Player 
{
private:
    const Track* current_track;
    bool is_playing;
    int volume;
    float speed;

public:
    Player();
    void play(const Track& track);
    void stop();
    void setVolume(int vol);
    void setSpeed(float spd);
    bool isPlaying() const;
};