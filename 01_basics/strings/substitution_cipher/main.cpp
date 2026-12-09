#include <iostream>
#include <string>

int main() {
    std::string message;
    std::cout << "Enter the sentence for encryption: ";
    std::getline(std::cin, message);
 
    std::string alphabet = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    std::string key_string = "XZNLWEBGJHQDYVTKFUOMPCIASRxznlwebgjhqdyvtkfuompciasr";
 
    std::string encrypted;
 
    std::cout << "\nEncrypting message...";
 
    for (size_t i = 0; i < message.length(); ++i) {
        char c = message[i];
        size_t pos = alphabet.find(c);
 
        if (pos != std::string::npos) {
            encrypted += key_string[pos];
        } else {
            encrypted += c;
        }
    }
 
    std::cout << "\n\nEncrypted message: " << encrypted;
 
    std::string decrypted;
 
    std::cout << "\n\nDecrypting message...";
 
    for (size_t i = 0; i < encrypted.length(); ++i) {
        char c = encrypted[i];
        size_t pos = key_string.find(c);
 
        if (pos != std::string::npos) {
            decrypted += alphabet[pos];
         } else {
            decrypted += c;
        }
    }
 
    std::cout << "\n\nDecrypted message: " << decrypted;
 
    return 0;
} 
