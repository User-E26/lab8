def delete_contact(phonebook: dict[str, str], name: str) -> bool:
    """Удаляет контакт из телефонной книги по имени."""
    if name in phonebook:
        del phonebook[name]
        print(f"Kontakt '{name}' udalen.")
        return True
    print(f"Kontakt '{name}' ne naiden.")
    return False


def main() -> None:
    phonebook: dict[str, str] = {}

    add_contact(phonebook, "Luffy", "+7-900-111-11-11")
    add_contact(phonebook, "Zoro", "+7-900-222-22-22")
    add_contact(phonebook, "Sanji", "+7-900-333-33-33")

    print("Telefon Zoro:", find_contact(phonebook, "Zoro"))
    delete_contact(phonebook, "Zoro")
    delete_contact(phonebook, "Nami")

    print("Tekushchaya kniga:", phonebook)


if __name__ == "__main__":
    main()
