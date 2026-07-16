# Exercise 4: `ft_convert_base`

## Overview
`ft_convert_base` is a C function that converts the string representation of a number in a given source base (`base_from`) into its string representation in a destination base (`base_to`). 

The exercise is split into two files:
*   **[ft_convert_base.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base.c)**: Contains the main entry point `ft_convert_base` and the helper functions responsible for converting integers to their string representation in the target base.
*   **[ft_convert_base2.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base2.c)**: Contains helper functions for base validation, indexing, and parsing the input string into a standard integer.

---

## Prototype
```c
char *ft_convert_base(char *nbr, char *base_from, char *base_to);
```

---

## Function Breakdown: Why Each Function Is Needed

| Function | File | Why It Is Needed |
| :--- | :--- | :--- |
| `check_base` | `ft_convert_base2.c` | Verifies that a base complies with the rules (length $\ge 2$, no duplicates, no signs/whitespaces). If a base is invalid, we must fail immediately. |
| `get_index` | `ft_convert_base2.c` | Maps a character from the input string to its numerical value in the base (e.g., mapping `'A'` to `10` in hex). |
| `ft_atoi_base` | `ft_convert_base2.c` | Parses the input string, handles whitespaces and signs, and accumulates the base digits into a standard decimal integer (`int`). |
| `get_nbr_len` | `ft_convert_base.c` | Determines the exact number of characters required for the formatted string representation in the target base, allowing us to perform a safe `malloc`. |
| `ft_itoa_base` | `ft_convert_base.c` | Allocates memory and converts the parsed decimal integer back into a string represented in the destination base. |
| `ft_convert_base` | `ft_convert_base.c` | The orchestrator/entry point of the program. It coordinates validation, parsing, formatting, and return memory management. |

---

## Recommended Implementation Order (If Redoing)

If you were to rewrite or redo this project from scratch, implement and test the functions in the following order to build upon verified modules:

### 1. Base Validation (`check_base` & `get_index`)
*   **Why first**: These are utility functions with zero external dependencies. Getting these right guarantees that any base you parse or format later is guaranteed to be valid.
*   **Testing**: Test invalid bases (empty, duplicates, containing `+`/`-`/spaces) and valid bases of various lengths.

### 2. Base Parsing (`ft_atoi_base`)
*   **Why second**: Translating the input string to a standard integer is the first half of the logic. It depends on `check_base` and `get_index`. Once written, you can print/test the parsed integer values in standard decimal to confirm accuracy.
*   **Testing**: Test inputs with multiple signs (`+---10`), whitespaces, and boundary numbers (like `2147483647`).

### 3. Length Calculation (`get_nbr_len`)
*   **Why third**: Necessary before writing `ft_itoa_base` because you cannot safely allocate memory without knowing the required string size.
*   **Testing**: Verify string lengths for positive numbers, negative numbers, and `0`.

### 4. Integer Formatting (`ft_itoa_base`)
*   **Why fourth**: This is the second half of the logic, converting a decimal integer to the destination base string. It depends on `get_nbr_len` and standard base math (modulo and division).
*   **Testing**: Test converting numbers (positive, negative, zero, and `INT_MIN`) into binary, octal, decimal, and hexadecimal.

### 5. Program Orchestrator (`ft_convert_base`)
*   **Why last**: Integrates the validation, parsing, and formatting modules into a unified flow.
*   **Testing**: Run end-to-end integration tests (e.g., converting hex directly to binary).
