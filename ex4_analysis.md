# Global Analysis: Exercise 4 (ft_convert_base)

This document provides a global explanation and analysis of the solution for **Exercise 4: `ft_convert_base`** of the C Piscine.

---

## Technical Specifications & Requirements
*   **Target Directory**: `ex4/`
*   **Submitted Files**: `ft_convert_base.c`, `ft_convert_base2.c`
*   **Authorized Functions**: `malloc`, `free`
*   **Function Prototype**: 
    ```c
    char *ft_convert_base(char *nbr, char *base_from, char *base_to);
    ```

---

## Architecture Flow

The following Mermaid diagram shows the control and data flow of the base conversion process:

```mermaid
graph TD
    A[Start: ft_convert_base] --> B[check_base base_from]
    A --> C[check_base base_to]
    B --> D{Are both bases valid?}
    C --> D
    D -- No --> E[Return NULL]
    D -- Yes --> F[Parse input: ft_atoi_base]
    F --> G[Get base_from_len & calculate integer value]
    G --> H[Determine output length: get_nbr_len]
    H --> I[Allocate string: malloc]
    I --> J[Convert integer to string: ft_itoa_base]
    J --> K[Return allocated string]
```

---

## Function Breakdown (Why Each Function is Needed)

*   **`check_base`**: Verifies base integrity. The exercise requires rejecting invalid bases (containing duplicates, whitespace, sign characters, or having a length < 2). Without validation, parsing or formatting numbers could cause undefined behavior.
*   **`get_index`**: Maps a single character to its decimal value based on its position in the base. It enables converting the base characters of the input string into numbers during parsing.
*   **`ft_atoi_base`**: Performs the first main step: parsing the input number. It skips leading whitespace, processes signs (including double negatives), and uses the base characters to compile the digits into a standard 32-bit `int`.
*   **`get_nbr_len`**: Calculates the precise character buffer length needed to store the converted number in the destination base. This is required because we must know the buffer size before using `malloc` to allocate the output string.
*   **`ft_itoa_base`**: Handles the formatting step. It allocates the exact buffer required and populates the base characters using division and modulo operations in the target base.
*   **`ft_convert_base`**: Serves as the main coordinator. It runs base checking, triggers parsing, runs formatting, and orchestrates memory returns.

---

## Recommended Implementation Order (If Redoing)

To implement this project efficiently from scratch, develop the functions in this order:

1.  **Helper Utils (`check_base` & `get_index`)**:
    *   *Why*: They have zero dependencies. Getting them verified early prevents errors in subsequent phases.
2.  **Input Parsing (`ft_atoi_base`)**:
    *   *Why*: Converts strings to standard decimal representation, completing the first half of the project logic.
3.  **Buffer Calculation (`get_nbr_len`)**:
    *   *Why*: Determines the size of the output string, which is necessary before memory allocation.
4.  **Output Formatting (`ft_itoa_base`)**:
    *   *Why*: Uses the length to allocate memory and format the decimal integer into the new base string.
5.  **Entry Point / Orchestrator (`ft_convert_base`)**:
    *   *Why*: Ties all the completed parts together in a final pipeline.

---

## Edge Case Handling

1.  **`INT_MIN` (-2147483648)**:
    In standard C, directly negating `INT_MIN` causes undefined behavior or overflow because `2147483648` cannot be stored in a signed 32-bit `int`. We solve this by casting to `long` before negation:
    ```c
    long nbr = n;
    ...
    if (nbr < 0) {
        str[0] = '-';
        nbr = -nbr; // Safe with long
    }
    ```
2.  **Invalid Base Configurations**:
    The base validation checks for `+`, `-`, whitespaces, duplicate characters, and a length of less than 2. Any violation triggers an immediate return of `NULL`.
3.  **Invalid / Truncated Input String**:
    If the input string contains characters not in the source base, parsing halts at the first invalid character and converts only the valid prefix. If no valid characters are parsed, it defaults to `0`.
