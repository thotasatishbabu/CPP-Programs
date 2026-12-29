# Modern C++ Mastery Roadmap — 16 Years of Experience

Since you already have **16 years of experience and knowledge of C++**, I recommend preparing at a **Senior Developer / Technical Lead / Architect level**, rather than simply learning syntax.

Your preparation should focus on:

- How modern C++ works internally.
- Why a particular feature was introduced.
- When and where to use it in production.
- Performance and memory implications.
- Multithreading and concurrency.
- Real-world application architecture.
- Debugging and troubleshooting.
- Technical interview preparation.

Given your interest in Win32, we can also cover Windows desktop application development and system programming.

---

# 1. Modern C++ Learning Mind Map

```text
                       MODERN C++
                           │
       ┌───────────────────┼───────────────────┐
       │                   │                   │
  Core C++            Modern C++          Advanced C++
       │                   │                   │
  ├─ OOP              ├─ C++11            ├─ Templates
  ├─ Pointers         ├─ C++14            ├─ Metaprogramming
  ├─ References       ├─ C++17            ├─ Concepts
  ├─ Memory           ├─ C++20            ├─ Coroutines
  └─ Polymorphism     └─ C++23            └─ Compile time
                           │
       ┌───────────────────┼───────────────────┐
       │                   │                   │
  Resource Mgmt       Concurrency         Architecture
       │                   │                   │
  ├─ RAII             ├─ Threads          ├─ SOLID
  ├─ Smart pointers   ├─ Mutex            ├─ Design patterns
  ├─ Move semantics   ├─ Atomics          ├─ System design
  ├─ Rule of Zero     ├─ Thread pools     ├─ Performance
  └─ Ownership        └─ Async tasks      └─ Scalability
                           │
                    System Programming
                           │
                    ├─ Win32 API
                    ├─ Process & Threads
                    ├─ IPC
                    ├─ DLL & COM
                    ├─ Networking
                    └─ Debugging
```

---

# 2. Modern C++ Features by Version

## C++11 — Foundation of Modern C++

| Concept | Real-world usage | Priority |
|---|---|---|
| `auto` | Complex iterator declarations | High |
| `nullptr` | Type-safe null pointers | High |
| Range-based loops | Processing collections | High |
| Lambda expressions | Callbacks and event handling | Critical |
| Smart pointers | Resource management | Critical |
| Move semantics | Transferring large objects | Critical |
| Rvalue references | Efficient resource transfer | Critical |
| `std::thread` | Background processing | Critical |
| `std::mutex` | Shared resource synchronization | Critical |
| `std::atomic` | Concurrent counters | Critical |
| `constexpr` | Compile-time calculations | High |
| `override` and `final` | Inheritance safety | High |
| Variadic templates | Generic logging frameworks | High |
| `enum class` | Type-safe application states | High |
| `noexcept` | Exception guarantees | Critical |

## C++14 — Improvements

| Concept | Real-world usage |
|---|---|
| Generic lambdas | Reusable collection processing |
| `std::make_unique` | Safe object creation |
| Return type deduction | Generic utility functions |
| Variable templates | Compile-time constants |
| Lambda capture initialization | Transferring ownership into callbacks |

## C++17 — Production-Level Features

| Concept | Real-world usage |
|---|---|
| `std::optional` | Missing configuration values |
| `std::variant` | Multiple message types |
| `std::any` | Dynamically typed properties |
| `std::string_view` | Efficient string parsing |
| `std::filesystem` | File management applications |
| Structured bindings | Processing key-value pairs |
| `if constexpr` | Compile-time branching |
| Fold expressions | Generic logging |
| `std::shared_mutex` | Read-heavy caches |
| Parallel algorithms | Bulk data processing |
| `std::scoped_lock` | Locking multiple mutexes |

## C++20 — Advanced Modern C++

