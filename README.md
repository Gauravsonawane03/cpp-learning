# C++ Learning Journey

This repository documents my C++ learning through practical implementation, problem-solving, and software-engineering fundamentals.

The goal is to build strong C++ fundamentals for DSA, interviews, and professional software development.

---

## Repository Structure

```text
C++
├── Basics
├── Statements & Operators
├── Controlling Program Flow
├── Arrays & Vectors
├── Functions
├── Characters & Strings
├── Pointers
├── STL
└── OOP
```

---

## Progress

### Foundations

- C++ Basics
- Statements & Operators
- Control Flow
- Arrays & Vectors
- Functions
- Characters & Strings
- Pointers
- References
- Dynamic Memory
- Function Parameters

### STL

- Templates
- `std::array`
- `std::vector`
- Vector insertion, deletion, indexing and iteration
- Vector size and capacity
- Iterators
- STL Algorithms
- `std::string`
- String manipulation, searching and substring extraction
- `std::pair`
- Vectors of pairs
- `std::deque`
- `std::list`
- `std::stack`
- Stack operations and LIFO behavior
- `std::queue`
- Queue operations and FIFO behavior
- `std::priority_queue`
- `std::set`
- `std::map`
- `std::unordered_map`
- `std::unordered_set`

### OOP

- Classes & Objects
- Constructors
- Encapsulation
- Inheritance
- Polymorphism
- Abstraction
- Copy Semantics
- Resource Management
- Operator Overloading
- Move Semantics

---

## Current Focus

**C++ OOP Foundations**

Currently working on:

- Classes and objects
- `public` and `private`
- Encapsulation
- Default and parameterized constructors
- `this` pointer
- Member functions
- Controlled object state
- Composition
- Inheritance
- Base and derived classes
- Polymorphism
- Compile-time polymorphism
- Runtime polymorphism
- Function overloading
- Function overriding
- `virtual` functions
- Runtime dispatch
- Base-class pointers and derived objects
- Virtual destructors
- Connecting OOP concepts with `TreeNode` and pointers

---

## Latest Learning Log

### December 6, 2026 — STL Hashing and `std::unordered_map`

Practised frequency counting using `std::unordered_map` through implementation, debugging, and test cases.

**1. Frequency Counting**

- Created an integer frequency counter using `unordered_map<int, int>`.
- Used array elements as keys and their occurrence counts as mapped values.
- Practised `freq[num]++` to insert or increment frequencies.
- Traversed map entries using iterators.
- Accessed keys and mapped values using `it->first` and `it->second`.

**2. Finding the Highest Frequency**

- Implemented logic to track the maximum frequency.
- Stored the corresponding element whenever a new maximum frequency was found.
- Corrected an initial logic error that selected the largest key instead of the key with the highest frequency.
- Handled empty-array input.

**3. Complexity and Container Comparison**

- Reviewed average-case O(1) lookup and insertion in `unordered_map`.
- Understood that unordered map iteration does not guarantee sorted order.
- Compared `unordered_map` with ordered `map`.
- Learned how hash collisions are handled internally.
- Reviewed average-case and worst-case complexity.

**Implementation and Testing**

Created and executed:

- `unordered_map_frequency.cpp`

Tested:
- Repeated elements with different frequencies.
- Elements with equal frequencies.
- An empty input array.

All test cases produced the expected results.

**Learning Outcome**

- Practised hash-map insertion, lookup and iteration.
- Applied frequency counting to a practical problem.
- Connected hashing concepts with DSA applications.
- Reinforced the distinction between ordered and unordered associative containers.

This was guided implementation and debugging practice. Independent reconstruction will be used to reinforce retention.

---

## Learning Approach

For each topic:

1. Understand the concept.
2. Reason about how it works.
3. Implement it independently.
4. Test and debug.
5. Review edge cases.
6. Reconstruct important concepts from memory.
7. Commit the work.

The focus is on demonstrated understanding rather than simply completing topics.

---

## Goal

Build strong C++ fundamentals, write clean and maintainable code, and develop the programming foundation required for DSA, interviews, and software engineering.

---

Consistency over intensity. Deep understanding matters more than the number of topics completed.