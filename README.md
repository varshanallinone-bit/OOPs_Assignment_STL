# 🏛️ Sai University - School of Computing and Data Science

## C++ STL and Data Structures Problem Set Solutions

This repository contains the solutions for the assigned problem set focusing on the effective use of the C++ Standard Template Library (STL) and common data structures (Hash Maps, Stacks, Priority Queues, etc.).

---

### 🎯 Project Overview

This project serves to demonstrate proficiency in:
1.  Utilizing core C++ STL containers (e.g., `std::vector`, `std::unordered_map`, `std::stack`, `std::priority_queue`).
2.  Implementing classic algorithms and solving technical interview problems with efficient time complexity.

The solutions provided are designed to be beginner-friendly and follow clear, logical steps.

### 💻 Solutions Implemented

The following problems from the assigned set are solved and included in this repository:

| Q# | Problem Name | Data Structure Used | Time Complexity |
| :---: | :--- | :--- | :--- |
| **Q1** | Two Sum | `unordered_map` (Hash Map) | O(n) |
| **Q4** | Next Greater Element | `stack` | O(n) |
| **Q6** | Group Anagrams | `unordered_map` & Sorting | O(N * K log K) |
| **Q7** | Valid Parentheses | `stack` | O(n) |
| **Q20**| Minimum Cost to Connect Ropes | `priority_queue` (Min-Heap) | O(N log N) |

---

### ⚙️ How to Run the Code

The solutions are contained within individual files (e.g., `Q1_TwoSum.cpp`, `Q7_ValidParentheses.cpp`) and are ready to be compiled using any modern C++ compiler (C++11 or later).

#### Prerequisites

* A C++ compiler (e.g., GCC, Clang, MSVC)
* Make sure the compiler supports C++11 standard or newer.

#### Compilation and Execution (Using GCC)

1.  **Navigate to the folder:**
    ```bash
    cd <your_project_folder>
    ```

2.  **Compile a specific solution:**
    ```bash
    g++ -std=c++11 Q1_TwoSum.cpp -o Q1
    ```

3.  **Run the executable:**
    ```bash
    ./Q1
    ```
    *(For Windows, simply run `Q1.exe`)*

The output of the example test cases will be printed to the console.

---

### 🔑 Key Implementation Principles

All solutions adhere to the following principles:

* **STL Focus:** Solutions heavily rely on standard C++ containers and algorithms.
* **Efficiency:** Priority was given to solutions meeting standard algorithmic complexity requirements (e.g., O(n) for Two Sum, O(N log N) for Priority Queue problems).
* **Readability:** Code utilizes `using namespace std;` and includes clear comments for beginner-level understanding.

---

### 🎓 Author

* **Student Name:** [T. SRIVARSHAN]
* **Course:** [Object Oriented Programming]