| Concept | Real-world usage |
|---|---|
| Concepts | Type-safe generic libraries |
| Ranges | Data filtering and transformation |
| Coroutines | Asynchronous operations |
| Modules | Large application organization |
| `std::span` | Non-owning buffer access |
| `std::jthread` | Managed background threads |
| `std::stop_token` | Graceful cancellation |
| `std::format` | Logging and formatting |
| `std::latch` | Thread coordination |
| `std::barrier` | Multi-stage parallel processing |
| Semaphores | Limiting concurrent operations |
| Three-way comparison | Custom object comparisons |

## C++23 — Newer Production Features

| Concept | Real-world usage |
|---|---|
| `std::expected` | Explicit error handling |
| `std::print` | Formatted console output |
| `std::flat_map` | Compact ordered lookup tables |
| `std::mdspan` | Multidimensional data processing |
| `std::move_only_function` | Move-only callbacks |
| `std::stacktrace` | Diagnostics |
| `std::ranges::to` | Converting ranges into containers |

**Related technique (not C++23):** `std::experimental::scope_exit` belongs to the Library Fundamentals TS. [Project 51](Modern-CPP-Projects/51-scope-exit-raii-report-publisher/README.md) implements automatic cleanup with a local RAII guard.

**Recommendation:** Master C++11 through C++20 first, then learn C++23 based on compiler and standard library support.

---

# 3. Four-Month Preparation Plan

Assuming you spend approximately **2 hours per weekday and 4 hours per weekend day**, this gives you about 288 hours of preparation.

| Week | Topics | Practical assignment |
|---|---|---|
| 1 | Core C++, memory layout, pointers | Employee management system |
| 2 | OOP, inheritance, polymorphism | Notification framework |
| 3 | RAII, smart pointers, ownership | File resource manager |
| 4 | Move semantics, copy semantics | Custom buffer class |
| 5 | STL containers and algorithms | Inventory management system |
| 6 | Lambdas, callbacks, function objects | Event notification system |
| 7 | Templates and metaprogramming | Generic logging library |
| 8 | C++17 features | Configuration manager |
| 9 | Threads, mutexes, condition variables | Producer-consumer queue |
| 10 | Atomics and memory model | Concurrent metrics collector |
| 11 | C++20 concepts, ranges, span | Data processing engine |
| 12 | Coroutines and asynchronous programming | Asynchronous file processor |
| 13 | Design patterns and SOLID | Plugin-based application |
| 14 | Win32, DLL, IPC, COM fundamentals | Windows desktop utility |
| 15 | Performance, debugging and testing | Application performance analysis |
| 16 | Architecture and system design | Complete production-style project |

---

# 4. Real-Time Scenarios with C++ Examples

## Example 1: Traditional C++ vs. Modern C++

Consider your existing car vector example.

### Traditional approach

```cpp
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> cars = {
        "Volvo", "BMW", "Ford", "Mazda"
    };

    for (std::string car : cars)
    {
        std::cout << car << '\n';
    }
}
```

### Modern C++ approach

```cpp
#include <iostream>
#include <string>
#include <vector>

int main()
{
    const std::vector<std::string> cars = {
        "Volvo", "BMW", "Ford", "Mazda"
    };

    for (const auto& car : cars)
    {
        std::cout << car << '\n';
    }
}
```

### What changed?

| Traditional | Modern | Benefit |
|---|---|---|
| `std::string car` | `const auto& car` | Avoids unnecessary copies |
| Mutable vector | Constant vector | Prevents accidental modification |
| Explicit element type | Type deduction | Easier maintenance |

### Real-time scenario

Imagine processing one million customer records containing names, addresses, and transaction history.

Copying every record unnecessarily can introduce significant processing overhead.

**Senior-level interview question:** When should you use `auto`, `auto&`, `const auto&`, and `auto&&`?

---

# 5. RAII — Resource Acquisition Is Initialization

**Priority: Extremely High**

RAII is one of the most important concepts in modern C++.

## Real-time scenario: File processing application

### Traditional approach

```cpp
void processFile()
{
    FILE* file = fopen("data.txt", "r");

    if (!file)
        return;

    // Process file

    fclose(file);
}
```

