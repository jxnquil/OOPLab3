#pragma once

extern int labels_count;

extern int admins_count;

extern int users_count;

extern int current_user_ID;

std::string ID_generator();

/*

//Методы Лэйблов

Label create_label(const string& name, const string& login, const string& password);

void delete_label(vector<Label>& labels, int label_ID);

void print_labels(const vector<Label>& labels, int count);

void print_musicians_on_this_label(const Label& label);

int label_authorization();

void label_menu();

//Методы Музыкантов

void create_musician();

//void add_musicians_to_label(label _labels[MAX], int labels_count, int* label_musicians_count);

void out_musician_releases();

int musician_authorization();

void musician_menu();

//Методы Групп

void create_group();

void delete_group();

void add_musician_to_group();

void group_menu();

//Методы Релизов

void create_release();

void delete_release();

void unlock_release();

void block_playlist();

void releases_menu();

//Методы Трека

void upload_track();

void delete_track();

void track_menu();

//Методы Плейлистов

void create_playlist(int id);

void delete_playlist(int id);

void change_playlist();

void add_song_to_playlist();

void playlists_menu();

//Методы Пользователей

Listener create_listener(const string& name, const string& login, const string& password);

void print_listeners(const vector<Listener*>& listeners, int count);

void delete_listener();

void out_data_about_this_listener();

void go_to_playlists(int id);

int listener_authorization();

void listener_menu();

//Методы Админов

int create_admin();

void delete_admin();

void out_data_about_this_admin();

int admin_authorization();

void admin_menu();

//Методы Плеера

void play();

void stop();

void next();

void previous();

void change_mode();

void change_volume();

void change_play_speed();
*/