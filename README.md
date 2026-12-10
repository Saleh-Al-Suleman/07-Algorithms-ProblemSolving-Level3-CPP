# 07 - Algorithms & Problem Solving Level 3 (C++)

This repository contains my problem solutions, notes, and project implementations for the **07 - Algorithms & Problem Solving Level 3 (C++)** course from [Programming Advices](https://programmingadvices.com).

## 🎯 Purpose
The goal of this repository is to improve my algorithmic thinking, master two-dimensional arrays (matrices), build custom string manipulation functions, and combine file handling with data structures to create console applications.

## 📂 Repository Structure & Topics

| Folder | Topic / Concept | Status |
| :--- | :--- | :---: |
| 🔢 **[01-Matrices-Fundamentals](./01-Matrices-Fundamentals)** | Generating `3x3` random matrices, calculating row/column sums, and matrix transposition (Problems #01–#10). | ✅ Completed |
| ⚖️ **[02-Matrices-Operations](./02-Matrices-Operations)** | Matrix multiplication, equality checks, identity/scalar matrices, palindrome, and min/max elements (Problems #11–#20). | ✅ Completed |
| 🔤 **[03-Strings-Basics](./03-Strings-Basics)** | Fibonacci series, extracting first letters, case conversion, and character/vowel counting (Problems #21–#30). | ✅ Completed |
| ✂️ **[04-Strings-Advanced](./04-Strings-Advanced)** | Printing and counting words, trimming spaces, splitting, joining, and reversing words (Problems #31–#40). | ✅ Completed |
| 💾 **[05-Strings-And-Files](./05-Strings-And-Files)** | Custom word replacement, removing punctuation, and managing client records in text files (Problems #41–#51). | 🔄 In Progress |
| 🏦 **[06-Bank-Project-1](./06-Bank-Project-1)** | **Bank Management System:** Full CRUD application persisted in text files. | ⏳ Pending |
| 💳 **[07-Bank-Project-2-Extension](./07-Bank-Project-2-Extension)** | **Bank System Extension:** Adding a Transactions menu (Deposit, Withdraw, and Total Balances). | ⏳ Pending |


---

## 💡 Key Concepts & Takeaways
* **2D Array Fundamentals:** Using nested `for` loops to populate, traverse, and format `3x3` matrices cleanly.
* **Row & Column Traversal:** Isolating row-wise (`Matrix[Row][j]`) and column-wise (`Matrix[i][Col]`) calculations into reusable helper functions.
* **Matrix Transformations:** Implementing matrix transposition (`Matrix[j][i]`), element-wise multiplication, and dynamic middle row/column extraction.
* **Matrix Validation & Algorithms:** Checking matrix equality vs. typicality, validating diagonal properties (Identity and Scalar), detecting sparse/palindrome matrices, and optimizing search with early returns.
*  **Recursion vs. Iteration:** Implementing Fibonacci sequences using both loops and tail recursion (`O(n)`).
* **String & Character Manipulation:** Tracking word boundaries with boolean flags (`isFirstLetter`), converting and inverting character cases via `<cctype>`, and designing flexible `enum`-based counting functions.
* **String Parsing & Serialization Utilities:** Building reusable `SplitString`, `TrimLeft`/`TrimRight`/`Trim`, and overloaded `JoinString` functions to tokenize and reconstruct text data.

---

## 🚀 Problem Implementations & Outputs

- **Problems #01 to #10 - Matrix Fundamentals & Random Generation:**
  Implemented core 2D array operations, random and ordered matrix generation, row and column aggregations into 1D arrays, matrix transposition, multiplication, and middle element extraction:

  * **Problem #01 - 3x3 Random Matrix:** Generating and formatting a `3x3` matrix filled with random numbers.

    <img width="745" height="289" alt="Less#1" src="https://github.com/user-attachments/assets/c4173d43-6ac8-4690-9895-baffe66643a6" />

  * **Problem #02 - Sum Each Row in Matrix:** Calculating and printing the sum of each row independently.

    <img width="958" height="534" alt="Less#2" src="https://github.com/user-attachments/assets/feddd8e0-905d-4ccc-ac59-1186600db12f" />

  * **Problem #03 - Sum Each Row into 1D Array:** Storing row sums inside a separate 1D array before printing.

    <img width="1030" height="481" alt="Less#3" src="https://github.com/user-attachments/assets/4270d6e9-5022-4ed2-92c1-1b836101b919" />

  * **Problem #04 - Sum Each Column in Matrix:** Calculating and printing the sum of each column independently.

    <img width="824" height="458" alt="Less#4" src="https://github.com/user-attachments/assets/6a1c055b-4070-43c4-afef-f0d23ee36381" />

  * **Problem #05 - Sum Each Column into 1D Array:** Storing column sums inside a separate 1D array before printing.

    <img width="959" height="441" alt="Less#5" src="https://github.com/user-attachments/assets/4be85f0e-ccf4-4318-ac32-53840e436fb9" />

  * **Problem #06 - 3x3 Ordered Matrix:** Populating a `3x3` matrix sequentially from `1` to `9`.

    <img width="852" height="333" alt="Less#6" src="https://github.com/user-attachments/assets/857a22f1-e6d3-44da-89b0-36bafa4e5256" />

  * **Problem #07 - Transpose Matrix:** Swapping rows and columns to produce a transposed matrix.

    <img width="778" height="461" alt="Less#7" src="https://github.com/user-attachments/assets/adbc936b-ded7-438c-abc8-0ecf80a5dacf" />

  * **Problem #08 - Multiply Two Matrices:** Performing element-wise multiplication of two `3x3` random matrices into a third matrix.

    <img width="836" height="656" alt="Less#8" src="https://github.com/user-attachments/assets/409a9496-35a5-424a-8a52-ea72e5f14c06" />

  * **Problem #09 - Print Middle Row & Column:** Dynamically locating and displaying the middle row and middle column.

    <img width="917" height="526" alt="Less#9" src="https://github.com/user-attachments/assets/d9b5125e-58e2-40f7-8740-c48f6c940eb9" />

  * **Problem #10 - Sum of Matrix Elements:** Computing the total sum of all elements in a `3x3` matrix.

    <img width="946" height="417" alt="Less#10" src="https://github.com/user-attachments/assets/facc61db-660f-499f-92c0-6a4212fadf83" />

- **Problems #11 to #20 - Matrix Comparisons & Mathematical Operations:**
  Implemented matrix comparison algorithms, diagonal and structural validations, element frequency and intersection checks, min/max search, and horizontal palindrome verification:

  * **Problem #11 - Check Matrices Equality:** Comparing the total sum of two `3x3` random matrices to verify equality.

    <img width="806" height="563" alt="Less#11" src="https://github.com/user-attachments/assets/88a072b6-3320-432b-8c81-eee2f7ba8056" />

  * **Problem #12 - Check Typical Matrices:** Comparing every element position-by-position (`Matrix1[i][j] == Matrix2[i][j]`) across two matrices.

    <img width="1045" height="575" alt="Less#12" src="https://github.com/user-attachments/assets/08b3d34b-4aa5-4e07-91e0-58d5a27c1745" />

  * **Problem #13 - Check Identity Matrix:** Validating that main diagonal elements equal `1` while all other elements equal `0`.

    <img width="912" height="388" alt="Less#13" src="https://github.com/user-attachments/assets/a67b85c5-e8bf-46b0-b746-e37cb8908217" />

  * **Problem #14 - Check Scalar Matrix:** Validating that all main diagonal elements share the same constant value while all other elements equal `0`.

    <img width="901" height="413" alt="Less#14" src="https://github.com/user-attachments/assets/90632823-6a15-4d52-8286-2388ee6396d2" />

  * **Problem #15 - Count Number in Matrix:** Counting the exact occurrences of a user-specified number inside a `3x3` matrix.

    <img width="900" height="477" alt="Less#15" src="https://github.com/user-attachments/assets/70307b38-7063-4a35-a576-a5b6a9627952" />

  * **Problem #16 - Check Sparse Matrix:** Determining whether zeros make up at least half of the matrix elements.

    <img width="873" height="388" alt="Less#16" src="https://github.com/user-attachments/assets/aef0eb7a-3590-46b0-8105-6b464c011cdb" />

  * **Problem #17 - Number Exists in Matrix:** Searching for a target number in a matrix with early exit upon finding a match.

    <img width="1028" height="551" alt="Less#17" src="https://github.com/user-attachments/assets/216c0089-7d2a-477a-8e3f-1d3918cd0738" />

  * **Problem #18 - Intersected Numbers in Matrices:** Finding and printing common numbers present in both `3x3` matrices.

    <img width="935" height="630" alt="Less#18" src="https://github.com/user-attachments/assets/468618b5-8600-41f8-aac7-b7e944d15f8d" />

  * **Problem #19 - Min and Max Number in Matrix:** Scanning a `3x3` matrix to find its minimum and maximum values.

    <img width="913" height="488" alt="Less#19" src="https://github.com/user-attachments/assets/4fe691c7-fafc-45f7-b8ab-fdcd30d510cc" />

  * **Problem #20 - Palindrome Matrix:** Verifying horizontal symmetry across each row (`Matrix[i][j] == Matrix[i][Cols - 1 - j]`).

    <img width="918" height="390" alt="Less#20" src="https://github.com/user-attachments/assets/3771eb17-a48c-4fa1-8c46-f5a0687711da" />

- **Problems #21 to #30 - Fibonacci Series & Basic String Manipulation:**
  Implemented iterative and recursive Fibonacci series, word boundary detection, character case transformations, and character frequency counting:

  * **Problem #21 - Fibonacci Series (Using Loop):** Generating the Fibonacci sequence iteratively using two tracking variables (`Prev1` and `Prev2`).

    <img width="1015" height="263" alt="Less#21" src="https://github.com/user-attachments/assets/61d0a4f3-b5fa-4e2e-863b-16a0ac6d8283" />

  * **Problem #22 - Fibonacci Series (Using Recursion):** Generating the Fibonacci sequence recursively by passing previous terms as parameters.

    <img width="1039" height="271" alt="Less#22" src="https://github.com/user-attachments/assets/88e34afb-d828-40ea-915d-525c89793bae" />

  * **Problem #23 - Print First Letter of Each Word:** Detecting word boundaries using a boolean flag to print the initial character of every word.

    <img width="1337" height="615" alt="Less#23" src="https://github.com/user-attachments/assets/c5a73885-b4b8-4e22-b23e-53327ee19692" />

  * **Problem #24 - Upper First Letter of Each Word:** Capitalizing the first letter of each word using `toupper()`.

    <img width="988" height="317" alt="Less#24" src="https://github.com/user-attachments/assets/a70b58e3-71ec-45ae-91cb-3669c3cf1e81" />

  * **Problem #25 - Lower First Letter of Each Word:** Converting the first letter of each word to lowercase using `tolower()`.

    <img width="1131" height="321" alt="Less#25" src="https://github.com/user-attachments/assets/a7ab1498-c197-497a-918a-7e44301f4f0f" />

  * **Problem #26 - Upper/Lower All Letters of a String:** Converting an entire string to uppercase and lowercase.

    <img width="1252" height="377" alt="Less#26" src="https://github.com/user-attachments/assets/17fa8966-77e2-44c5-a783-487f24bf2a84" />

  * **Problem #27 - Invert Character Case:** Inverting a single character's case using `isupper()`, `tolower()`, and `toupper()`.

    <img width="954" height="305" alt="Less#27-1" src="https://github.com/user-attachments/assets/a9fb3af7-93b0-455e-93ae-2f4683e95716" />

    <img width="908" height="308" alt="Less#27-2" src="https://github.com/user-attachments/assets/125a485c-6084-4141-8ae7-1afb026f98ba" />

  * **Problem #28 - Invert All Letters Case:** Iterating through a string to invert the case of every letter.

    <img width="1138" height="291" alt="Less#28" src="https://github.com/user-attachments/assets/4ba79365-5359-41a9-a8ac-f2a48132c322" />

  * **Problem #29 - Count Small/Capital Letters:** Counting uppercase, lowercase, and total characters using both dedicated loops and a generic `enum`-based function.

    <img width="1525" height="477" alt="Less#29" src="https://github.com/user-attachments/assets/dd3b43a9-ee85-43c7-aecc-6b809689f356" />

  * **Problem #30 - Count Letter:** Counting exact occurrences of a user-specified character in a string.

    <img width="1647" height="320" alt="Less#30" src="https://github.com/user-attachments/assets/1cfe2d70-0c58-4d4a-8a8e-02a4a81825de" />

- **Problems #31 to #40 - Advanced String Parsing (`Split` & `Join`):**
  Implemented case-insensitive character matching, vowel detection and extraction, string tokenization (`SplitString`), whitespace trimming, and overloaded string joining:

  * **Problem #31 - Count Letter (Match Case):** Counting character occurrences with an optional `MatchCase` boolean parameter.

    <img width="1277" height="428" alt="Less#31" src="https://github.com/user-attachments/assets/d659bb23-9fd8-4c64-a53c-9c7c95a97fc3" />

  * **Problem #32 - Is Vowel?:** Checking whether a character is a vowel (`a, e, i, o, u`) regardless of case.

    <img width="753" height="340" alt="Less#32-1" src="https://github.com/user-attachments/assets/8611f076-7122-4fdf-8e0a-c0e78dcad5a9" />

    <img width="802" height="348" alt="Less#32-2" src="https://github.com/user-attachments/assets/762455db-2ce7-4608-a6ef-8f2dfdd32c0d" />

  * **Problem #33 - Count Vowels:** Counting total vowel characters inside a given string.

    <img width="673" height="272" alt="Less#33" src="https://github.com/user-attachments/assets/84923812-e5c4-4c41-a524-7c04262a1f0c" />

  * **Problem #34 - Print All Vowels in String:** Extracting and displaying all vowels found in a string.

    <img width="1002" height="263" alt="Less#34" src="https://github.com/user-attachments/assets/0effeec6-0b0c-4fb5-8361-9345c2ce6df7" />

  * **Problem #35 - Print Each Word in String:** Parsing and printing individual words using `find()` and `substr()`.

    <img width="954" height="558" alt="Less#35" src="https://github.com/user-attachments/assets/8e0417f8-a273-4f9a-9022-e201a10d0182" />

  * **Problem #36 - Count Each Word in String:** Counting the total number of words separated by delimiters.

    <img width="1282" height="308" alt="Less#36" src="https://github.com/user-attachments/assets/f55aa27d-05b5-4eb1-a7be-8cc013b451ee" />

  * **Problem #37 - Split String into Vector:** Tokenizing a string by a custom delimiter into a `std::vector<string>`.

    <img width="1262" height="648" alt="Less#37" src="https://github.com/user-attachments/assets/73d90478-122d-4d6a-94f6-a95af2d5cea6" />

  * **Problem #38 - TrimLeft, TrimRight, Trim:** Stripping leading and trailing whitespace characters from strings.

    <img width="813" height="358" alt="Less#38" src="https://github.com/user-attachments/assets/8429c2dd-2de4-459b-916b-8e71f95511d8" />

  * **Problem #39 - Join String (Vector):** Concatenating a `std::vector<string>` into a single delimited string.

    <img width="709" height="296" alt="Less#39" src="https://github.com/user-attachments/assets/dd92562d-0155-4f49-bce4-99c1d3a3b7ab" />

  * **Problem #40 - Join String (Overloading):** Overloading `JoinString` to concatenate standard C++ string arrays.

    <img width="706" height="225" alt="Less#40" src="https://github.com/user-attachments/assets/cf402a54-c15d-4b50-8cab-0ef4c1462cb3" />

- **Problems #41 to #51 - String Replacement & File-Based Client Records:**
  Currently working on reversing words, custom word replacement, punctuation removal, and file-based CRUD operations.

---

## 📊 Course Progress Summary
* **Status:** 🔄 In Progress (Module 5 of 7)
* **Problems Solved:** `40 / 51`
* **Projects Completed:** `0 / 2`
