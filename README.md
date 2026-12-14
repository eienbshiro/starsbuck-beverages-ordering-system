<p align="center"><img src="banner.svg" alt="Starsbuck Beverages Ordering System, a C++ console program with a retro computer welcome screen" width="100%"></p>

<p align="center"><img src="https://img.shields.io/badge/Language-C++-16C60C?style=flat-square&logo=cplusplus&logoColor=ffffff&labelColor=0C0C0C" alt="Language C++"> <img src="https://img.shields.io/badge/Platform-Windows-16C60C?style=flat-square&logo=windows&logoColor=ffffff&labelColor=0C0C0C" alt="Platform Windows"> <img src="https://img.shields.io/badge/Course-CC102-16C60C?style=flat-square&logoColor=ffffff&labelColor=0C0C0C" alt="Course CC102"> <img src="https://img.shields.io/badge/Menu-22_items-16C60C?style=flat-square&logoColor=ffffff&labelColor=0C0C0C" alt="Menu 22 items"></p>

A console-based ordering system for a fictional cafe, **Starsbuck Beverages**, written in C++. A customer logs in, enters their details, orders from a 22-item menu, pays in cash and gets a printed receipt.

Final project of **Donn Ronniel G. Salapong** for **CC102 (Computer Programming 1)**, made during his first year in the Bachelor of Science in Computer Science program (ACS1) at San Beda University. The course taught the basics of programming through C++, and the finals project was to apply all the fundamentals covered in the semester.

## Features

- Colored ASCII welcome and loading screens
- Login with a masked password (`*`), locked after 3 failed attempts
- Customer details entry (name, contact number, email, address)
- Product menu with 22 items in 6 categories, priced in Php
- Up to 10 order lines per transaction, with input validation for product number and quantity
- Order summary with total amount
- Cash payment that rejects insufficient amounts and calculates change
- Printed-style receipt, and an option to order again

## Concepts applied

- Variables, data types and operators
- Conditionals and loops (`if`, `for`, `do-while`)
- Arrays (menu names and prices) and a `struct` for order records
- Functions for the welcome, loading, menu and end screens
- String handling and input validation (masked password, product number and quantity checks)
- Formatted console output with `iomanip`

## Menu

| # | Category | Items (price in Php) |
|---|---|---|
| 1–4 | Cream-based Frappuccino | Chai Tea (190), Strawberries and Cream (200), Full Matcha (220), Chocolate Chip (180) |
| 5–8 | Coffee-based Frappuccino | Espresso (210), White Mocha (200), Dark Caramel Coffee (220), Dark Mocha (200) |
| 9–12 | Iced Tea | Black Tea Latte (200), Matcha and Espresso Fusion (220), Chai Tea Latte (190), Green Tea Latte (205) |
| 13–15 | Sandwiches | Salmon Dill with Egg (150), Roasted Chicken Pesto (160), Ham and Cheese Toastie (120) |
| 16–18 | Pasta | Meatball Pasta (170), Penne Pesto with Mushroom (200), Plant-Based Classic Lasagna (185) |
| 19–22 | Pastries | Banana Bread (80), Glazed Doughnut (65), Chocolate Dipped Doughnut (75), Cinnamon Danish (120) |

## Requirements

**Windows** only. The program uses `conio.h` (`_getch`) and Windows console commands (`cls`, `color`, `pause`), so it will not compile on Linux or macOS. Compile it with a MinGW-based compiler such as the one bundled with Dev-C++ or Code::Blocks.

## Build and run

```bash
g++ src/Finals_Salapong.cpp -o Finals_Salapong.exe
Finals_Salapong.exe
```

A prebuilt `Finals_Salapong.exe` is available on the [Releases](../../releases) page.

**Demo login:** username `sanbeda`, password `sanbeda`.

## Project structure

```
starsbuck-beverages-ordering-system/
├── README.md
├── .gitignore
└── src/
    └── Finals_Salapong.cpp
```

## Limitations

- Windows only (see Requirements).
- Menu items and prices are hard-coded in the source file.
- Orders are not saved. Each session lives only in memory, and the receipt is displayed on screen.
- The login credentials are hard-coded for demonstration purposes.
