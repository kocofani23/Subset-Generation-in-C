# 🔢 Subset Generator in C

This project is a **C implementation of a recursive algorithm to generate all subsets (subsequences) of a given array**.  
It dynamically allocates memory for arrays, handles element appending/removal, and prints every subset step by step.

---

## 📌 Features
- Recursively generates **all possible subsets** of a given array.
- Uses **dynamic memory allocation** (`malloc`, `calloc`, `free`).
- Provides helper functions to:
  - Append elements to a subset.
  - Remove the last element.
  - Print subsets at each recursive step.

---

## ⚙️ How It Works
1. User enters the size of the array and its elements.  
2. The program initializes an empty subset array.  
3. The recursive function `calcSubset` explores all combinations by:
   - Printing the current subset.
   - Appending the next element.
   - Recursively calling itself.
   - Backtracking (removing the last element).  

---

## 🚀 Compilation & Execution

### Compile
```bash
gcc subsets.c -o subsets
