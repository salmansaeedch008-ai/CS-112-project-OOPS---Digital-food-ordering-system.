#ifndef ENUMS_H
#define ENUMS_H

enum class UserRole
{
    CUSTOMER,
    ADMIN,
    DELIVERY_AGENT
};

enum class OrderStatus
{
    PLACED,
    CONFIRMED,
    PREPARING,
    OUT_FOR_DELIVERY,
    DELIVERED,
    CANCELLED
};

enum class PaymentStatus
{
    PENDING,
    COMPLETED,
    FAILED
};

enum class PaymentType
{
    CASH,
    CARD
};

#endif