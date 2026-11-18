export module FileWork;
import std;

export std::string bytesToHex(const std::string& binaryData)
{
    std::ostringstream oss;
    for (unsigned char c : binaryData)
        oss << std::hex << std::setw(2) << std::setfill('0') << (int)c;
    return oss.str();
}

export std::string hexToBytes(const std::vector<unsigned char>& hexString)
{
    auto hexDigit = [](unsigned char c) -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'a' && c <= 'f') return c - 'a' + 10;
        if (c >= 'A' && c <= 'F') return c - 'A' + 10;
        return -1;
        };

    std::string bytes;
    if (hexString.size() % 2 != 0)
        return bytes;

    bytes.reserve(hexString.size() / 2);

    for (std::size_t i = 0; i < hexString.size(); i += 2)
    {
        const int hi = hexDigit(hexString[i]);
        const int lo = hexDigit(hexString[i + 1]);
        if (hi < 0 || lo < 0)
            return {};
        bytes.push_back(static_cast<char>((hi << 4) | lo));
    }
    return bytes;
}

export void saveToTxt(const std::string& filename, const std::string& hexString)
{
    std::ofstream file(filename);
    file << hexString;
    file.close();
}