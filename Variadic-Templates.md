# Variadic templates in C++

A **variadic template** accepts zero or more template arguments in a group called a **parameter pack**. C++11 introduced this feature for both functions and classes. The arguments can have different types, and the compiler checks each one.

For example, a logger might need to print a message, an order number, and a price in one call. A variadic template lets you write one function instead of a separate overload for each combination.

Each example below is a standalone program. In Visual Studio, select C++17 or later to run all three examples separately.

## 1. Count the arguments (C++11)

`displayOne` takes exactly one argument. `display` uses `...` to accept any number, including none.

```cpp
#include <iostream>

template<typename T>
void displayOne(T value) {
    std::cout << value << '\n';
}

template<typename... Args>
void display(Args... args) {
    std::cout << sizeof...(args) << '\n';
}

int main() {
    displayOne("Argument counts:");
    // displayOne(10, 20);  // Error: displayOne expects one argument.
    display();
    display(10);
    display(10, 20);
    display(10, 3.14, 'A');
}
```

**Output**

```text
Argument counts:
0
1
2
3
```

For `display(10, 3.14, 'A')`, the compiler deduces three types: `int`, `double`, and `char`.

| Syntax | Meaning in this example |
| --- | --- |
| `typename... Args` | Declares a pack of types. |
| `Args... args` | Declares one function parameter for each type in `Args`. |
| `sizeof...(Args)` | Counts the types, not their sizes in bytes. |
| `sizeof...(args)` | Counts the function arguments. |
| `display(args...)` | Expands the pack into separate arguments for a call. |

## 2. Print one argument at a time (C++11)

To process the values, split the first argument from the remaining pack. Each recursive call passes one fewer argument. The overload with no parameters stops the recursion.

```cpp
#include <iostream>

void display() {
    std::cout << "End\n";
}

template<typename T, typename... Args>
void display(const T& first, const Args&... rest) {
    std::cout << first << '\n';
    display(rest...);
}

int main() {
    display(10, 20.5, "Hello", 'A');
}
```

**Output**

```text
10
20.5
Hello
A
End
```

| Call | What it prints | Next call |
| --- | --- | --- |
| `display(10, 20.5, "Hello", 'A')` | `10` | `display(20.5, "Hello", 'A')` |
| `display(20.5, "Hello", 'A')` | `20.5` | `display("Hello", 'A')` |
| `display("Hello", 'A')` | `Hello` | `display('A')` |
| `display('A')` | `A` | `display()` |
| `display()` | `End` | None |

The parameters use `const` references so the function can read the arguments without copying them at each step.

## 3. Print and add with fold expressions (C++17)

A **fold expression** applies an operator across a pack. Here the comma operator sequences the print operations from left to right, while `+` combines the numbers into a single result.

```cpp
#include <iostream>

template<typename... Args>
void display(const Args&... args) {
    ((std::cout << args << '\n'), ...);
}

template<typename... Args>
auto sum(Args... args) {
    return (args + ...);
}

int main() {
    display("Order", 42, 20.5);
    std::cout << sum(10, 20) << '\n';
    std::cout << sum(10, 20, 30, 40) << '\n';
    std::cout << sum(10, 20.5, 30) << '\n';
}
```

**Output**

```text
Order
42
20.5
30
100
60.5
```

`(args + ...)` is a **right fold**. For `sum(10, 20, 30, 40)`, it groups the additions as `10 + (20 + (30 + 40))`.

**What happens with no arguments?** In this example, `display()` prints nothing. `sum()` fails to compile because `+` needs a starting value for an empty pack. For a numeric sum that should return zero, use `return (args + ... + 0);`.

## Where you'll see variadic templates

- `std::tuple<int, double, char>` uses a class template to store values of different types.
- `std::make_shared` and `std::make_unique` forward constructor arguments to the object they create.
- `std::vector::emplace_back` forwards arguments to construct an element in place.

For practice, see the [event logger](Modern-CPP-Projects/13-variadic-templates-event-logger/README.md) for recursion and the [checkout validator](Modern-CPP-Projects/28-fold-expressions-checkout/README.md) for a fold using logical AND.

**Interview takeaway:** A parameter pack collects arguments, a pack expansion supplies them individually, and a fold expression combines them using an operator.
