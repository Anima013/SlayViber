#ifndef SLAY_VIBER
#define SLAY_VIBER
#include <iostream>
#include <string>
#include <vector>
#include <random>
using namespace std;
class slayViber
{
    string username;
    string password;
    bool streaming;
    int followers;
    bool isRegistered;
    bool hasRestriction;
    vector<string> visitors;
    static vector<string> users;

public:
    // constructors //
    slayViber();
    slayViber(const string &name, const string &pass, int flws = 0, bool res=true);

    // functions //
    void printInfo() const; // User's info
    void registration();    // User's Registration
    void goLive();          // Going Live
    void visit(const slayViber &vis); // New Visitor
    void notification();              // Notification on +1 or -1 follower

};
#endif