### Problems

- Manual resource management.
- Early returns can leak resources.
- Exceptions can skip cleanup.
- Difficult maintenance.

### Modern approach

```cpp
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>

void processFile()
{
    std::ifstream file("data.txt");

    if (!file)
    {
        throw std::runtime_error("Unable to open file");
    }

    std::string line;

    while (std::getline(file, line))
    {
        std::cout << line << '\n';
    }

    if (file.bad())
    {
        throw std::runtime_error("File reading failed");
    }
}
```

The file is automatically closed when the object goes out of scope, including during exception unwinding.

### RAII applications

```text
                   RAII
                     │
       ┌─────────────┼─────────────┐
       │             │             │
     Memory        Files         Threads
       │             │             │
  unique_ptr      ifstream      lock_guard
  shared_ptr      ofstream      jthread
                     │
              Windows Resources
                     │
              HANDLE / HDC / COM
```

### Interview questions

- How does RAII work internally?
- What is stack unwinding?
- Can a destructor throw an exception?
- What happens when a constructor throws?
- How do you implement RAII for a Windows handle?

---

# 6. Smart Pointers — Memory Management

## Real-time scenario: Application resource ownership

| Smart pointer | Ownership | Real-world example |
|---|---|---|
| `unique_ptr` | Exclusive | Database connection owned by a service |
| `shared_ptr` | Shared | Shared application configuration |
| `weak_ptr` | Non-owning observer | Event listeners and caches |

## `std::unique_ptr`

```cpp
#include <iostream>
#include <memory>

class Database
{
public:
    Database()
    {
        std::cout << "Database created\n";
    }

    ~Database()
    {
        std::cout << "Database destroyed\n";
    }

    void execute()
    {
        std::cout << "Executing query\n";
    }
};

int main()
{
    auto db = std::make_unique<Database>();

    db->execute();
}
```

### Output

```text
Database created
Executing query
Database destroyed
```

No explicit `delete` is required.

## Ownership decision tree

```text
              Need an object?
                     │
          Can it live by value?
              /             \
            Yes              No
             │                │
        Value object    Need ownership?
                          /         \
                        No           Yes
                         │            │
                 Reference or     Shared?
                 raw observer     /      \
                                No        Yes
                                 │         │
                            unique_ptr  shared_ptr
                                           │
                                    Non-owning observer
                                           │
                                        weak_ptr
```

### Senior-level preparation

Understand:

- Reference counting.
- Shared pointer control blocks.
- Custom deleters.
- Circular references.
- Ownership transfer.
- `make_shared` vs. direct construction.
- Thread safety of reference counts versus the managed object.
- `enable_shared_from_this`.

---

# 7. Move Semantics — Performance Optimization

## Real-time scenario: Processing large video or image files

Suppose an application processes a 100 MB image buffer.

Copying the buffer unnecessarily consumes memory and processing time.

```cpp
#include <iostream>
#include <utility>
#include <vector>

int main()
{
    std::vector<unsigned char> source(
        100 * 1024 * 1024
    );

    auto destination = std::move(source);

    std::cout << destination.size() << '\n';
}
```

### Conceptual representation

```text
Before Move

source ─────────────► [100 MB Data]

destination           Not constructed


After Move

source                Valid, moved-from state

destination ────────► [100 MB Data]
```

For this vector move construction, ownership of the existing storage is transferred instead of copying every byte.

### Important concept

`std::move()` itself does not move data. It produces an rvalue expression that allows a suitable move operation to be selected.

### Topics to master

- Lvalues and rvalues.
- Rvalue references.
- Copy constructors.
- Move constructors.
- Copy assignment.
- Move assignment.
- Perfect forwarding.
- `std::forward`.
- Copy elision.
- RVO and NRVO.
- Rule of Three, Five and Zero.

---

# 8. Lambda Expressions

## Real-time scenario: Filter products by price

