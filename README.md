<div align="center">

# 🏫 University Management OOP System (C++)

### A C++ object-oriented programming project modeling People, Students, and Instructors with inheritance and polymorphism

[![C++](https://img.shields.io/badge/C%2B%2B-100%25-00599C?logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![OOP](https://img.shields.io/badge/Concepts-OOP%20%7C%20Inheritance%20%7C%20Polymorphism-blueviolet)]()
[![Status](https://img.shields.io/badge/status-completed-brightgreen)]()
[![License](https://img.shields.io/badge/license-MIT-lightgrey)]()

</div>

---

## 📋 Table of Contents

- [Overview](#-overview)
- [Class Hierarchy](#-class-hierarchy)
- [OOP Concepts Demonstrated](#-oop-concepts-demonstrated)
- [Project Structure](#-project-structure)
- [How to Compile & Run](#-how-to-compile--run)
- [Sample Output](#-sample-output)
- [Author](#-author)

---

## 📖 Overview

This project is a **C++ object-oriented programming exercise** that models a small university system: general **People**, **Students**, **Instructors**, and individuals who are **both a student and an instructor** (`InsStudent`). It demonstrates core OOP principles — **inheritance**, **multiple inheritance**, **polymorphism**, **virtual functions**, and **safe downcasting** with `dynamic_cast` — through a practical, object-based simulation.

---

## 🧬 Class Hierarchy

```
                     ┌───────────┐
                     │  Person   │
                     │ (base)    │
                     └─────┬─────┘
                 ┌─────────┴─────────┐
           ┌─────▼─────┐       ┌─────▼──────┐
           │  Student   │       │ Instructor │
           └─────┬─────┘       └─────┬──────┘
                 └─────────┬─────────┘
                     ┌──────▼──────┐
                     │  InsStudent  │
                     │ (multiple    │
                     │ inheritance) │
                     └─────────────┘

                     ┌───────────┐
                     │   Date    │  (helper/utility class used by Student & InsStudent)
                     └───────────┘
```

| Class | Role |
|---|---|
| `Person` | Base class — common attributes shared by everyone (name, ID) |
| `Student` | Inherits from `Person`; adds course registration (`addcourse`), student ID, birth date, static `count` of students |
| `Instructor` | Inherits from `Person`; adds salary and instructor-specific info |
| `InsStudent` | Inherits from **both** `Student` and `Instructor` — models a person who is simultaneously an instructor and a student |
| `Date` | Utility class representing a calendar date (day, month, year), used to store birth dates |

---

## 🧩 OOP Concepts Demonstrated

- ✅ **Single & Multiple Inheritance** — `Student`/`Instructor` inherit from `Person`; `InsStudent` inherits from both `Student` and `Instructor`
- ✅ **Polymorphism** — a `Person*` pointer can point to any derived object and call `printInfo()` on it
- ✅ **Virtual Functions** — `printInfo()` is overridden differently in each derived class
- ✅ **Dynamic Casting (`dynamic_cast`)** — safely downcasting a `Person*` back to `Student*` or `Instructor*`, with a fallback message when the cast fails
- ✅ **Static Class Members** — `Student::count` tracks the total number of `Student` objects created
- ✅ **Object Composition** — `Student`/`InsStudent` use a `Date` object to represent birth date
- ✅ **Copy Semantics** — custom `copyStudentObject()` method for copying student data between objects
- ✅ **Dynamic Memory Allocation** — creating objects on the heap with `new`

---

## 📁 Project Structure

```
oop/
│
├── Person.h / Person.cpp             -- Base class: shared person attributes & behavior
├── Student.h / Student.cpp           -- Derived class: student-specific data & course management
├── Instructor.h / Instructor.cpp     -- Derived class: instructor-specific data (salary, etc.)
├── InsStudent.h                      -- Multiple-inheritance class: Student + Instructor combined
├── Date.h / Date.cpp                 -- Utility class for representing calendar dates
├── main (1).cpp                      -- Program entry point / demonstration driver
└── README.md
```

> 💡 **Tip:** Consider renaming `main (1).cpp` to `main.cpp` and adding an `InsStudent.cpp` (if the implementation currently lives only in the header) for cleaner project organization.

---

## ▶️ How to Compile & Run

Using **g++**:
```bash
g++ -o oop_demo "main (1).cpp" Person.cpp Student.cpp Instructor.cpp Date.cpp
./oop_demo
```

Or open the project in any C++ IDE (Visual Studio, CLion, Code::Blocks) and build/run it directly.

---

## 📊 Sample Output

Running the program creates several `Person`, `Student`, `Instructor`, and `InsStudent` objects, then demonstrates polymorphism and safe downcasting:

```
[Student Info] Reem | ID: 1122234013 | Courses: CS182, IT121, COE122 ...
-----------------------------------
[Person Info] Deem | ID: 098765432
-----------------------------------
[InsStudent Info] budur | ... (Student + Instructor combined info)
-----------------------------------
[Instructor Info] Noora | Salary: 5500.0
-----------------------------------
Can't cast from Person to Instructor   <-- shown when dynamic_cast fails safely
```

The final section of `main.cpp` specifically tests `dynamic_cast<Student*>` and `dynamic_cast<Instructor*>` on a `Person*` pointer, printing a graceful failure message instead of crashing when the cast isn't valid — a key demonstration of **safe polymorphic downcasting** in C++.

---

## 👤 Author

**Budur Aljohani** — [@buduraljohani](https://github.com/buduraljohani)

If you found this project useful, consider giving it a ⭐!
