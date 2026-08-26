# Caesar Cipher in C++
A C++ implementation of the **Caesar Cipher** using Object-Oriented Programming (OOP).

The program supports both **encryption and decryption**, handles uppercase and lowercase letters, preserves spaces and special characters, and normalizes keys so that negative and large key values work correctly.

## Features
* Encryption of plaintext
* Decryption of ciphertext
* Supports uppercase and lowercase letters
* Preserves spaces, numbers, and special characters
* Supports negative keys
* Supports keys greater than 26
* Automatic key normalization
* Object-Oriented Programming implementation
* Menu-driven console interface

## How It Works
The Caesar Cipher shifts each alphabetic character by a fixed number of positions.
For example, with a key of `3`:

```text
A → D
B → E
C → F
...
X → A
Y → B
Z → C
```

Example:
```text
Plain Text:  Hello World
Key:         3
Encrypted:   Khoor Zruog
```

## Key Normalization
The program normalizes the entered key using:

```cpp
key = ((key % 26) + 26) % 26;
```

This ensures that the key always falls within the range `0–25`.
For example:

```text
Key = 29   → 3
Key = 52   → 0
Key = -3   → 23
```

This allows the program to correctly handle both large and negative keys.

## OOP Concepts Used
The project demonstrates several Object-Oriented Programming concepts.

### Base Class
The `Cipher` class acts as the base class and contains common functionality such as:
* Text input
* Key input
* Result storage
* Display functionality

### Inheritance
`CaesarCipher` inherits from the `Cipher` class:

```cpp
class CaesarCipher : public Cipher
```

### Abstraction
The base class contains pure virtual functions:

```cpp
virtual void encrypt() = 0;
virtual void decrypt() = 0;
```

This makes `Cipher` an abstract class and requires the derived class to implement encryption and decryption.

### Polymorphism
The `encrypt()` and `decrypt()` functions are declared as virtual functions in the base class and implemented in the derived `CaesarCipher` class.

## Program Flow
The program provides three options:

```text
===== Caesar Cipher =====
1. Encryption
2. Decryption
3. Exit
```

### Encryption
1. Enter plaintext
2. Enter the encryption key
3. The key is normalized
4. Each alphabetic character is shifted
5. The encrypted text is displayed

### Decryption
1. Enter ciphertext
2. Enter the key
3. The key is normalized
4. Each alphabetic character is shifted backwards
5. The decrypted text is displayed

## Example

### Encryption
```text
===== Caesar Cipher =====
1. Encryption
2. Decryption
3. Exit

Enter your choice: 1

Enter the Plain Text: Hello World

Enter the value of key: 3

Input string is: Hello World
Key is: 3
Encrypted Text: Khoor Zruog
```

### Decryption
```text
Enter your choice: 2

Enter the Cipher Text: Khoor Zruog

Enter the value of key: 3

Input string is: Khoor Zruog
Key is: 3
Decrypted Text: Hello World
```

## Technologies Used
* **C++**
* **Standard C++ Library**
* **Object-Oriented Programming**

## How to Compile and Run

### 1. Clone the repository
```bash
git clone https://github.com/Themahesh2007/caesar_cipher_cpp.git
```

### 2. Navigate to the project directory
```bash
cd caesar_cipher_cpp
```

### 3. Compile the program
```bash
g++ filename.cpp -o caesar_cipher
```

Replace `filename.cpp` with the actual name of your C++ source file.

### 4. Run the program

On Windows:
```bash
./caesar_cipher
```

## Limitations
The Caesar Cipher is a classical substitution cipher with a very small key space of only **26 possible effective keys**.

Therefore, it is **not suitable for protecting sensitive or real-world confidential data**.

This project is intended for:
* Learning classical cryptography
* Understanding substitution ciphers
* Practicing C++ programming
* Understanding OOP concepts
* Learning modular arithmetic and key normalization

## Learning Outcomes
Through this project, I practiced:

* C++ classes and objects
* Inheritance
* Abstraction
* Polymorphism
* Virtual and pure virtual functions
* String manipulation
* Modular arithmetic
* Character manipulation
* Encryption and decryption logic
* Handling negative and large keys
* Git and GitHub project management

## Author
**Mahesh Yeotikar**
GitHub: [Themahesh2007](https://github.com/Themahesh2007)

## Disclaimer
This project is created for **educational purposes**. Caesar Cipher is not considered secure for modern cryptographic applications.
