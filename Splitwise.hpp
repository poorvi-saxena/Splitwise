#include <vector>
#include <string>
using namespace std;

#include "UserAcc.hpp"
#include <unordered_map>

class Splitwise {
    private:
        unordered_map<int, UserAcc*> users;

        void createAcc(UserAcc *newUser);

        void editUserAcc(int userId, vector<int> edits); //edits to be updated

        void deleteUserAcc(int userId);

       
};