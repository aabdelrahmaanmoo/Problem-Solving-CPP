# Problem Solving in C++

73 problems I solved while learning C++ fundamentals, organized by level. Each problem is a standalone `main.cpp`.

| Level | Problems | Topics |
|---|---|---|
| [Level 01](Problem%20Solving%20Level%2001) | 21 | Input/output, conditions, `struct`, `enum`, loops, input validation |
| [Level 02](Problem%20Solving%20Level%2002) | 28 | Nested loops, digit manipulation, strings, random generation, arrays (search, shuffle, copy, reverse, statistics) |
| [Level 03](Problem%20Solving%20Level%2003) | 24 | 2D arrays (matrices), Fibonacci, string processing (split, case, words), text files: a client records CRUD (add, show, find, update, delete) |

## Highlights

- **Brute-force password** — nested loops over every 3-letter combination (`Level 02/014`)
- **License key generator** — random keys from functions and arrays (`Level 02/027`)
- **Client records in a file** — converting records to delimited lines and back, then add / show / find / update / delete by account number (`Level 03/18–24`). This is the base of my later bank system projects.

## Run any problem

```bash
g++ -std=c++17 -o app "Problem Solving Level 02/010_Loops_Check_Palindrome_Number/main.cpp"
./app
```

## Related projects

- [simple-bank-atm](https://github.com/aabdelrahmaanmoo/simple-bank-atm) — console ATM with real business rules
- [brew-and-bite-pos](https://github.com/aabdelrahmaanmoo/brew-and-bite-pos) — café point-of-sale system
