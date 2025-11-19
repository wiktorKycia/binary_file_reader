#include<iostream>
#include<fstream>
#include<string>
using namespace std;

/**
 * @brief prints a bit representation of a byte to the console using ASCII 0 and 1
 * 
 * @param a: a byte to show
 * @param sep: a string separator to display at the end
 */
void print_bit_representation(char& a, string sep = " ")
{
    for(int i = 7; i >= 0; i--)
    {
        cout << (int)((a & (1 << i)) >> i);
    }
    cout << sep;
}

void printFile(string fileName, int columns = 8)
{
    ifstream file;
    file.open(fileName, ios::in | ios::binary);

    char _byte = 0b00000000;
    int i = 1;
    string sep = " ";

    while(!file.eof())
    {
        if(i == columns)
        {
            i = 0;
            sep = "\n";
        }
        else
        {
            sep = " ";
        }
        file.read((char*)&_byte, sizeof(char));

        print_bit_representation(_byte, sep);
        i++;
    }

    file.close();
}

int main()
{
    setlocale(LC_ALL, "pl_PL.UTF-8");
    cout << "Podaj nazwę pliku do otwarcia: " << endl;
    string fileName;
    getline(cin, fileName);
    printFile(fileName);

    return 0;
}