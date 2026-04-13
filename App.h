#ifndef OOP_APP_H
#define OOP_APP_H

#include "User.h"
#include "Page.h"
#include "Post.h"
#include <vector>

class App {
private:
	// Users posts and apps are composition in app class
	User				*current_user;
	std::vector<User*>	users;
	std::vector<Page*>	pages;
	std::vector<Post*>	posts;

public:
	// necessary
	App							();
	~App						();
	// action
	void run					();
	void add_user				();
	void set_current_user		();
	void add_page				();
	void display_current_user	() const;
	void display_user			() const;
	void like_post				() const;
	void post_liked_by			() const;
	void comment_on_post		() const;
	void view_post				() const;
	void view_friends			() const;
	void view_page				() const;
	void add_friend				() const;
	void like_page				() const;
	void add_post				();
	void menu					();
};


#endif //OOP_APP_H