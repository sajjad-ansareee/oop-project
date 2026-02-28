#ifndef OOP_PAGE_H
#define OOP_PAGE_H

#include "Post.h"
#include <vector>
#include <string>

class User;

class Page {
private:
	static int id_initializer;
	int id;
	User *owner;
	std::string title;
	std::vector<Post*> posts;
	std::vector<User*> liked_by;
public:
	Page(User *owner, std::string title);
	bool check_owner(int id) const;
	void display() const;
	void add_post(Post *post);
	void like(User *user);
	int get_id() const;
};


#endif //OOP_PAGE_H