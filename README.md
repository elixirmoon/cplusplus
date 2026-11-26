# 105 Simple C++ Programs

A collection of 105 self-contained C++17 programs organized by topic for learning and quick reference.

## Usage

Compile and run any single program:

```bash
g++ -std=c++17 -Wall -Wextra 01_basics/001_hello_world.cpp -o /tmp/prog && /tmp/prog
```

Compile and run all 105 programs with strict warnings (`-Wall -Wextra -Werror`):

```bash
make test
```

Remove compiled binaries:

```bash
make clean
```

## Program Index

| Category | Range | Topics |
| --- | --- | --- |
| `01_basics/` | 001–015 | Hello World, types, arithmetic, swapping, ASCII, temperature, geometry, interest, bitwise ops, casting |
| `02_control_flow/` | 016–030 | Conditionals, `switch`, loops, factorial, Fibonacci, star/number patterns, guessing simulation |
| `03_numbers_and_math/` | 031–045 | Digit manipulation, palindromes, Armstrong, primes & sieve, GCD/LCM, binary conversion, quadratic roots |
| `04_functions_and_recursion/` | 046–055 | Overloading, default args, recursion (factorial, Fibonacci, GCD, power, Hanoi, binary search), lambdas |
| `05_arrays_and_vectors/` | 056–070 | Min/max, reverse, linear/binary search, bubble/selection/insertion sort, two sum, matrix ops |
| `06_strings/` | 071–082 | Reverse, palindrome, vowel counts, case conversion, anagrams, word count, Caesar cipher, RLE |
| `07_pointers_and_references/` | 083–090 | Pointers, references, pointer arithmetic, `unique_ptr`, `shared_ptr`, function pointers, `const&` |
| `08_oop_and_structs/` | 091–098 | Structs, classes, destructors, encapsulation, inheritance, `virtual` polymorphism, operators, templates |
| `09_stl_and_files/` | 099–105 | `vector`, `map`, `set`, `stack`, `queue`, file I/O (`fstream`), exception handling |
# Cpp-learning
