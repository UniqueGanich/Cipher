export module Function;
import std;

export void clearAll()
{
	std::print("\033[H\033[J\033[3J");
}