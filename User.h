#ifndef OOP_USER_H
#define OOP_USER_H

#include <string>
#include <vector>
#include <iostream>

class Page;

class User {
private:
	static int			id_initializer;
	int					id;
	std::string			name;
	std::vector<User*>	friends;		/* not mutual */
	std::vector<Page*>	liked_pages;
	std::vector<Page*>	owned_pages;
public:
	// necessary
	explicit User				(std::string name);
	~User();
	// action
	void	display				() const;
	//void	like_post			(int post_id);
	void	display_friends		() const;
	void	add_page			(Page *page);
	void	add_friend			(User *user);
	void	add_liked_page		(Page *page);
	// response

	//utility
	int		get_id			() const;
	bool	has_friend		(int friend_id) const;
	bool	has_page		(int page_id) const;
	bool	has_liked_page	(int page_id) const;
};

#endif //OOP_USER_H