```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> prices = {
        100, 500, 1200, 2000, 3000
    };

    int minimumPrice = 1000;

    auto count = std::count_if(
        prices.begin(),
        prices.end(),
        [minimumPrice](int price)
        {
            return price > minimumPrice;
        }
    );

    std::cout << "Matching products: "
              << count << '\n';
}
```

### Output

```text
Matching products: 3
```

### Lambda capture types

| Syntax | Meaning |
|---|---|
| `[]` | No capture |
| `[=]` | Default capture by value |
| `[&]` | Default capture by reference |
| `[x]` | Capture x by value |
| `[&x]` | Capture x by reference |
| `[this]` | Capture the current object pointer |
| `[*this]` | Capture a copy of the current object |
| `[p = std::move(ptr)]` | Move ownership into the lambda |

### Real-world applications

- GUI callbacks.
- Event handling.
- Sorting and filtering.
- Background tasks.
- Thread execution.
- Asynchronous operations.

**Important:** Understand dangling references when lambdas outlive captured local variables.

---

# 9. Multithreading and Concurrency

**Priority: Critical for 16 years of experience**

## Real-time scenario: Banking transaction system

Multiple threads deposit money into the same account.

```cpp
#include <iostream>
#include <mutex>
#include <thread>

class BankAccount
{
private:
    long long balance = 0;
    mutable std::mutex mutex;

public:
    void deposit(int amount)
    {
        std::lock_guard<std::mutex> lock(mutex);
        balance += amount;
    }

    long long getBalance() const
    {
        std::lock_guard<std::mutex> lock(mutex);
        return balance;
    }
};

int main()
{
    BankAccount account;

    {
        std::jthread t1([&account]()
        {
            account.deposit(1000);
        });

        std::jthread t2([&account]()
        {
            account.deposit(2000);
        });
    }

    std::cout << account.getBalance() << '\n';
}
```

### Expected output

```text
3000
```

`std::jthread` automatically joins its thread during destruction when joinable.

This is a synchronization example, not a complete banking transaction implementation.

## Concurrency mind map

```text
                   Concurrency
                        │
       ┌────────────────┼────────────────┐
       │                │                │
    Threads        Synchronization    Async Tasks
       │                │                │
   std::thread       mutex            future
   std::jthread      shared_mutex     promise
   thread pools      lock_guard       async
                     unique_lock      packaged_task
                        │
                Condition Variables
                        │
                Producer / Consumer
                        │
                 Advanced Topics
                        │
                  Atomic operations
                  Memory ordering
                  Lock-free design
                  False sharing
                  Deadlocks
                  Race conditions
```

### Mandatory practical exercises

1. Thread-safe queue.
2. Producer-consumer application.
3. Thread pool implementation.
4. Concurrent logging framework.
5. Thread-safe singleton.
6. Reader-writer cache.
7. Graceful thread cancellation.
8. Deadlock reproduction and resolution.
9. Parallel file processing.
10. Concurrent task scheduler.

---

# 10. C++17 — `std::optional`

## Real-time scenario: Configuration management

A configuration value may or may not exist.

```cpp
#include <iostream>
#include <optional>
#include <string>

std::optional<int> getConfiguration(
    const std::string& key)
{
    if (key == "timeout")
    {
        return 30;
    }

    return std::nullopt;
}

int main()
{
    auto timeout = getConfiguration("timeout");

    std::cout << timeout.value_or(60) << '\n';
}
```

### Benefits

- Explicitly represents missing values.
- Avoids arbitrary sentinel values such as `-1`.
- Makes API intent clearer.

Use `std::expected` when you also need to communicate why an operation failed.

---

# 11. C++20 — Concepts

C++20 concepts allow you to specify requirements for template parameters.

## Real-time scenario: Generic calculation library

```cpp
#include <concepts>
#include <iostream>

template<typename T>
concept Number =
    std::integral<T> ||
    std::floating_point<T>;

template<Number T>
T add(T a, T b)
{
    return a + b;
}

int main()
{
    std::cout << add(10, 20) << '\n';
    std::cout << add(2.5, 3.5) << '\n';
}
```

### Output

