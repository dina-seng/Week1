#include <iostream>
#include <string>

using namespace std; 

void insertData(int *&p_array, int index, int value, int &n, int size)
{
//turn to dynamic allocated -----------------
    // if(index >= n ){ 
    //     int *newArray = new int[index + 1];
    //     for(int i = 0; i < n; ++i){
    //         newArray[i] = p_array[i];
            
    //     }
    //     delete[] p_array;
    //     p_array = newArray;
    //     n = index;
    // }
    // p_array[index] = value;
    // n++;

//turn to fixed allocated array ---------------
    if (n >= size)
    {
        cout << "Error :: Array is Full. " << endl;
        return;
    }

    for (int i = n ; i > index; i--)
    {
        p_array[i] = p_array[i - 1];
    }
    p_array[index] = value;
    n++;
}

void deleteData(int *p_array, int index, int &n, int size)
{
    if (index >= size || index < 0)
    {
        cout << "Invalid Index To delete from Array!!" << endl;
        return;
    }
    
    for (int i = index; i < n-1; i++)
    {
        p_array[i] = p_array[i + 1];
    }
    n--;
}