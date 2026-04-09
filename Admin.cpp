#include "Admin.h"

Admin::Admin() : User()
{
    role = UserRole::ADMIN;
}

Admin::Admin(int userId, string name, string username, string password, string address, string phone)
    : User(userId, name, username, password, address, phone, UserRole::ADMIN)
{
}

void Admin::showProfile() const
{
    cout << "----- Admin Profile -----" << endl;
    User::showProfile();
    cout << "Role: Admin" << endl;
}