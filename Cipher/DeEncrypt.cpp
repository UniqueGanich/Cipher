export module DeEncrypt;
import std;

export std::string encrypt(const std::vector<unsigned char>& inputData)
{
    std::string password;
    while (true)
    {
        std::print("Введите пароль для шифрования: ");
        std::getline(std::cin, password);
        if (!password.empty()) break;
        std::print("\x1b[2K\r");
    }

    std::string dataEncrypt;
    for (size_t i = 0; i < inputData.size(); i++)
    {
        unsigned char textByte = inputData[i];
        unsigned char passByte = static_cast<unsigned char>(password[i % password.length()]);
        dataEncrypt += static_cast<char>(textByte ^ passByte);
    }
    return dataEncrypt;
}

export std::string decrypt(const std::string& encryptedData)
{
    std::string password;
    while (true)
    {
        std::print("Введите пароль для расшифровки: ");
        std::getline(std::cin, password);
        if (!password.empty()) break;
        std::print("\x1b[2K\r");
    }

    std::string decryptedData;
    for (size_t i = 0; i < encryptedData.size(); i++)
    {
        unsigned char encByte = static_cast<unsigned char>(encryptedData[i]);
        unsigned char passByte = static_cast<unsigned char>(password[i % password.length()]);
        decryptedData += static_cast<char>(encByte ^ passByte);
    }
    return decryptedData;
}