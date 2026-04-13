#ifndef OOP_POST_H
#define OOP_POST_H

#include "User.h"
#include <vector>
#include <string>

class Post {
private:
	static int								id_initializer;
	int										id;
	std::string								title;
	std::string								date;
	std::pair<std::string, std::string>		activity; /* type and value */
	std::vector<User*>						liked_users;
	std::vector<std::string>				comments;
	// these two are not required so remove them
	int										like_count; /* 10 at max */
	int										comments_count; /* 10 at max */

public:
	// necessary
	Post						(std::string title, std::string date, std::pair<std::string, std::string> activity);
	~Post						();
	//action
	void display				() const;
	void display_liked_users	() const;
	//response
	bool take_like				(User *user); /* Input validation only in this function*/
	bool take_comment			(std::string text);
	//utility
};


#endif //OOP_POST_H