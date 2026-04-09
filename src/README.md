# MiniSQL Engine in C

## 📌 Overview
MiniSQL Engine is a lightweight SQL-like query processor built in C. It simulates basic database operations using in-memory storage.

## 🚀 Features
- INSERT records into table
- SELECT all records
- SELECT with WHERE condition
- UPDATE records
- DELETE records
- Command-line interface

## 🛠️ Tech Stack
- C Programming
- Structures & Memory Management
- String Parsing

## ▶️ How to Run

### Compile
gcc src/main.c -o minisql

### Run
minisql

## 💻 Example Queries
INSERT INTO students VALUES (1, Alice, 20)  
INSERT INTO students VALUES (2, Bob, 22)  
SELECT * FROM students  
SELECT * FROM students WHERE id = 1  
UPDATE students SET age = 25 WHERE id = 1  
DELETE FROM students WHERE id = 2  

## 🧠 Concepts Used
- Data Structures (structs)
- Query Parsing
- CRUD Operations
- CLI-based application design

## 📈 Future Improvements
- File-based storage
- Multiple tables
- Advanced query parsing

## 📜 License
MIT License