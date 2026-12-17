#include <iostream>
#include <vector>

void printBit(int x, int twospow)
{
    std::cout << ((x / twospow) % 2);
}

void print8BitBinary(int x)
{
    std::vector<int> divisors { 128, 64, 32, 16, 8, 4, 2, 1 };
    for(int i = 0; i < divisors.size(); i++)
    {
        printBit(x, divisors[i]);
        if(i == 3) std::cout << " ";
    }
    std::cout << std::endl;
}

int main(){
    int num {};
    std::cout << "Enter a number between 0 and 255: ";
    std::cin >> num;
    print8BitBinary(num);
}