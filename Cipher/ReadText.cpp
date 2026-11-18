export module ReadText;
import std;
import Function;
import DeEncrypt;
import FileWork;

static void printTextMenu()
{
	clearAll();
	std::println("\033[94m"
		"ВВЕДИТЕ ТЕКСТ:\n"
		"----------------------------\033[0m");
}

static std::vector<unsigned char> getText()
{
	printTextMenu();
	std::string input;
	std::getline(std::cin, input);
	std::println();

	std::vector<unsigned char> code;
	for (unsigned char c : input)
		code.push_back(c);
	return code;
}

export void cipherText()
{
	std::vector <unsigned char> original = getText();
	std::string hexToSave = bytesToHex(encrypt(original));
	saveToTxt("cipher.txt", hexToSave);
}

export std::string decipherText()
{
	std::vector <unsigned char> original = getText();
	std::string hexBytes = hexToBytes(original);
	return decrypt(hexBytes);
}