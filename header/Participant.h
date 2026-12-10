#ifndef PARTICIPANT_H
#define PARTICIPANT_H

#include "User.h"
#include <string>
#include <vector>

class Participant : public User {
public:
    Participant(int id, const std::string& uname, const std::string& pass)
        : User(id, uname, pass, "user") {}

    void showMenu() override;

    void menuOpenTournament();
    void viewOpenTournaments();
    void registerTournament();
    void viewJoinedTournaments();
<<<<<<< HEAD

    void menuProfile();
    void viewTournamentHistory();
=======
    void viewJoinedTournamentDetail();

    void menuProfile();
    void viewTournamentHistory();
    void changeUsername();
>>>>>>> 1e2811979c5ff79379f9b2e7bc110626bdfa4311
    void changePassword();
    void deleteAccount();
};

#endif
