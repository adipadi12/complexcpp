#include <bitset>
#include <iostream>

int main()
{
    std::bitset<4> x { 0b1100 };

    std::cout << x << '\n';
    std::cout << (x >> 1) << '\n'; // shift right by 1, yielding 0110
    std::cout << (x << 1) << '\n'; // shift left by 1, yielding 1000
    // lost to the left end so only one 1 remains
 
    unsigned int y { 0b0100 };
    y = y << 1; // use operator<< for left shift
    std::cout << std::bitset<4>{ y } << '\n'; // use operator<< for output
    std::cout << y << '\n';

    std::cout << (std::bitset<4>{ 0b0101 } | std::bitset<4>{ 0b0110 }) << '\n';
    // OR operator
    std::bitset<4> bits { 0b0100 };
    bits >>= 1;
    std::cout << bits << '\n';

    return 0;

}