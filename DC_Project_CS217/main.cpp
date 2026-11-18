// DC_Project_CS217.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "shape.h"
#include "triangle.h"


#include <iostream>
#include <vector>


void insertionSort(int arr[], int n) {
    
}



int main()
{
    unsigned short choice = 0;
    

    while (true) {

        std::cout << "--------------------------------------------\n";
        std::cout << "Menu: \n";
        std::cout << "--------------------------------------------\n";
        std::cout << "0. Quit\n";
        std::cout << "1. Test 2D shapes\n";
        std::cout << "7. Sort and Search\n";

        std::cout << "\nWhats your choice?: ";

        std::cin >> choice;

        switch (choice) {
        case 0:
            return 0;
        case 1:
        {
            std::vector<snhu::Shape2D*> shapes;
            shapes.push_back(new snhu::Triangle());
            shapes.push_back(new snhu::Triangle(5, 77));
            shapes.push_back(new snhu::Triangle(4, 34));
            shapes.push_back(new snhu::Triangle(10, 15));

            for (int i = 0; i < shapes.size(); i++) {
                shapes[i]->Display();
                shapes[i]->ShowArea();
                std::cout << "\n";
            }

            break;
        }
        case 7:
        {
            std::vector<snhu::Shape2D*> shapes;
            shapes.push_back(new snhu::Triangle());
            shapes.push_back(new snhu::Triangle(5, 77));
            shapes.push_back(new snhu::Triangle(4, 34));
            shapes.push_back(new snhu::Triangle(10, 15));

            std::cout << "--------------------------------------------\n";
            std::cout << "Before Sort: \n";
            std::cout << "--------------------------------------------\n";

            for (int i = 0; i < shapes.size(); i++) {
                shapes[i]->Display();
                shapes[i]->ShowArea();
                std::cout << "\n";
            }

            for (int sortedLeft, currentIndex = 1; currentIndex < shapes.size(); currentIndex++) {

                sortedLeft = currentIndex - 1;

                while (sortedLeft >= 0 && (*shapes[currentIndex] < *shapes[sortedLeft]))
                {
                    snhu::Shape2D* tempShape = shapes[currentIndex];
                    shapes[currentIndex] = shapes[currentIndex - 1];
                    shapes[currentIndex - 1] = tempShape;
                    sortedLeft--;
                }
            }

            std::cout << "--------------------------------------------\n";
            std::cout << "After Sort: \n";
            std::cout << "--------------------------------------------\n";

            for (int i = 0; i < shapes.size(); i++) {
                shapes[i]->Display();
                shapes[i]->ShowArea();
                std::cout << "\n";
            }
            
            float areaInput;
            std::cout << "\n";
            std::cout << "Enter and area to search for: ";
            std::cin >> areaInput;

            int low = 0;
            int high = shapes.size() - 1;

            int foundIndex = -1;

            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (shapes[mid]->Area() == areaInput)
                    foundIndex =  mid;
                if (shapes[mid]->Area() < areaInput)
                    low = mid + 1;
                else
                    high = mid - 1;
            }


            std::cout << "--------------------------------------------\n";
            std::cout << "Result Of Search: \n";
            std::cout << "--------------------------------------------\n";
            if (foundIndex > 0 && foundIndex < shapes.size()) {
                std::cout << "\n";
                shapes[foundIndex]->Display();
                shapes[foundIndex]->ShowArea();
            }
            else {
                std::cout << "[Not found!!] \n";
            }
            std::cout << "\n";

            break;
        }
        default:
            std::cout << std::endl << std::endl;
        }
    }
}
