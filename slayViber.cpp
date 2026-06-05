#include "slayViber.h"
#include <iostream>
#include <string>
#include <vector>
#include <random>
using namespace std;

vector<string> slayViber::users; 

// constructions //
slayViber::slayViber() : username("user" + to_string(rand() % 100000)), password(""),
                         streaming(false), followers(0), isRegistered(false),
                         hasRestriction(false) { users.push_back(username); }
slayViber::slayViber(const string &name, const string &pass, int flws, bool res) : 
                username(name), password(pass), 
                followers(flws), streaming(false), isRegistered(true), 
                hasRestriction(res) { users.push_back(username); }

// functions //
void slayViber::printInfo() const
{
    cout << "Username: " << username << "\nPassword: " << password 
        << "\nFollowers: " << followers << "\nStreaming: " << (streaming ? "Yes" : "No") 
        << "\nRestriction: " << (hasRestriction ? "Yes" : "No") << endl
        << endl;
}

void slayViber::registration()
{
    if (isRegistered)
    {
        cout << username << " is already registered!" << endl;
        return;
    }
    else {
        string newName, newPass;
        bool valid = false;
        while(!valid) { // check if username is valid
            cout << "Enter a username: ";
            cin >> newName;
            bool taken = false;
            for(const string &user : users) { 
                if(user == newName) {
                    taken = true;
                    break;
                }
            }
            if(taken) {
                cout << "Username " << newName << " is already taken." << endl;
            }
            else {
                valid = true;
            }
        }
        cout << "Enter a password: ";
        cin >> newPass;
        username = newName; 
        password = newPass;
        isRegistered = true;
        users.push_back(username);
    }
}

void slayViber::goLive() {
    if(hasRestriction || !isRegistered) {
        cout << username << " can't go live!" << endl << endl;
        return;
    }
    cout << username << " is on live." << endl << endl;
    streaming = true;
    int percent, ran = rand() % 2;
    if(ran==1) {
        percent = 5 + rand() % 36;
    }
    else {
        percent = -(rand() % 31);
    }
    followers += (followers * percent) / 100;
    if(percent<-25) {
        hasRestriction = true;
        streaming = false;
        cout << "Live has ended." << endl << endl;
    }
}

void slayViber::visit(const slayViber &vis) { // shows visitor's last 2 symbols
    if(vis.username.length() >= 2) {
        cout << "***" << vis.username[vis.username.length() - 2] << vis.username[vis.username.length() - 1] << " visited your profile!" << endl << endl;
    }
    visitors.push_back(vis.username);
}

void slayViber::notification() // notification on +1 or -1 follower
{
    int flw = rand() % 2; 
    if(flw==1) {
        cout << "You got a new follower." << endl << endl;
    }
    else if(followers>0)
        cout << "You lost a follower." << endl << endl;
}