```text
30
6
```

### Benefits

- Better compiler diagnostics.
- Explicit type requirements.
- More readable generic code.
- Easier maintenance of template libraries.

---

# 12. C++20 — Ranges

## Real-time scenario: Employee salary processing

```cpp
#include <iostream>
#include <ranges>
#include <vector>

int main()
{
    std::vector<int> salaries = {
        30000, 50000, 80000, 100000
    };

    auto result = salaries
        | std::views::filter([](int salary)
        {
            return salary >= 50000;
        })
        | std::views::transform([](int salary)
        {
            return salary + salary / 10;
        });

    for (int salary : result)
    {
        std::cout << salary << '\n';
    }
}
```

### Output

```text
55000
88000
110000
```

The example filters eligible employees and calculates a 10% salary increase.

Ranges support lazy evaluation, so this pipeline does not require an intermediate result vector.

---

# 13. Design Patterns for Senior C++ Developers

| Design pattern | Real-world scenario |
|---|---|
| Singleton | Application-wide configuration |
| Factory Method | Creating different document types |
| Abstract Factory | Platform-specific UI components |
| Builder | Complex configuration creation |
| Prototype | Document cloning |
| Observer | GUI event notifications |
| Strategy | Different payment methods |
| Command | Undo and redo operations |
| Adapter | Integrating legacy APIs |
| Decorator | Adding logging or compression |
| Facade | Simplifying complex subsystems |
| Proxy | Remote service access |
| State | Application workflow management |
| Chain of Responsibility | Request processing |
| PImpl | Hiding implementation details |

At your experience level, you should also explain **when not to use a design pattern** and its performance, ownership and maintenance trade-offs.

---

# 14. Windows and Win32 Preparation

Since you are interested in Win32, include the following topics.

| Area | Topics |
|---|---|
| Windows architecture | User mode, kernel mode, system calls |
| Window programming | HWND, WndProc, message loop |
| Processes | CreateProcess, process handles |
| Threads | Windows threads, thread pools |
| Synchronization | Events, mutexes, semaphores |
| Memory management | VirtualAlloc, heaps, memory mapping |
| IPC | Named pipes, shared memory |
| DLL | Static and dynamic linking |
| COM | IUnknown, QueryInterface, reference counting |
| Registry | Reading and writing application settings |
| Networking | Winsock, HTTP clients |
| File handling | CreateFile, ReadFile, WriteFile |
| Asynchronous I/O | Overlapped I/O, IOCP |
| Debugging | WinDbg, crash dumps, symbols |
| Performance | ETW, Windows Performance Analyzer |

---

# 15. Real-Time Projects You Should Build

Instead of learning individual concepts in isolation, build applications that combine multiple features.

## Project 1: Enterprise Logging Framework

**Difficulty:** Intermediate

Features:

- Multiple logging levels.
- Console and file logging.
- Timestamp formatting.
- Thread-safe logging.
- Log rotation.
- Asynchronous logging.
- Configurable logging destinations.

Concepts:

`RAII`, `Singleton alternatives`, `Factory`, `Templates`, `Mutex`, `Threads`, `Filesystem`.

## Project 2: Multithreaded File Search Application

**Difficulty:** Advanced

Features:

- Search files recursively.
- Filter by extension and size.
- Parallel directory processing.
- Progress reporting.
- Cancel operation.
- Win32 user interface.
- Export results to CSV.

Concepts:

`std::filesystem`, `std::jthread`, `std::stop_token`, `Lambdas`, `Ranges`, `Win32`.

## Project 3: Windows Application Monitoring Tool

**Difficulty:** Advanced

Features:

- Display running processes.
- Monitor CPU and memory usage.
- Display thread counts.
- Refresh information periodically.
- Filter and sort processes.
- Export monitoring reports.

Concepts:

`Win32 API`, `RAII`, `Multithreading`, `Observer`, `STL`, `Performance monitoring`.

## Project 4: Enterprise Task Scheduler

**Difficulty:** Architect level

Features:

