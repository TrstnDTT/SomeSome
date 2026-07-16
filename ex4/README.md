# Exercise 4: `ft_convert_base` 🚀 (The Alien Number Translator!)

## What is this?
Imagine you have a big pile of candies. 🍬 

Usually, humans count candies in groups of **10** (Decimal) because we have 10 fingers! But what if you met an alien who only had **2** fingers? They would count in groups of 2 (Binary). What if another alien counted in groups of **16** (Hexadecimal)?

This program is like a **magic translator machine**! It takes a number written in one alien language, counts the candies, and then writes down the same amount of candies in another alien's language.

---

## 👽 How does the machine know which base is which?

The computer doesn't know bases by names like "Binary" or "Hexadecimal." Instead, it uses **alphabets (strings of symbols)**.

### 1. Finding the Base Size (Counting the Letters)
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
*   In the custom alphabet `"poneyvif"`, where is `'n'`?
    *   `'p'` is at position 0 $\rightarrow$ worth **0** candies.
    *   `'o'` is at position 1 $\rightarrow$ worth **1** candy.
    *   `'n'` is at position 2 $\rightarrow$ worth **2** candies.

### 3. What is Base-10? Digits or Alphabet?
*   In daily life, Base-10 uses **only digits**: `"0123456789"`.
*   But in programming, a base is just a list of symbols. **Base-10 simply means "any list of 10 unique symbols."**
*   For example, if you gave the machine the alphabet `"ABCDEFGHIJ"` (length 10), `'C'` is position 2 and `'A'` is position 0. The number **20** would be written as **`"CA"`**!

---

## The Files
*   **[ft_convert_base.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base.c)**: Contains the main magic machine (`ft_convert_base`) and the functions that package the candies into the new alien language.
*   **[ft_convert_base2.c](file:///Users/tristan/pool/current/memoryshiu/ex4/ft_convert_base2.c)**: Contains helper tools that check if the alien languages make sense and read the old alien numbers.

---

## Meet the Helper Robots! 🤖

Here is what each function does, explained simply:

### 1. `check_base` (The Language Inspector)
Before translating, we must check if the alien's alphabet is valid. 
*   **Why we need it**: If an alien language is empty, only has 1 symbol, contains duplicate symbols, or has confusing signs like `+` or `-`, it's a silly language! `check_base` looks at the alphabet and says "Yes, this makes sense!" or "No, this is invalid!"

### 2. `get_index` (The Alphabet Finder)
*   **Why we need it**: If the alien's alphabet is `0123456789ABCDEF`, and we see the symbol `'C'`, this robot runs along the alphabet list to find where `'C'` sits. (It finds it at position 12!).

### 3. `ft_atoi_base` (The Candy Counter)
*   **Why we need it**: This robot reads the input alien number, ignores any leading spaces or plus/minus signs, and counts how many actual candies that number represents in decimal.

### 4. `get_nbr_len` (The Box Counter)
*   **Why we need it**: Before writing the final translated number, we need to know how many characters (or boxes) we need to write it down. This robot calculates exactly how many boxes we need to buy so we don't waste memory.

### 5. `ft_itoa_base` (The Alien Packager)
*   **Why we need it**: This robot takes our pile of candies and packs them into the new alien language boxes from right to left, drawing the correct alien symbols on each box.

### 6. `ft_convert_base` (The Captain)
*   **Why we need it**: The boss robot that coordinates everyone. It calls the Language Inspector, counts the candies with the Candy Counter, buys the right amount of boxes, packs them, and returns the final answer.

---

## 🛠️ How we would build this if we did it again!

If we had to rebuild this from scratch, here is the best way to do it, step-by-step:

1.  **Step 1: Build the Language Inspector (`check_base` & `get_index`)**
    *   *Why*: We need to make sure the languages make sense before we try to read or write anything else!
2.  **Step 2: Build the Candy Counter (`ft_atoi_base`)**
    *   *Why*: Now we can successfully read and count the alien's incoming number.
3.  **Step 3: Build the Box Counter (`get_nbr_len`)**
    *   *Why*: We need to know how many letters the output will have before we allocate space.
4.  **Step 4: Build the Packager (`ft_itoa_base`)**
    *   *Why*: Now we can write our candies in the new alien language.
5.  **Step 5: Wake up the Captain (`ft_convert_base`)**
    *   *Why*: Put all the pieces together so the machine works as one big team!
