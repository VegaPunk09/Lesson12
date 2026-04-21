#include <iostream>
#include <fstream>
#include <string>

int main() 
{
    std::ifstream file("in.txt");  
    if (!file) 
    {
        std::cerr << "Error: cannot open file." << std::endl;
        return 1;
    }

    std::string word;
    while (file >> word) 
    {         
        std::cout << word << std::endl;
    }

    file.close();                  
    return EXIT_SUCCESS;
}