- Task submission.
- Priority-based scheduling.
- Configurable thread pool.
- Task cancellation.
- Retry policies.
- Dependency management.
- Logging and metrics.
- Graceful shutdown.
- Unit and integration testing.

### Proposed architecture

```text
             Desktop UI / Client
                     │
                     ▼
               Task Manager
                     │
             ┌───────┴───────┐
             │               │
       Priority Queue    Task Registry
             │
             ▼
          Thread Pool
             │
     ┌───────┼────────┐
     │       │        │
  Worker 1 Worker 2 Worker N
     │       │        │
     └───────┼────────┘
             │
       Result Manager
             │
       Logs and Metrics
```

This project can demonstrate most modern C++ concepts expected from an experienced developer.

---

# 16. Interview Preparation for 16 Years of Experience

## Memory management

1. What is the difference between stack and heap?
2. How does virtual memory work?
3. What is memory fragmentation?
4. How does `shared_ptr` work internally?
5. How do you detect memory leaks?
6. What is placement new?
7. What is object lifetime?
8. What is memory alignment and padding?

## Advanced C++

9. What is the difference between move semantics and perfect forwarding?
10. How does a virtual function work internally?
11. What are vtable and vptr?
12. Why should a base class destructor be virtual in polymorphic deletion?
13. What is object slicing?
14. What is the diamond inheritance problem?
15. What is undefined behavior?
16. What is SFINAE?
17. What is type erasure?
18. What is the CRTP pattern?
19. What is template specialization?
20. What is ABI compatibility?

## Multithreading

21. What is the difference between a race condition and a data race?
22. How do you prevent deadlocks?
23. What is a happens-before relationship?
24. What are acquire and release semantics?
25. What is the difference between mutexes and atomics?
26. What is false sharing?
27. How do you design a thread pool?
28. What is the difference between lock-free and wait-free?
29. How do you implement graceful shutdown?
30. Why is `volatile` not a replacement for atomic synchronization?

## Architecture and system design

31. How would you design a high-performance logging framework?
32. How would you migrate a legacy C++ application to C++20?
33. How would you troubleshoot an intermittent production crash?
34. How would you reduce application memory consumption?
35. How would you design a plugin-based application?
36. How would you maintain DLL binary compatibility?
37. How would you diagnose a UI freeze?
38. How would you handle millions of records efficiently?
39. How would you design exception-safe APIs?
40. How would you improve the build time of a large C++ project?

---

# 17. Tools You Should Master

| Tool | Purpose |
|---|---|
| Visual Studio | C++ development and debugging |
| VS Code | Lightweight development |
| MSVC | Windows C++ compiler |
| GCC / Clang | Cross-platform compilation |
| CMake | Build management |
| GoogleTest | Unit testing |
| Google Mock | Mocking dependencies |
| WinDbg | Crash dump analysis |
| AddressSanitizer | Memory error detection |
| ThreadSanitizer | Data race detection on supported platforms |
| Clang-Tidy | Static analysis |
| Google Benchmark | Performance measurement |
| Git | Version control |
| vcpkg / Conan | Dependency management |
| Process Explorer | Windows process analysis |
| Windows Performance Analyzer | Performance diagnostics |

---

# 18. Recommended Books and Learning Resources

| Book | Author | Focus |
|---|---|---|
| A Tour of C++ — Third Edition | Bjarne Stroustrup | Modern C++ overview |
| Effective Modern C++ | Scott Meyers | C++11 and C++14 |
| C++ Concurrency in Action | Anthony Williams | Multithreading |
| C++ Templates: The Complete Guide | Vandevoorde, Josuttis and Gregor | Templates |
| C++17: The Complete Guide | Nicolai Josuttis | C++17 |
| C++20: The Complete Guide | Nicolai Josuttis | C++20 |
| C++ Software Design | Klaus Iglberger | Architecture and patterns |
| Windows Internals | Various authors | Windows architecture |

### Free learning resources

