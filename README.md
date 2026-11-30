# Problem 9: Word and Text Analyzer

## Problem Statement
Develop a text analysis tool in C that processes a sentence entered by the user: 
1. Calculates text statistics (characters, words, vowels, consonants), 
2. Identifies the longest word
3. Checks whether the input is a palindrome 
While handling empty inputs and spaces properly.

## Team Details
* Team Name: **Team Code Static**
* Batch: 5
* **Team Members**:
  1. Daksh Thapa
  2. Sparsh Gupta
  3. Shrish Kapri

## Objectives and Features
* **Character & Letter Statistics:** Counts total characters (with and without whitespace), vowels, and consonants.
* **Word Count & longest word:** Track words separated by spaces/punctuation and identifies the longest word in the sentence.
* **Palindrome Check:** Uses a dual pointer approach to verify word and sentence palindromes regardless of letter casing or spacing.
* **Edge-Case Handling:** Safely processes empty inputs, leading/trailing spaces, and multiple consecutive spaces without crashing.

## Algorithm / Pseudocode
1. **Start** and read input string `s` safely using `fgets()`.
2. Strip the trailing newline character (`\n`) if present.
3. **Loop through string `s`:**
   * Increment non-space character count if character is not whitespace.
   * Convert character to lowercase; if alphabetic, increment `vowels` or `consonants`.
4. **Extract words:**
   * Skip spaces.
   * Read characters into buffer `w`, increment `words`, and update `longest` if current word length exceeds `longest_len`.
5. **Check Palindrome:**
   * Initialize left pointer `i = 0` and right pointer `j = length - 1`.
   * Move pointers inward and compare lowercase characters. If any pair mismatches, set `is_palindrome = 0`.
6. **Display** the formatted statistics report and palindrome result.

## C Programming Concepts Used
* **Strings & Character Arrays:** Fixed-size character buffers (`char s[500]`) and null-terminated string manipulation.
* **Standard Library Functions:** `<stdio.h>` (`fgets`, `printf`), `<string.h>` (`strlen`, `strcpy`).
* **Control Structures:** `for` and `while` loops for string traversal, and `if-else` statements for character classification.
* **Two-Pointer Technique:** Efficient in-place palindrome verification in $O(n)$ time complexity without allocating a reversed copy of the string.

## Compilation and Execution
Open a terminal in the project directory and run:
```bash
gcc analyzer.c -o analyzer
./analyzer
```

## Sample Test Cases

| Test Case | Input | Expected Output | Actual Output |
| :--- | :--- | :--- | :--- |
| **1. Standard Sentence** | `C programming is fun` | Chars (no spaces): 17, Chars (with spaces): 20, Words: 4, Vowels: 5, Consonants: 12, Longest word: `programming`, Palindrome: No | Matches Expected |
| **2. Sentence Palindrome** | `Never odd or even` | Chars (no spaces): 14, Chars (with spaces): 17, Words: 4, Vowels: 6, Consonants: 8, Longest word: `Never`, Palindrome: Yes | Matches Expected |
| **3. Empty / Spaces Only** | `        ` | Chars (no spaces): 0, Chars (with spaces): 8, Words: 0, Vowels: 0, Consonants: 0, Longest word: `None`, Palindrome: Empty input | Matches Expected |
