# Exercise 4: `ft_convert_base`

## Overview
`ft_convert_base` is a C function that converts the string representation of a number in a given source base (`base_from`) into its string representation in a destination base (`base_to`). 

The exercise is split into two files:
*   **[ft_convert_base.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base.c)**: Contains the main entry point `ft_convert_base` and the helper functions responsible for converting integers to their string representation in the target base (`ft_itoa_base`, `get_nbr_len`).
*   **[ft_convert_base2.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base2.c)**: Contains helper functions for base validation (`check_base`), indexing base characters (`get_index`), and parsing the input string into a standard integer (`ft_atoi_base`).

---

## Prototype
```c
char *ft_convert_base(char *nbr, char *base_from, char *base_to);
```

---

## How It Works Under the Hood

The conversion is accomplished in three distinct steps:

### 1. Base Validation
Before any parsing or conversion can occur, both `base_from` and `base_to` must be checked for validity using the `check_base` function. A base is considered **invalid** if it:
*   Has a length of less than 2 characters.
*   Contains any duplicate characters.
*   Contains any whitespace characters (`' '`, `'\t'`, `'\n'`, `'\v'`, `'\f'`, `'\r'`).
*   Contains the characters `+` or `-`.

If either base is invalid, `ft_convert_base` returns `NULL`.

### 2. Base-to-Integer Parsing (`ft_atoi_base`)
The input string `nbr` is converted to a signed 32-bit integer:
*   **Whitespace Skip**: The function skips any leading whitespace characters.
*   **Sign Parsing**: Multiple `+` and `-` signs are processed. An odd count of `-` signs indicates that the number is negative.
*   **Value Accumulation**: Starting from the first valid base character, the digits are read and converted to their decimal integer values. Parsing stops at the first character that is not part of `base_from`.

### 3. Integer-to-Base Formatting (`ft_itoa_base`)
The integer value is formatted into the destination base:
*   **Length Calculation**: We determine the exact number of characters needed for the string representation of the number in `base_to`, including a `-` sign (if negative) and the null-terminator `\0`.
*   **Memory Allocation**: Memory is dynamically allocated for the string using `malloc`.
*   **Base Representation**: The integer is mapped into the target base characters using modulo (`%`) and division (`/`) operations from right to left.
*   **Sign Handling**: Negative numbers are prefixed with a single `-` character.

---

## Directory Structure
```text
ex4/
├── ft_convert_base.c   # Main logic, length calculations, itoa_base
└── ft_convert_base2.c  # Base checking, character indexing, atoi_base
```

---

## Example Usage
Here are standard conversions performed by this code:

| Input String (`nbr`) | Source Base (`base_from`) | Destination Base (`base_to`) | Output String |
| :--- | :--- | :--- | :--- |
| `"1010"` | `"01"` (Binary) | `"0123456789"` (Decimal) | `"10"` |
| `"   +--1010"` | `"01"` (Binary) | `"0123456789"` (Decimal) | `"10"` |
| `"42"` | `"0123456789"` (Decimal) | `"0123456789ABCDEF"` (Hex) | `"2A"` |
| `"-42"` | `"0123456789"` (Decimal) | `"0123456789ABCDEF"` (Hex) | `"-2A"` |
| `"poney"` | `"poneyvif"` (Octal) | `"0123456789"` (Decimal) | `"668"` |

---

## Compilation & Testing
To compile these files, use any standard C compiler (e.g. `gcc` or `clang`):
```bash
gcc -Wall -Wextra -Werror ft_convert_base.c ft_convert_base2.c main.c -o convert_base
```
