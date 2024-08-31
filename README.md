# ⚙️ C Programming: Foundations & Systems Masterclass

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-Compiler-green?style=for-the-badge)
![Data Structures](https://img.shields.io/badge/Data%20Structures-Arrays%20%7C%20Strings-blue?style=for-the-badge)
![Pointers](https://img.shields.io/badge/Pointers-Memory%20Management-orange?style=for-the-badge)
![Developer](https://img.shields.io/badge/Developer-Aditya%20Kumar-red?style=for-the-badge)
![B.Tech CSE](https://img.shields.io/badge/B.Tech%20CSE-SRM%20University%20AP-purple?style=for-the-badge)

Welcome to **C Programming: Foundations & Systems Masterclass** — a structured repository documenting my progressive journey from basic syntax to memory-level programming with pointers, arrays, strings, and user-defined structures.

This repository serves as a comprehensive reference for low-level programming fundamentals, algorithmic thinking, pointer arithmetic, and systems-oriented problem solving in C.

---

## 📚 Curriculum & Learning Roadmap

### 🔰 Phase 1: Core C Fundamentals

*Syntax, I/O operations, variables, and standard library usage.*

- **Output & Print Statements:** Using `printf()` for formatted console output and escape sequences.
- **Variables & Data Types:** Declaration of `int`, `float`, `char`, and type casting between primitive types.
- **Input Handling:** Reading user input with `scanf()`, format specifiers (`%d`, `%f`, `%c`, `%s`), and address-of operator (`&`).
- **Math Library:** Utilizing `math.h` functions like `pow()` for arithmetic computations.

> 📁 Directory: [`01_Basics/`](./01_Basics)

---

### 🔁 Phase 2: Control Flow & Loop Mastery

*Decision making, iteration patterns, and number theory problems.*

- **Conditional Logic:** `if-else`, `switch-case`, and nested conditional branching.
- **Loop Constructs:** `for`, `while`, and `do-while` loops with increment/decrement control.
- **Number Theory:** Even/odd detection, digit counting, sum of digits, and factorial computation.
- **Pattern Printing:** Nested loop patterns using `*` characters for matrix-style output.
- **Prime & Armstrong Numbers:** Divisibility checks and cube-sum verification algorithms.

> 📁 Directory: [`02_Revisions/`](./02_Revisions)

---

### 🧮 Phase 3: Functions & Recursion

*Modular programming, function prototypes, and recursive problem decomposition.*

- **Function Prototypes:** Forward declarations, return types (`int`, `float`, `void`), and parameter passing.
- **Modular Design:** Separating logic into reusable functions (`sum()`, `factorial()`, `fibonacci()`).
- **Recursion:** Base case design, recursive calls for factorial, Fibonacci series, sum of digits, and power functions.
- **Scope & Storage Classes:** Understanding local vs. global variables and memory allocation per function call.
- **Practical Applications:** Temperature conversion, percentage calculators, and custom `pow()` implementations.

> 📁 Directory: [`03_Functions_and_Recursion/`](./03_Functions_and_Recursion)

---

### 🔗 Phase 4: Pointers & Memory Management

*Address-level programming, pointer arithmetic, and call-by-reference.*

- **Pointer Syntax:** Declaration (`int *ptr`), dereferencing (`*ptr`), and address-of operator (`&`).
- **Pointer-to-Pointer:** Multi-level indirection (`int **pptr`) for deep dereferencing.
- **Call-by-Value vs Call-by-Reference:** Understanding why `swap(a, b)` fails without pointers vs. `swap(&a, &b)`.
- **Pointer Arithmetic:** Incrementing/decrementing pointers across `int`, `float`, and `char` types.
- **Function Pointers:** Passing pointers as function arguments for in-place modification.

> 📁 Directory: [`04_Pointers/`](./04_Pointers)

---

### 📊 Phase 5: Arrays & Multi-Dimensional Data

*Linear data storage, traversal algorithms, and array-pointer duality.*

- **Array Declaration:** Static arrays, initialization with values, and index-based access.
- **Traversal Algorithms:** Sequential access using loops, pointer-based traversal (`*(ptr+i)`).
- **Array as Function Arguments:** Passing arrays to functions, computing sums, counting odd numbers.
- **Reversal Algorithms:** In-place array reversal using two-pointer swap technique.
- **Multi-Dimensional Arrays:** 2D arrays for multiplication tables and matrix operations.
- **Fibonacci Storage:** Computing and storing Fibonacci sequences in arrays.

> 📁 Directory: [`05_Arrays/`](./05_Arrays)

---

### 🔤 Phase 6: Strings & Character Arrays

*String declarations, standard library functions, and custom string manipulations.*

- **Character Arrays:** Declaring strings as `char[]`, null terminator (`\0`), and manual traversal.
- **I/O Functions:** `scanf()` vs `gets()` vs `fgets()` for single-word and multi-word string input.
- **String Library (`string.h`):** `strlen()`, `strcpy()`, `strcat()`, `strcmp()` for standard operations.
- **Pointer Strings:** Using `char *str` for reassignable string references.
- **Custom Functions:** Implementing string slicing, vowel counting, character search, and password salting.

> 📁 Directory: [`06_Strings/`](./06_Strings)

---

### 🏗️ Phase 7: Structures & User-Defined Types

*Composite data types, structure arrays, and pointer-to-structure access.*

- **Structure Definition:** Defining `struct` with multiple member fields (`int`, `char[]`, `float`).
- **Structure Arrays:** Storing and iterating over multiple records (e.g., student databases).
- **Arrow Operator (`->`):** Accessing members through structure pointers.
- **`typedef` Keyword:** Creating type aliases for cleaner syntax.
- **Nested Structures:** Embedding structures within structures for complex data models (addresses, bank accounts).
- **Practical Applications:** Student management, fixed deposits, complex numbers, and vector operations.

> 📁 Directory: [`07_Structures/`](./07_Structures)

---

## 🛠️ How to Compile & Run

```bash
# Compile any .c file using GCC
gcc filename.c -o output

# Run the compiled program
./output
```

---

## 📈 Progress Timeline

| Month | Topics Covered |
|:---:|:---|
| **May 2024** | Basics, Variables, I/O, Loops, Conditionals |
| **June 2024** | Functions, Recursion, Revision Problems |
| **July 2024** | Pointers, Arrays, Memory Management |
| **August 2024** | Strings, Structures, Advanced Problems |

---

## 👨‍💻 About

- **Developer:** Aditya Kumar
- **Program:** B.Tech CSE, SRM University AP
- **Language:** C (GCC Compiler)
- **Period:** May 2024 – August 2024

---

> *"C is not a big language, and it is not well served by a big book."* — Brian W. Kernighan

Happy Coding! 🚀
