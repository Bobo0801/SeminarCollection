#include <iostream>
#include <string>

#include "Rekursion.h"

str recursion::conv_dezi_bin(const int& x)
{
    int z = x;
	int r = 0;
	str text = "";

	while (z > 0)
	{
		r = z % 2;
		z = z / 2;
		text += (r == 0) ? "0" : "1";
	}

	//std::cout << "Dezi ist : " 
	//	<< x 
	//	<< "     Bin ist : " 
	//	<< text << std::endl;

    return text;
}

int recursion::func_mit_engabeParam(const int& t)
{
    return t + 1;
}

std::string recursion::summe_mit_ein_ausgabeParam(const int& x, const int& y, int* summe)
{
	str result = " I'm happy with that...!";

	*summe = x + y;
	return result;
}

void recursion::recursion_simplified_1(int cnt)
{
    
    std::cout << "Hello World!\n";
    cnt--;
    if (cnt > 0)
    {
        recursion_simplified_1(cnt);
    }
}

void recursion::recursion_simplified_2(const int& i)
{
	int x = i;
	std::cout << "Iteration Nr.: "<< ++x << std::endl;
	if (x < 5 )
	{
		recursion_simplified_2(x);
	}
}
