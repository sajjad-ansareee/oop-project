#include "Page.h"
#include "User.h"
#include <string>
using namespace std;

int Page::id_initializer=0;

Page::Page(User *owner, string title): owner(owner), title(std::move(title)) {
	this->id=id_initializer++;
	cout<<"Page created successfully with id:"<<this->id<<endl;
}

Page::~Page()=default;

bool Page::verify_owner(const User *user) const {
	if (this->owner->get_id()==user->get_id()) {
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

void Page::take_like(User *user) {
	this->liked_by.push_back(user);
}

int Page::get_id() const {
	return this->id;
}