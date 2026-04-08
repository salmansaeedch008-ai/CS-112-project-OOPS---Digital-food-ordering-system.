# CS-112-project-OOPS---Digital-food-ordering-system.
# Command-Driven Food Delivery Management System

A command-line based backend application developed in **C++** using **Object-Oriented Programming (OOP)** principles.  
This project simulates a real-world food delivery platform where customers can browse restaurants, view menus, place orders, choose payment methods, and track deliveries through meaningful CLI commands instead of traditional menu-based interaction.

---

## Project Overview

This project was developed as a semester assignment for **CS112 – Object Oriented Programming & Design**.  
The main purpose of this system is to demonstrate the practical implementation of core OOP concepts through a structured backend-style application with modular design and file handling.

The system models the major entities of a food delivery platform, including:

- Customers
- Admin
- Delivery Agents
- Restaurants
- Menu Items
- Cart
- Orders
- Payments

---

## Objectives

The main objectives of this project are:

- To design a real-world software application using OOP concepts
- To implement a command-driven backend system through CLI
- To simulate the workflow of a food ordering and delivery service
- To separate logic from interface using modular design
- To store system data using file handling for persistence

---

## Key Features

- Customer registration and login
- Admin and delivery agent roles
- Restaurant listing and menu viewing
- Cart management
- Order placement and tracking
- Payment handling
- Delivery status updates
- File-based data persistence
- Command-line interaction instead of simple numbered menus

---

## OOP Concepts Used

This project demonstrates the following Object-Oriented Programming concepts:

### 1. Classes and Objects
The system is built around multiple classes such as `User`, `Customer`, `Admin`, `DeliveryAgent`, `Restaurant`, `MenuItem`, `Cart`, `Order`, and `Payment`.

### 2. Encapsulation
Class data members are kept private/protected and accessed through public member functions.

### 3. Inheritance
`Customer`, `Admin`, and `DeliveryAgent` are derived from the base class `User`.

### 4. Polymorphism
The payment system is designed to support multiple payment types through shared interfaces and overridden behavior.

### 5. Abstraction
Only essential operations are exposed to the user, while internal logic remains hidden inside classes.

### 6. Association / Composition
The project models real-world relationships such as:
- A restaurant contains menu items
- A customer owns a cart
- A cart contains orderable items
- An order belongs to a customer and is assigned to a delivery agent

### 7. Modular Design
The project is split across multiple header and source files for better readability, maintainability, and reuse.

### 8. File Handling
System data is stored in text files for persistence.

---

## Project Structure

```text
FoodDeliveryCLI/
│
├── main.cpp
├── Enums.h
│
├── User.h
├── User.cpp
├── Customer.h
├── Customer.cpp
├── Admin.h
├── Admin.cpp
├── DeliveryAgent.h
├── DeliveryAgent.cpp
│
├── MenuItem.h
├── MenuItem.cpp
├── Restaurant.h
├── Restaurant.cpp
│
├── Cart.h
├── Cart.cpp
├── Order.h
├── Order.cpp
│
├── Payment.h
├── Payment.cpp
│
├── CommandHandler.h
├── CommandHandler.cpp
│
├── FileManager.h
├── FileManager.cpp
│
├── users.txt
├── restaurants.txt
├── orders.txt
├── delivery_agents.txt
│
└── README.md