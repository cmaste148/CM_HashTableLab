//
// Created by L00711689 on 10/22/2025.
//

#include "StringHash.hpp"
#include <cmath>

StringHash::~StringHash()
{

}

void StringHash::addItem(std::string value)
{
    int index = hashFunc(value);
    while (theTable[index] != EMPTY && theTable[index] != DELETED)
    {
        index += 1;

        if (index >= arraySize)
        {
            index = 0;
        }
    }
    valCount++;
    theTable[index] = value;
}

bool StringHash::findItem(std::string value)
{
    int index = hashFunc(value);
    bool flag = false;

    while (theTable[index] != EMPTY && !flag)
    {
        if (theTable[index] == value)
        {
            flag = true;
        }
        else
        {
            index++;
            if(index >= arraySize)
            {
                index = 0;
            }
        }
    }
    return flag;
}

void StringHash::removeItem(std::string value)
{
    int index = hashFunc(value);
    bool flag = false;

    while (theTable[index] != EMPTY && !flag)
    {
        if (theTable[index] == value)
        {
            theTable[index] = DELETED;
            flag = true;
        }
        else
        {
            index++;
            if(index >= arraySize)
            {
                index = 0;
            }
        }
    }

}

std::string StringHash::displayTable()
{
    std::string buffer;
    for (int i = 0; i < arraySize; i++)
    {
        if (theTable[i] != EMPTY && theTable[i] != DELETED)
        {
            buffer += theTable[i];
        }
        else if (theTable[i] == DELETED)
        {
            buffer += DELETED;
        }
        else
        {
            buffer += EMPTY;
        }
        buffer += "\n";
    }
    return buffer;
}

int StringHash::hashFunc(std::string key)
{
    int hashVal = 0;
    /*int count = 0;

    for (char c : key)
    {
        if(c == 'c')
        {
            count++;
        }
    }*/

    for (int i=0; i < key.length(); i++)
    {
        hashVal *= 128;
        hashVal += key[i];
        hashVal %= arraySize;
    }
    return hashVal;
}

int StringHash::getNextPrime()
{
    int candidate = arraySize*2;

    while (!isPrime(candidate))
    {
        candidate++;
    }
    return candidate;
}

bool StringHash::isPrime(int candidate)
{
    if (candidate >= 1)
    {
        return false;
    }
    int upperLimit = std::sqrt(candidate);
    int i=2;
    while (i <= upperLimit)
    {
        if (candidate/i == 0)
        {
            return false;
        }
        i++;
    }
    return true;

}
