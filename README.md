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

### December 4, 2026 — C++ STL Foundation

Covered five important STL components through explanations, reasoning exercises, and independent C++ implementations.

**1. `std::vector`**

- Reviewed dynamic arrays and their purpose.
- Practiced declaration and initialization.
- Implemented insertion using `push_back()` and `insert()`.
- Practiced deletion using `pop_back()` and `erase()`.
- Accessed elements using indexing.
- Practiced index-based iteration and range-based iteration.
- Understood the difference between `size()` and `capacity()`.
- Learned why `push_back()` has amortized O(1) complexity.
- Reviewed the time complexity of common vector operations.

**2. `std::string`**

- Reviewed string declaration and initialization.
- Practiced character access using indexing, `front()` and `back()`.
- Implemented string modification using `append()` and `push_back()`.
- Practiced `pop_back()`, `erase()` and `substr()`.
- Used `find()` to locate substrings.
- Understood the difference between `erase()` and `substr()`.
- Learned that `find()` returns `string::npos` when a match is not found.
- Practiced index-based string iteration.
- Reviewed the time complexity of common string operations.

**3. `std::pair`**

- Learned how pairs store two related values.
- Practiced pair declaration and initialization.
- Accessed values using `.first` and `.second`.
- Implemented iteration over a `vector<pair<int, int>>`.
- Calculated the sum of second values across pairs.
- Connected pairs with common DSA use cases such as coordinates and value-index relationships.

**4. `std::stack`**

- Reviewed LIFO (Last In, First Out) behavior.
- Practiced declaration using `stack<int>`.
- Implemented `push()`, `pop()` and `top()`.
- Used `size()` and `empty()`.
- Understood why stack does not provide indexing or normal iteration.
- Practiced tracing stack operations and element order.

**5. `std::queue`**

- Reviewed FIFO (First In, First Out) behavior.
- Practiced declaration using `queue<int>`.
- Implemented `push()` and `pop()`.
- Accessed elements using `front()` and `back()`.
- Used `size()` and `empty()`.
- Practiced tracing queue operations and element order.
- Understood why queue does not provide indexing or normal iteration.

**Implementation and Practice**

Created and executed five independent C++ practice programs:

- `vector_practice.cpp`
- `string_practice.cpp`
- `pair_practice.cpp`
- `stack_practice.cpp`
- `queue_practice.cpp`

All five programs were implemented and their outputs were checked successfully.

**Learning Outcome**

- Practiced common STL declarations, operations and access patterns.
- Developed an initial understanding of the time complexity of common operations.
- Connected STL containers with their practical applications in DSA.
- Reinforced the difference between sequential containers, pairs, and restricted-access containers such as stacks and queues.

These topics have completed their initial guided practice. Independent problem-solving and retention will be reinforced through future DSA exercises.

---

## Learning Approach

For each topic:

1. Understand the concept
2. Reason about how it works
3. Implement it independently
4. Test and debug
5. Review edge cases
6. Reconstruct important concepts from memory
7. Commit the work

The focus is on demonstrated understanding rather than simply completing topics.

---

## Goal

Build strong C++ fundamentals, write clean and maintainable code, and develop the programming foundation required for DSA, interviews, and software engineering.

---

Consistency over intensity. Deep understanding matters more than the number of topics completed.