export module FileWork;
import std;

export std::string bytesToHex(const std::string& binaryData)
{
    std::ostringstream oss;
    for (unsigned char c : binaryData)
        oss << std::hex << std::setw(2) << std::setfill('0') << (int)c;
    return oss.str();
}

export std::string hexToBytes(const std::string& hexString)
{
    std::string bytes;
    for (size_t i = 0; i < hexString.length(); i += 2)
    {
        std::string byteString = hexString.substr(i, 2);
        char byte = static_cast<char>(std::strtol(byteString.c_str(), nullptr, 16));
        bytes.push_back(byte);
    }
    return bytes;
}

export void saveToTxt(const std::string& filename, const std::string& hexString)
{
    std::ofstream file(filename);
    file << hexString;
    file.close();
}

export std::string loadFromTxt(const std::string& filename)
{
    std::ifstream file(filename);
    std::string hexString;
    file >> hexString;
    file.close();
    return hexString;
}

export void decryptFileByPath(const std::string& outputPath)
{
    std::string inputPath;
    std::println("Введите полный путь к файлу:");
    std::getline(std::cin, inputPath);
    std::ifstream inFile(inputPath);

    std::string hexString;
    inFile >> hexString;
    inFile.close();

    std::string password;
    std::cout << "Введите пароль для расшифровки: ";
    std::getline(std::cin, password);

    std::string encryptedBytes = hexToBytes(hexString);
    std::string decryptedData;

    for (size_t i = 0; i < encryptedBytes.size(); i++)
    {
        unsigned char encByte = static_cast<unsigned char>(encryptedBytes[i]);
        unsigned char passByte = static_cast<unsigned char>(password[i % password.length()]);
        decryptedData += static_cast<char>(encByte ^ passByte);
    }

    std::ofstream outFile(outputPath, std::ios::binary);

    outFile.write(decryptedData.data(), decryptedData.size());
    outFile.close();
}