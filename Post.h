#ifndef OOP_POST_H
#define OOP_POST_H

#include "User.h"
#include <vector>
#include <string>

class Post {
private:
	static int id_initializer;
	int id;
	std::string title;
	std::string date;
	std::pair<std::string, std::string> activity;
	std::vector<User*> liked_user;
	std::vector<std::string> comments;
	int like_count; /* 10 at max */
	int comments_count; /* 10 at max */
public:
	Post(std::string title, std::string date, std::pair<std::string, std::string> activity);
	bool like(User *user); /* Input validation only in this function*/
	void display() const;
	void display_liked_users() const;
	bool comment(std::string text);
};


#endif //OOP_POST_H