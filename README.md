🍽️ Restaurant Billing System in C

📌 About the Project

The Restaurant Billing System is a menu-driven console application developed using the C programming language. It is designed to manage basic restaurant billing operations, including displaying food items, taking customer orders, calculating bills, and maintaining sales records.

This project was developed as a B.Tech Computer Science and Engineering mini-project to practice fundamental C programming concepts and understand how they are used in a real-world application.

✨ Features

- Menu Display: Displays available food items with their prices.
- Order Management: Allows customers to select multiple food items and enter quantities.
- Automatic Bill Generation: Calculates the total amount based on selected items.
- Discount System: Provides a 10% discount when the subtotal is ₹500 or more.
- GST Calculation: Automatically adds 5% GST after applying the discount.
- Payment Options: Supports Cash, UPI, and Card payment modes.
- Sales Report: Displays previously saved billing records.
- File Handling: Stores customer names, payment modes, and bill summaries in a text file.
- Input Validation: Handles invalid menu choices, quantities, and payment selections.

🛠️ Technologies Used

- Programming Language: C
- Compiler: GCC
- Header Files: "stdio.h", "string.h"
- Concepts: Structures, Arrays, Functions, Loops, Conditional Statements, Switch Case, Pointers, and File Handling.

📂 Project Structure

Restaurant-Billing-System/
│
├── main.c
├── README.md
└── sales_report.txt (Generated automatically)

⚙️ How to Run the Project

Step 1: Clone the Repository

git clone https://github.com/your-username/Restaurant-Billing-System.git

Step 2: Open the Project Folder

cd Restaurant-Billing-System

Step 3: Compile the C Program

gcc main.c -o restaurant

Step 4: Run the Program

Windows:

restaurant.exe

Linux / macOS:

./restaurant

🧾 Sample Menu

No.| Food Item| Price
1| Burger| ₹120
2| Pizza| ₹250
3| Sandwich| ₹100
4| French Fries| ₹80
5| Pasta| ₹180
6| Cold Drink| ₹50
7| Tea| ₹30
8| Coffee| ₹60

💰 Billing Calculation

The system follows these billing rules:

1. Subtotal = Sum of (Item Price × Quantity)
2. Discount = 10% if subtotal is ₹500 or more.
3. GST = 5% of the amount after discount.
4. Final Amount = Subtotal − Discount + GST.

📚 C Concepts Implemented

C Concept| Application
Structures| Stores menu and order details
Arrays| Stores menu items and customer orders
Functions| Separates menu and sales report operations
Loops| Repeats menu and order operations
Switch Case| Handles the main menu options
Conditional Statements| Validates inputs and calculates discounts
File Handling| Saves and reads sales reports
String Handling| Stores customer and payment information

🚀 Future Improvements

- Add a graphical user interface (GUI).
- Add administrator login functionality.
- Allow administrators to update menu items and prices.
- Store complete order details in the sales report.
- Add date and time to every transaction.
- Introduce customer bill printing functionality.

👨‍💻 Developer

Name: Mohammad Arif
Course: B.Tech Computer Science and Engineering
Project: Restaurant Billing System
Language: C

📄 License

This project is created for educational and learning purposes. You are welcome to explore and modify the code for learning.
