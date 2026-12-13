#include <bitset>
#include <iostream>

// "rotl" stands for "rotate left"
std::bitset<4> rotl(std::bitset<4> bits)
{
// Your code here
    const bool leftMostBit { bits.test(3) };

    bits <<= 1; // left shift the bits

    if(leftMostBit) bits.set(0); // rightmost bit to 1

    return bits;
}

std::bitset<4> rotlWithoutTestAndSet(std::bitset<4> bits)
{
    // Your code here
    // left shift once or right shift twic
    // becomes 0010 | 0000
    // 0010 | 0001
    return (bits<<1 | bits>>3);
}

int main()
{
	std::bitset<4> bits1{ 0b0001 };
	std::cout << rotl(bits1) << '\n';

	std::bitset<4> bits2{ 0b1001 };
	std::cout << rotl(bits2) << '\n';

	std::cout << rotlWithoutTestAndSet(bits1) << '\n';

	std::cout << rotlWithoutTestAndSet(bits2) << '\n';

	return 0;
}