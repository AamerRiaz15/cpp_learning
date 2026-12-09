# Substitution Cipher

## Overview

A C++ program that encrypts and decrypts messages using a substitution cipher.

The program replaces each letter in a message with a corresponding character from a custom key string. After encryption, the program decrypts the message and restores the original text.

## Concepts Practised

- Strings (`std::string`)
- String traversal
- Character processing
- String searching with `find()`
- User input with `getline`
- Encryption and decryption logic
- Conditional statements
- Loops

## How It Works

The program uses two strings:

- An alphabet containing uppercase and lowercase letters.
- A key string containing replacement characters.

During encryption, each character from the input message is replaced by its corresponding character in the key string.

During decryption, the process is reversed to reconstruct the original message.

Characters that are not present in the alphabet, such as spaces, numbers, and punctuation, are left unchanged.

## Example

Input:

Hello 123

Encrypted Message:

gWDDT 123

Decrypted Message:

Hello 123

## What I Learned

- How to search for characters within a string using `find()`.
- How to access characters using string indexing.
- How substitution ciphers work.
- How to transform and reconstruct text.
- How to process strings one character at a time.
- How encryption and decryption can be implemented using character mappings.
