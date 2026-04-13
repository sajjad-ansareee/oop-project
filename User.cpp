#include "User.h"
#include "Page.h"
#include <string>
using namespace std;

int User::id_initializer=0;

User::User(string name): name(std::move(name)) {
	this->id=id_initializer++;
	cout<<"User created successfully with id:"<<this->id<<endl;
}

User::~User()=default;

void User::display() const{
	cout<<"Id: "<<this->id<<endl;
	cout<<"Friends Post"<<endl;
	for (int i=0;i<this->friends.size();++i) {
		// For each friend we have to get their pages
		for (int j=0;j<this->friends[i]->owned_pages.size();++j) {
			this->friends[i]->owned_pages[j]->display();
		}
	}
	cout<<"Liked Pages"<<endl;
	for (int i=0;i<this->liked_pages.size();++i) {
		this->liked_pages[i]->display();
	}
	cout<<endl;
}

int User::get_id() const{
	return this->id;
}

void User::display_friends() const {
	cout<<"Friends ids"<<endl;
	for (int i=0;i<this->friends.size();++i) {
		cout<<this->friends[i]->get_id()<<" ";
	}
	cout<<endl;
}

void User::add_page(Page *page) {
	this->owned_pages.push_back(page);
}

void User::add_friend(User *user) {
	this->friends.push_back(user);
}

void User::add_liked_page(Page *page) {
	this->liked_pages.push_back(page);
}

bool User::has_liked_page(int page_id) const{
	for (int i=0;i<this->liked_pages.size();++i) {
		if (page_id==this->liked_pages[i]->get_id()) {
			return true;
		}
	}
	return false;
}

bool User::has_friend(int friend_id) const{
	for (int i=0;i<this->friends.size();++i) {
		if (friend_id==this->friends[i]->get_id()) {
			return true;
		}
	}
	return false;
}

bool User::has_page(int page_id) const {
	for (int i=0;i<this->owned_pages.size();++i) {
		if (this->owned_pages[i]->get_id()==page_id) {
			return true;
		}
	}
	return false;
}