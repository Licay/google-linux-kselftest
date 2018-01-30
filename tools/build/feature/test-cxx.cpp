<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
#include <iostream>
#include <memory>

static void print_str(std::string s)
{
	std::cout << s << std::endl;
}

int main()
{
	std::string s("Hello World!");
	print_str(std::move(s));
	std::cout << "|" << s << "|" << std::endl;
	return 0;
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
