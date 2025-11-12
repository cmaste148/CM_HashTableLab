//
// Created by L00711689 on 10/22/2025.
//

#ifndef STRINGHASH_HPP
#define STRINGHASH_HPP
#include <string>

class StringHash
{
    const std::string EMPTY = "_empty_";
    const std::string DELETED = "_deleted_";

    int arraySize;
    int valCount;
    std::string * theTable;
public:
    StringHash(int size = 11)
    {
        this->arraySize = size;
        this->valCount = 0;
        theTable = new std::string[size];
        for (int i = 0; i < arraySize; i++)
        {
            theTable[i] = EMPTY;
        }
    }

    ~StringHash();
    void addItem(std::string value);
    bool findItem(std::string value);
    void removeItem(std::string value);
    std::string displayTable();
    int hashFunc(std::string key);
    int getNextPrime();
    bool isPrime(int candidate);

};



#endif //STRINGHASH_HPP
