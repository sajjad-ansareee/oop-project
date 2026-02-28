#include "App.h"
#include <string>
#include <iostream>
using namespace std;

App::App():current_user(nullptr) {}

App::~App() {
	for (int i=0;i<this->users.size();++i) {
		if (this->users[i]) {
			delete this->users[i];
			this->users[i]=nullptr;
		}
	}
	for (int i=0;i<this->pages.size();++i) {
		if (this->pages[i]) {
			delete this->pages[i];
			this->pages[i]=nullptr;
		}
	}
	for (int i=0;i<this->posts.size();++i) {
		if (this->posts[i]) {
			delete this->posts[i];
			this->posts[i]=nullptr;
		}
	}
}

void App::run() {
	cout<<"Add a user to continue..."<<endl;
	this->add_user();
	this->set_current_user();
	this->menu();
}

void App::add_user() {
	cout<<"Name: ";
	string name; cin>>name;
	User *user=new User(name);
	this->users.push_back(user);
	cout<<"Id of new user: "<<this->users.size()-1<<endl;
}

void App::set_current_user() {
	cout<<"Id of user to set current: ";
	int id; cin>>id;
	while (true) {
		if (id>=0 && id<this->users.size()) {
			break;
		}
		cout<<"Invalid Id!"<<endl;
		cout<<"Id of user to set current: ";
		cin>>id;
	}
	this->current_user=this->users[id];
	cout<<"User with id:"<<id<<" is now current user of the app"<<endl;
}

void App::display_current_user() const {
	this->current_user->display();
}

void App::like_post() const {
	cout<<"Id: "<<endl;
	int id; cin>>id;
	//this->current_user->like_post(id); /* User class has a function like post*/
	if (id>=this->posts.size() || id<0) {
		cout<<"Invalid id!"<<endl;
		return;
	}
	if (this->posts[id]->like(this->current_user)) {
		cout<<"Successfully liked the post!"<<endl;
	}
	else {
		cout<<"Maximum like count reached!"<<endl;
	}
}

void App::post_liked_by() const {
	cout<<"Id: ";
	int id; cin>>id;
	this->posts[id]->display_liked_users();
}

void App::comment_on_post() const {
	cout<<"Id: ";
	int id; cin>>id;
	cout<<"Message: ";
	string text; cin>>text;
	if (id>=this->posts.size() || id<0) {
		cout<<"Invalid Id!"<<endl;
		return;
	}
	if (this->posts[id]->comment(text)) {
		cout<<"Successfully commented!"<<endl;
	}
	else {
		cout<<"Maximum count reached"<<endl;
	}
}

void App::view_post() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id>=this->posts.size() || id<0) {
		cout<<"Invalid id!"<<endl;
	}
	else {
		this->posts[id]->display();
	}
}


void App::view_page() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id>=this->pages.size() || id<0) {
		cout<<"Invalid id!"<<endl;
		return;
	}
	this->pages[id]->display();
}

void App::view_friends() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id>=this->users.size() || id<0) {
		cout<<"Invalid id!"<<endl;
		return;
	}
	this->users[id]->display_friends();
}

void App::add_page() {
	cout<<"Title: ";
	string title; cin>>title;
	// Page *page=new Page(this->current_user, title);
	Page *page=new Page(this->current_user, title);
	this->pages.push_back(page);
	this->current_user->add_page(page);
}

void App::add_friend() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id<0 || id>=this->users.size() || id==this->current_user->get_id()) {
		cout<<"Invalid id!"<<endl;
	}
	else if (this->current_user->check_already_friend(id)) {
		cout<<"Already friends!"<<endl;
	}
	else {
		this->current_user->add_friend(this->users[id]);
		cout<<"Successfully added as a friend!"<<endl;
	}
}

void App::like_page() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id>=this->pages.size() || id<0) {
		cout<<"Invalid id!"<<endl;
	}
	else if (this->current_user->check_already_liked(id)) {
		cout<<"Already Liked!"<<endl;
	}
	else {
		this->pages[id]->like(this->current_user);
		this->current_user->add_liked_page(this->pages[id]);
		cout<<"Successfully liked the page!"<<endl;
	}
}

void App::add_post() {
	cout<<"Through which of your page make the post id: ";
	int id; cin>>id;
	if (this->current_user->has_page(id)) {
		cout<<"Title: ";
		string title; cin>>title;
		cout<<"Date: ";
		string date; cin>>date;
		cout<<"Activity(Type): ";
		string activity_type; cin>>activity_type;
		cout<<"Activity(Value): ";
		string activity_value; cin>>activity_value;
		Post *post=new Post(title, date, make_pair(activity_type, activity_value));
		this->pages[id]->add_post(post);
		this->posts.push_back(post);
	}
	else {
		cout<<"You do not own the mentioned id page!"<<endl;
	}
}

void App::display_user() const {
	cout<<"Id: ";
	int id; cin>>id;
	if (id<0 || id>=this->users.size()) {
		cout<<"Invalid id!"<<endl;
	}
	else {
		this->users[id]->display();
	}
}

void App::menu() {
	int option=1;
	do {
		cout<<"Welcome to my social app!"<<endl;
		cout<<"0.  exit"<<endl;
		cout<<"1.  add user"<<endl;
		cout<<"2.  add page"<<endl;
		cout<<"3.  add post"<<endl;
		cout<<"4.  add friend"<<endl;
		cout<<"5.  like page"<<endl;
		cout<<"6.  like post"<<endl;
		cout<<"7.  comment post"<<endl;
		cout<<"8.  change user"<<endl;
		cout<<"9.  view current user"<<endl;
		cout<<"10. view user with id"<<endl;
		cout<<"11. view post"<<endl;
		cout<<"12. view friends"<<endl;
		cout<<"13. view page"<<endl;
		cout<<"Option: ";
		cin>>option;
		if (option==0) {
			cout<<"Bye!"<<endl;
			return;
		}
		if (option==1) {
			this->add_user();
		}
		if (option==2) {
			this->add_page();
		}
		if (option==3) {
			this->add_post();
		}
		if (option==4) {
			this->add_friend();
		}
		if (option==5) {
			this->like_page();
		}
		if (option==6) {
			this->like_post();
		}
		if (option==7) {
			this->comment_on_post();
		}
		if (option==8) {
			this->set_current_user();
		}
		if (option==9) {
			this->display_current_user();
		}
		if (option==10) {
			this->display_user();
		}
		if (option==11) {
			this->view_post();
		}
		if (option==12) {
			this->view_friends();
		}
		if (option==13) {
			this->view_page();
		}
	} while (option>0 && option<14);
}