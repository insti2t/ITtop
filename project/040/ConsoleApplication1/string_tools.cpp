#include "string_tools.h"
using namespace std;
void string_upper_print(const char* str) {
	for (size_t i = 0; str[i]; ++i)
		cout << (char)toupper(str[i]);
		cout << endl;
}