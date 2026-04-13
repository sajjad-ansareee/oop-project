#include "Post.h"
#include <string>
using namespace std;

int Post::id_initializer=0;

Post::Post(string title, string date, pair<string, string> activity):
title(std::move(title)), date(std::move(date)),
activity(std::move(activity)), like_count(0), comments_count(0) {
	this->id=Post::id_initializer++;
	cout<<"Post created successfully with id:"<<this->id<<endl;
}

Post::~Post() = default;

bool Post::take_like(User *user) {
	if (this->like_count<10) {
		this->like_count++;
		this->liked_users.push_back(user);
		return true;
	}
	return false;
}

void Post::display() const {
	cout<<"Post Id: "<<id<<endl;
	cout<<this->title<<endl;
	cout<<this->like_count<<endl;
}

void Post::display_liked_users() const {
	cout<<"Users ids: ";
	for (int i=0;i<this->liked_users.size();++i) {
		cout<<this->liked_users[i]->get_id()<<endl;
	}
	cout<<endl;
}

bool Post::take_comment(string text) {
	if (this->comments_count<10) {
		this->comments_count++;
		this->comments.push_back(std::move(text));
		return true;
	}
	return false;
}