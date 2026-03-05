// Домашнее задание №4 (задание № 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    
    int last = logical_size - 1;
    
        if (actual_size >= logical_size)
        {
            
            int i=0;
           
            do {
                if (logical_size == 0)
                {
                    break;
                }
                std::cout << "Enter" <<" "<< "arr[" << i << "]" << ":";
                std::cin >> arr[i];
                std::cout << std::endl;
                i++;
                if (i > last)
                    break;
               

            } while (i <= last);
           
                    for (int i = logical_size; i < actual_size; i++)
                    {
                       
                        std::cout << "_";
                        std::cout << std::endl;
                    }
                    std::cout << "Dynamic array:";
                    for (int i = 0; i < logical_size; i++)
                    {
                        std::cout << arr[i] << " ";
                        if (i == logical_size)
                        {
                            break;
                        }

                    }
                    for (int i = logical_size; i < actual_size; i++)
                    {

                        std::cout << "_" << " ";
                       
                    }
        }
        else 
        {
            std::cout << "Error! The logical size of the array cannot exceed the actual size!";
            
        }

    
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
    print_dynamic_array(arr1, size_logical, size_actual);
    
}

