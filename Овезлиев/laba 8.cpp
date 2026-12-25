#include <iostream>
#include <map>
#include <string>

bool deleteContact(std::map<std::string, std::string>& phonebook, const std::string& name) {
    auto it = phonebook.find(name);
    if (it != phonebook.end()) {
        phonebook.erase(it);
        std::cout << "Kontakt '" << name << "' udalen.\n";
        return true;
    }
    std::cout << "Kontakt '" << name << "' ne naiden.\n";
    return false;
}

void printPhonebook(const std::map<std::string, std::string>& phonebook) {
    for (const auto& [name, phone] : phonebook) {
        std::cout << name << ": " << phone << "\n";
    }
}

int main() {
    std::map<std::string, std::string> phonebook = {
        {"Luffy", "+7-900-111-11-11"},
        {"Zoro", "+7-900-222-22-22"},
        {"Sanji", "+7-900-333-33-33"},
    };

    std::cout << "Do udaleniya:\n";
    printPhonebook(phonebook);

    std::cout << "\n";
    deleteContact(phonebook, "Zoro");
    deleteContact(phonebook, "Nami");

    std::cout << "\nPosle udaleniya:\n";
    printPhonebook(phonebook);

    return 0;
}
