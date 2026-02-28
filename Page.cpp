#include "Page.h"
#include "User.h"
#include <string>
using namespace std;

Page::Page(User *owner, string title): owner(owner), title(std::move(title)) {
	this->id=id_initializer++;
	cout<<"Page created successfully with id:"<<this->id<<endl;
}

int Page::id_initializer=0;

bool Page::check_owner(int user_id) const {
	if (this->owner->get_id()==user_id) {
		return true;
	}
	return false;
}

void Page::display() const{
	cout<<"Page Id: "<<this->id<<endl;
	for (int i=0;i<this->posts.size();++i) {
		this->posts[i]->display();
		cout<<endl;
	}
	cout<<endl;
}

void Page::add_post(Post *post) {
	this->posts.push_back(post);
}

void Page::like(User *user) {
	this->liked_by.push_back(user);
}

int Page::get_id() const {
	return this->id;
}