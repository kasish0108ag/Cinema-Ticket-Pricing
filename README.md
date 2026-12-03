
# 🎬 Cinema Ticket Pricing with Seat Classes

## 📌 Project Description

Cinema Ticket Pricing with Seat Classes is a C++ console-based application developed using Object-Oriented Programming (OOP) concepts.

The project simulates a cinema ticket booking and pricing system where customers can select different seating categories, choose food combos, and calculate the final ticket price, including convenience fees and GST.

The system supports three types of tickets:
- Standard Ticket
- Premium Ticket
- Recliner Ticket

Each ticket category has its own pricing structure.

---

## ✨ Features

- Multiple cinema seating categories.
- Standard, Premium, and Recliner ticket booking.
- Food combo selection.
- Automatic ticket ID generation.
- Category-wise ticket pricing.
- Convenience fee calculation.
- GST calculation at 18%.
- Multiple ticket booking in one transaction.
- Automatic final amount calculation.
- Detailed booking summary.

---

## 🧠 OOP Concepts Used

This project demonstrates the following C++ concepts:

1. **Classes and Objects:** Used to represent tickets and bookings.
2. **Inheritance:** StandardTicket, PremiumTicket, and ReclinerTicket inherit from the Ticket base class.
3. **Runtime Polymorphism:** Different ticket objects are processed using base-class pointers.
4. **Virtual Functions:** Used for dynamic function binding.
5. **Pure Virtual Functions:** The price() function makes Ticket an abstract class.
6. **Function Overriding:** Derived classes override the base-class price() function.
7. **Constructors:** Used to initialize ticket details.
8. **Constant Data Members:** GST rate is stored as a constant member.
9. **Base-Class Pointers:** Used to manage different ticket categories.
10. **Dynamic Memory Allocation:** Objects are created using the new operator.
11. **Virtual Destructor:** Ensures proper destruction of derived-class objects.

---

## 💻 Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Programming Language |
| VS Code | Code Editor |
| GCC (G++) | Compiler |
| Git | Version Control |
| GitHub | Project Hosting |

---

## 🎟️ Ticket Pricing Structure

| Seat Category | Base Price | Convenience Fee |
|---|---:|---:|
| Standard | Rs. 150 | Rs. 20 |
| Premium | Rs. 250 | Rs. 30 |
| Recliner | Rs. 400 | Rs. 40 |

## 🍿 Food Combo Options

| Food Combo | Price |
|---|---:|
| No Combo | Rs. 0 |
| Regular Combo | Rs. 100 |
| Premium Combo | Rs. 180 |

---

## 🧮 GST Calculation

The project uses an 18% GST rate as an illustrative project assumption.

**Formula:**

Subtotal = Base Price + Food Price + Convenience Fee

GST = Subtotal × 18 / 100

Final Price = Subtotal + GST

---

## ⚙️ How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/kasish0108ag/Cinema-Ticket-Pricing.git
```

### Step 2: Open the Project Folder

Open the cloned folder in Visual Studio Code.

### Step 3: Compile the Program

```bash
g++ cinema.cpp -o cinema
```

### Step 4: Run the Program

For Windows:

```bash
.\cinema.exe
```

---

## 📂 Project Structure

```text
Cinema-Ticket-Pricing/
│
├── cinema.cpp
├── README.md
└── .gitignore
```

---

## 🚀 Future Enhancements

- Movie selection facility.
- Cinema seat selection.
- Show timing selection.
- Discount coupons and promotional offers.
- Online payment simulation.
- Ticket cancellation and refund system.
- Database integration using MySQL or SQLite.
- Graphical User Interface (GUI).

---

## 🎯 Project Objective

The main objective of this project is to understand and implement Object-Oriented Programming concepts in a real-world cinema ticket booking scenario.

It demonstrates how inheritance and runtime polymorphism can be used to manage different ticket categories and their pricing structures efficiently.

---

## 👩‍💻 Author

**Kashish Agarwal**

CSE Student | C++ Programmer | OOP Learner

---

## 📌 Project Information

- Project Name: Cinema Ticket Pricing with Seat Classes
- Domain: Entertainment
- Language: C++
- Project Type: Console-Based Application
- Category: Object-Oriented Programming Mini Project
