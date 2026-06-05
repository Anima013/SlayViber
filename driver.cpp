#include "slayViber.h"
int main() {
    slayViber user("John", "54321", 100, true);
    user.printInfo();
    user.goLive();

    slayViber user1;
    user1.printInfo();
    user1.goLive();
    user1.registration();
    user1.printInfo();
    user1.goLive();
    user1.notification();
    user1.printInfo();

    slayViber user2("Ani", "12345", 500, false);
    user2.registration();
    user2.printInfo();
    user2.goLive();
    user2.printInfo();
    user2.visit(user1);
    user2.notification();

    return 0;
}