# The Magic Alien Number Machine: ex4 Analysis 🛸

This is a fun map of how our **magic translator machine** (`ft_convert_base`) works under the hood, explained so simple that even a kid can understand it!

---

## 👽 How the Machine Detects and Uses Bases

The computer doesn't understand base names like "Binary" or "Hexadecimal." Instead, it uses **alphabets (strings of symbols)**.

### 1. Detecting the Base Size (Counting the Letters)
The machine figures out the base size simply by **counting how many letters are in the language's alphabet**:
*   If the language is `"01"`, it has **2** letters. The machine says: *"Aha! This is Base-2 (Binary)!"*
*   If the language is `"0123456789"`, it has **10** letters. The machine says: *"This is Base-10 (Decimal)!"*
*   If the language is `"poneyvif"`, it has **8** letters. The machine says: *"This is Base-8 (Octal)!"*

### 2. Finding the Value of a Letter (The Position / Index)
To know what value an alien letter has, the machine looks at its **position (index)** in the alphabet list, starting from **0**:
*   **It's NOT the standard English A-to-Z alphabetical position!** It is the position inside **that specific base string** (the alphabet list we are given).
*   In the alphabet `"0123456789ABCDEF"`, where is `'C'`? 
    *   It sits at position **12** (0, 1, 2, 3, 4, 5, 6, 7, 8, 9, A=10, B=11, C=12).
    *   So, the letter `'C'` is worth **12** candies!
*   In the alphabet `"poneyvif"`, where is `'n'`?
    *   `'p'` is at position 0 $\rightarrow$ worth **0** candies.
    *   `'o'` is at position 1 $\rightarrow$ worth **1** candy.
    *   `'n'` is at position 2 $\rightarrow$ worth **2** candies.

### 3. What is Base-10? Digits or Alphabet?
*   In daily life, Base-10 uses **only digits**: `"0123456789"`.
*   But in programming, a base is just a list of symbols. **Base-10 simply means "any list of 10 unique symbols."**
*   For example, if you gave the machine the alphabet `"ABCDEFGHIJ"` (length 10), `'C'` is position 2 and `'A'` is position 0. The number **20** would be written as **`"CA"`**!

---

## 🗺️ The Translation Map

Here is how the data flows through our robots:

```mermaid
graph TD
    A[Start: Alien inputs a number] --> B[Check: Is base_from language valid?]
    A --> C[Check: Is base_to language valid?]
    B --> D{Are both languages okay?}
    C --> D
    D -- No --> E[Return nothing: NULL]
    D -- Yes --> F[Read the number: ft_atoi_base]
    F --> G[Count the total candies]
    G --> H[Calculate how many boxes we need: get_nbr_len]
    H --> I[Get the boxes: malloc]
    I --> J[Write in the new language: ft_itoa_base]
    J --> K[Return the final translated text!]
```

---

## 🤖 Meet the Robots and Why We Need Them

### 🎨 1. The Language Inspector (`check_base`)
*   **Why we need it**: Imagine someone invented a language where both `A` and `B` mean the number `1`. That would be super confusing! Or a language with no letters at all. This robot inspects the language rules first and blocks bad languages.

### 🔍 2. The Alphabet Finder (`get_index`)
*   **Why we need it**: Helps us find where a symbol is. If an alien language alphabet list is `p-o-n-e-y`, and we see the letter `n`, this robot checks the list and tells us: "Ah! `n` is at index 2!"

### 🔢 3. The Candy Counter (`ft_atoi_base`)
*   **Why we need it**: This robot reads the old alien number. It skips leading spaces (like ignoring empty wrapping paper) and counts the plus/minus signs. Then it uses the **Alphabet Finder** to convert the alien symbols into a pile of real candies (a standard C integer).

### 📏 4. The Box Counter (`get_nbr_len`)
*   **Why we need it**: Imagine packing gifts but you don't know how big of a box to buy! This robot calculates the exact size of the paper we need to write the new number, including a space for the minus sign `-` if the number is negative.

### 📦 5. The Alien Packager (`ft_itoa_base`)
*   **Why we need it**: Takes our pile of candies and prints them as symbols on the new alien language boxes, working backwards from right to left.

### 👑 6. The Captain (`ft_convert_base`)
*   **Why we need it**: The boss robot that keeps everyone organized and makes sure the translation is completed.

---

## 🛠️ The Best Order to Build the Machine

If you had to build this machine from scratch again, build it in this order:

1.  **Helper Utilities** (`check_base` & `get_index`): Create the base checks first so you are sure about the language rules.
2.  **Input Reader** (`ft_atoi_base`): Teach the machine to read and count.
3.  **Size Calculator** (`get_nbr_len`): Figure out the box sizes.
4.  **Output Writer** (`ft_itoa_base`): Teach the machine to write in the new language.
5.  **Main Pipeline** (`ft_convert_base`): Tie everything together!

---

## 🍬 Tricky Math Tricks (Edge Cases)

*   **The Minus Monster (`INT_MIN`)**: 
    The smallest negative integer in C is `-2147483648`. In C, if you try to make it positive by multiplying by `-1`, it overflows and gets confused! We solve this by casting it to a bigger type (`long`) which is like giving the robot a bigger calculator to do the math safely.
*   **Duplicate Letters**:
    If a base has duplicate letters (like `aba`), the **Language Inspector** catches it immediately and says "No way!"
*   **Weird Signs**:
    If there are multiple minus signs (like `--42`), the **Candy Counter** does simple math: minus times minus is plus! So `--42` becomes `42`.
