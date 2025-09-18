# Hash Table in C

This project implements a simple **hash table with separate chaining** in the C programming language.  
It demonstrates how to store and retrieve associations between **passport numbers** (as keys) and **RUT identifiers** (as values).

---

## Project Structure

- **`hash.h`** – Contains data structure definitions (`Nodo`, `TablaHashCA`) and function prototypes.  
- **`hash.c`** – Implements the hash function, insertion, and search logic.  
- **`main.c`** – Example program that demonstrates how to use the hash table.  

---

## Features

- **Hash Function:** Computes the index using the modulo operator.  
- **Insertion:** Adds passport–RUT pairs to the hash table.  
- **Collision Handling:** Uses **separate chaining** with linked lists.  
- **Search:** Finds the RUT associated with a given passport number.  

---

## How to Compile and Run

1. Open a terminal in the project folder.  
2. Compile the program:  
   ```bash
   gcc main.c hash.c -o hash_table
