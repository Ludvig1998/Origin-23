// Домашнее задание № 4 (задание № 3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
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

void remove_dynamic_array_head (int*& arr, int& logical_size, int& actual_size,std::string Answer)
{
    
    while (Answer == "yes")
    {
        if(Answer == "no") break;
        std::cin >> Answer;
        int logic_size = logical_size - 1;
        int act_siz = actual_size / 3;
        if (logic_size > act_siz)
        {
            for (int i = 0; i < logic_size; ++i)
                arr[i] = arr[i + 1];
        }
        else
        {
            int new_actual = actual_size / 3;
            int* new_arr = new int[new_actual];
            for (int i = 0; i < logic_size; ++i)
                new_arr[i] = arr[i + 1];   
            delete[] arr;
            arr = new_arr;
            actual_size = new_actual;
        }
        --logical_size;
        if (actual_size == 0)
        {
            std::cout << "Error!It is not possible to delete the first element because the array is empty. Goodbye!";
            break;
        }
        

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
    std::string answer;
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
    std::cout << "Delete the first element ?";
    std::cin >> answer;
    remove_dynamic_array_head(arr1, size_logical, size_actual, answer);
}


