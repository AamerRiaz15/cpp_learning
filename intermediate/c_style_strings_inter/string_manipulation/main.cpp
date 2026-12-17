#include <iostream>
#include <string>

int str_length(const char *s);
void str_reverse(char *s);
bool str_is_palindrome(const char *s);
void str_copy(char *dest, const char *src, int dest_size);

int main() {
    std::string user_input;
    std::cout << "Enter a string to convert to a C-Style string: ";
    std::getline(std::cin, user_input);

    char *user_cstring = new char[user_input.size() + 1];
    str_copy(user_cstring, user_input.c_str(), user_input.size() + 1);

    std::cout << std::boolalpha;

    std::cout << "User C-String: " << user_cstring << "\n";
    std::cout << str_length(user_cstring) << "\n";
    std::cout << str_is_palindrome(user_cstring) << "\n";
    str_reverse(user_cstring);
    std::cout << user_cstring << "\n"; 

    delete[] user_cstring;

    return 0;
}

int str_length(const char *s) {
    int length{0};

    for (size_t i = 0; s[i] != '\0'; ++i) {
        ++length;
    }
    return length;
}

void str_reverse(char *s) {
    int left{0};
    int right = str_length(s) - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        ++left;
        --right;
    }
}

bool str_is_palindrome(const char *s) {
    int left{0};
    int right = str_length(s) - 1;

    while (left < right) {
        if (s[left] == s[right]) {
            left++;
            right--;
            continue;
        } else {
            return false;
        }
    }
    return true;
}

void str_copy(char *dest, const char *src, int dest_size) {
    if (dest_size <= 0) {
        return;
    }

    int i = 0;

    while (i < dest_size - 1 && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
