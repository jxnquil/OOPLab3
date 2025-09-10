#include "entities/Playlist.h"
#include "../../functions.h"

Playlist::Playlist(const std::string& name, const std::string& author)
{
	this->name = name;
	this->author = author;
	this->auditions_count = 0;
	this->playlist_ID = ID_generator();
}
