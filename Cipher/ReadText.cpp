export module ReadText;
import std;
import Function;
import DeEncrypt;
import FileWork;

static void printTextMenu()
{
	clearAll();
	std::println("\033[94m"
		"ВВЕДИТЕ ТЕКСТ ДЛЯ ШИФРОВКИ:\n"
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
	std::string encryptedBytes = encrypt(original);
	std::string hexToSave = bytesToHex(encryptedBytes);
	saveToTxt("cipher.txt", hexToSave);
}