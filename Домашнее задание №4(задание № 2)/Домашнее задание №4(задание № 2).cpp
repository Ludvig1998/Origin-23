// Домашнее задание №4(задание № 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    if (actual_size >= logical_size)
    { 
            if (logical_size == 0)
            {
                return;
            }
           
            std::cout << "Dynamic array:";
            for (int i = 0; i < logical_size; i++)
            {
                std::cout << arr[i] << " ";
            }
            for (int i = logical_size; i < actual_size; i++)
            {

                std::cout << "_" << " ";

            }
            std::cout << std::endl;
    } 
    else
    {
        std::cout << "Error! The logical size of the array cannot exceed the actual size!";
        return;

    }
}
void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size) 
{
    int new_element;
    while (true) 
    {
        std::cout << "Enter the item to add:";
        std::cin >> new_element;
        if (new_element == 0) break;

        if (logical_size < actual_size) 
        {
            arr[logical_size] = new_element;
        }
        else {
            int new_actual = actual_size * 2;
            int* new_arr = new int[new_actual];
            for (int i = 0; i < logical_size; ++i)
                new_arr[i] = arr[i];
            new_arr[logical_size] = new_element;
            delete[] arr;
            arr = new_arr;
            actual_size = new_actual;
        }
        ++logical_size;

        if (actual_size < logical_size)
        {
            std::cout << "Error!The logical size of the array cannot exceed the actual size!";
            return;
       }
        print_dynamic_array(arr, logical_size, actual_size);
    }
    std::cout << "Thank you! Your final array:";
    print_dynamic_array(arr, logical_size, actual_size);
}




int main()
{
    int size_actual;
    std::cout << "Enter the actual size of the array:";
    std::cin >> size_actual;
    int size_logical;
    std::cout << "Enter the logical size of the array:";
    std::cin >> size_logical;
    int* arr1 = new int[size_actual];
    for (int i = 0; i < size_logical; i++)
    {
        std::cout << "Enter" << " " << "arr[" << i << "]" << ":";
        std::cin >> arr1[i];
        std::cout << std::endl;
    }
    print_dynamic_array(arr1, size_logical, size_actual);
    append_to_dynamic_array(arr1, size_logical, size_actual);
}