- [LearnCpp](https://www.learncpp.com/)
- [CppReference](https://en.cppreference.com/)
- [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines)
- [Compiler Explorer](https://godbolt.org/)
- [CppCon](https://www.youtube.com/@CppCon)
- [Microsoft C++ Documentation](https://learn.microsoft.com/en-us/cpp/)
- [Modern C++ Features Reference](https://github.com/AnthonyCalandra/modern-cpp-features)

---

# 19. Daily Preparation Schedule

| Duration | Activity |
|---|---|
| 20 minutes | Revision of previous concepts |
| 30 minutes | New concept and internal implementation |
| 40 minutes | Hands-on coding |
| 15 minutes | Debugging and performance analysis |
| 15 minutes | Interview questions |
| **120 minutes** | **Total daily preparation** |

On weekends, focus on project implementation, architecture, testing and code reviews.

---

# 20. How We Can Structure Your Learning

I recommend following the same format for every concept:

1. **Definition**
2. **Why it was introduced**
3. **Traditional C++ approach**
4. **Modern C++ approach**
5. **Internal working**
6. **Memory representation and mind map**
7. **Real-time industry scenario**
8. **Complete working C++ example**
9. **Advantages and disadvantages**
10. **Performance considerations**
11. **Common production mistakes**
12. **Debugging techniques**
13. **Senior-level interview questions with answers**
14. **Hands-on assignments**
15. **Mini project**

## Your First 10 Days

| Day | Topic |
|---|---|
| Day 1 | C++ memory architecture, stack, heap and object lifetime |
| Day 2 | Pointers, references and const correctness |
| Day 3 | Constructors, destructors and object lifecycle |
| Day 4 | Copy constructor, shallow copy and deep copy |
| Day 5 | RAII and exception safety |
| Day 6 | Smart pointers and ownership |
| Day 7 | Move semantics and rvalue references |
| Day 8 | Rule of Three, Five and Zero |
| Day 9 | Virtual functions, vtable and polymorphism |
| Day 10 | Practical resource management project |

**My recommendation:** Start with memory management and object lifetime rather than directly jumping into C++20 features. Strong foundations in ownership, lifetime, concurrency and performance are what distinguish an experienced C++ engineer from someone who simply knows modern syntax.

---

# Win32 API – C++ Sample and FAQs

## 1. What is Win32?

Win32 is the native Windows API used to develop desktop applications using C or C++. It provides functionality for:

- Windows and graphical user interfaces (GUI)
- File and directory management
- Processes and threads
- Memory management
- Registry operations
- Event and message handling

## 2. Simple Win32 C++ Sample

The following example displays the car names from your selected C++ code in a Windows message box.

```cpp
#include <windows.h>
#include <vector>
#include <string>

using namespace std;

int WINAPI WinMain(HINSTANCE hInstance,
                   HINSTANCE hPrevInstance,
                   LPSTR lpCmdLine,
                   int nCmdShow)
{
    vector<wstring> cars = {
        L"Volvo", L"BMW", L"Ford", L"Mazda"
    };

    wstring message;

    for (const auto& car : cars) {
        message += car + L"\n";
    }

    MessageBoxW(nullptr, message.c_str(),
                L"Car List", MB_OK | MB_ICONINFORMATION);

    return 0;
}
```

### Expected Output

```text
┌──────────────────────────┐
│ Car List              X  │
├──────────────────────────┤
│                          │
│  ⓘ  Volvo                │
│     BMW                  │
│     Ford                 │
│     Mazda                │
│                          │
│          [ OK ]          │
└──────────────────────────┘
```

## 3. How to Compile and Run

### Using MinGW (G++)

```powershell
g++ sample.cpp -o sample.exe -mwindows -luser32
.\sample.exe
```

### Using Visual Studio Developer Command Prompt

```powershell
cl /EHsc sample.cpp user32.lib /link /SUBSYSTEM:WINDOWS
.\sample.exe
```

## 4. Frequently Asked Questions (FAQs)

### Q1. What is the difference between `main()` and `WinMain()`?

| Feature | `main()` | `WinMain()` |
|---|---|---|
| Application type | Typically console | Windows GUI |
| Console window | Normally available | Normally absent |
| Entry point arguments | `argc`, `argv` | Instance, command line, show state |
| Portability | Cross-platform | Windows-specific |

### Q2. What is `windows.h`?

It is the primary Windows SDK header that provides declarations for Windows API functions, data types, structures, and constants.

### Q3. What is `HWND`?

A handle that identifies a window.

```cpp
HWND hwnd = GetActiveWindow();
```

### Q4. What is `HINSTANCE`?

A handle identifying a loaded application or DLL module.

### Q5. What is `MessageBox()`?

A Windows API function that displays a dialog box containing a message, title, buttons, and optional icon.

```cpp
MessageBoxW(nullptr, L"Hello World!",
            L"Welcome", MB_OK);
```

### Q6. What is the difference between `MessageBoxA` and `MessageBoxW`?

- `MessageBoxA` – Uses narrow strings interpreted using a Windows code page.
- `MessageBoxW` – Uses Unicode UTF-16 strings.
- `MessageBox` – Maps to either version depending on the `UNICODE` macro.

Unicode is recommended for modern Windows applications.

### Q7. What are Windows messages?

Windows messages notify applications about events.

| Message | Purpose |
|---|---|
| `WM_CREATE` | Window creation |
| `WM_PAINT` | Repainting a window |
| `WM_CLOSE` | Request to close a window |
| `WM_DESTROY` | Window destruction |
| `WM_KEYDOWN` | Keyboard key pressed |
| `WM_LBUTTONDOWN` | Left mouse button pressed |
| `WM_COMMAND` | Menu or control notification |

### Q8. What is a message loop?

A message loop retrieves and dispatches Windows messages to the appropriate window procedure.

```cpp
MSG msg{};

while (true) {
    int result = GetMessageW(&msg, nullptr, 0, 0);

    if (result == -1)
        return 1;

    if (result == 0)
        break;

    TranslateMessage(&msg);
    DispatchMessageW(&msg);
}
```

### Q9. What is `WndProc`?

A window procedure is a callback function that processes messages received by a window.

```cpp
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg,
                         WPARAM wParam, LPARAM lParam)
{
    switch (msg) {
        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
    }

    return DefWindowProcW(hwnd, msg, wParam, lParam);
}
```

### Q10. Does Win32 support 64-bit applications?

Yes. Despite its name, the Win32 API supports both 32-bit and 64-bit Windows applications.

## 5. Common Win32 Data Types

| Data type | Description |
|---|---|
| `BOOL` | Boolean-compatible integer |
| `DWORD` | 32-bit unsigned integer |
| `HANDLE` | Generic object handle |
| `HWND` | Window handle |
| `HDC` | Device context handle |
| `HINSTANCE` | Module instance handle |
| `LPCWSTR` | Pointer to a constant wide string |
| `WPARAM` | Unsigned pointer-sized message parameter |
| `LPARAM` | Signed pointer-sized message parameter |
| `LRESULT` | Message processing result |

## 6. Common Win32 Functions

| Function | Purpose |
|---|---|
| `CreateWindowEx()` | Creates a window |
| `ShowWindow()` | Controls window visibility |
| `MessageBox()` | Displays a message box |
| `CreateFile()` | Creates or opens a file or device |
| `ReadFile()` | Reads data |
| `WriteFile()` | Writes data |
| `CloseHandle()` | Closes a supported object handle |
| `GetLastError()` | Retrieves the calling thread's last error code |
| `CreateThread()` | Creates a thread |
| `PostQuitMessage()` | Requests termination of the message loop |

## 7. Official Learning Resources

- [Windows API Documentation](https://learn.microsoft.com/en-us/windows/win32/api/)
- [Learn Win32 Programming with C++](https://learn.microsoft.com/en-us/windows/win32/learnwin32/learn-to-program-for-windows)
- [Microsoft Windows Classic Samples](https://github.com/microsoft/Windows-classic-samples)
