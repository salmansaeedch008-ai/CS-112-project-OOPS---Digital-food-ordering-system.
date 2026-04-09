#include "Customer.h"

Customer::Customer() : User()
{
    role = UserRole::CUSTOMER;
    capacity = 5;
    orderCount = 0;
    orderHistory = new int[capacity];
}

Customer::Customer(int userId, string name, string username, string password, string address, string phone)
    : User(userId, name, username, password, address, phone, UserRole::CUSTOMER)
{
    capacity = 5;
    orderCount = 0;
    orderHistory = new int[capacity];
}

Customer::Customer(const Customer& other) : User(other)
{
    capacity = other.capacity;
    orderCount = other.orderCount;
    orderHistory = new int[capacity];

    for (int i = 0; i < orderCount; i++)
    {
        orderHistory[i] = other.orderHistory[i];
    }
}

Customer& Customer::operator=(const Customer& other)
{
    if (this != &other)
    {
        userId = other.userId;
        name = other.name;
        username = other.username;
        password = other.password;
        address = other.address;
        phone = other.phone;
        role = other.role;

        delete[] orderHistory;

        capacity = other.capacity;
        orderCount = other.orderCount;
        orderHistory = new int[capacity];

        for (int i = 0; i < orderCount; i++)
        {
            orderHistory[i] = other.orderHistory[i];
        }
    }
    return *this;
}

Customer::~Customer()
{
    delete[] orderHistory;
}

void Customer::resizeArray()
{
    capacity *= 2;
    int* newArray = new int[capacity];

    for (int i = 0; i < orderCount; i++)
    {
        newArray[i] = orderHistory[i];
    }

    delete[] orderHistory;
    orderHistory = newArray;
}

void Customer::addOrderToHistory(int orderId)
{
    if (orderCount == capacity)
    {
        resizeArray();
    }

    orderHistory[orderCount] = orderId;
    orderCount++;
}

int Customer::getOrderCount() const
{
    return orderCount;
}

int Customer::getOrderAt(int index) const
{
    if (index >= 0 && index < orderCount)
    {
        return orderHistory[index];
    }
    return -1;
}

void Customer::showProfile() const
{
    cout << "----- Customer Profile -----" << endl;
    User::showProfile();
    cout << "Role: Customer" << endl;
    cout << "Total Orders: " << orderCount << endl;
}