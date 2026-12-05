// DC_Project_CS217.cpp : This file contains the 'main' function. Program
// execution begins and ends there.
//

#include <iostream>
#include <memory>
#include <vector>

#include "circle.h"
#include "cylinder.h"
#include "ellipse.h"
#include "rectangle.h"
#include "rectangularPyramid.h"
#include "sector.h"
#include "shape.h"
#include "shape2D.h"
#include "shape3D.h"
#include "sphere.h"
#include "square.h"
#include "trapezoid.h"
#include "triangle.h"
#include "triangularPyramid.h"
#include "utils.h"

int main() {
  std::vector<snhu::Shape2D*> shapes2D;
  shapes2D.push_back(new snhu::Rectangle(10, 15));
  shapes2D.push_back(new snhu::Square(12));
  shapes2D.push_back(new snhu::Triangle(5, 77));
  shapes2D.push_back(new snhu::Circle(9));
  shapes2D.push_back(new snhu::Ellipse(5, 7));
  shapes2D.push_back(new snhu::Trapezoid(4, 6, 3));
  shapes2D.push_back(new snhu::Sector(2, 45.0f));

  std::vector<snhu::Shape3D*> shapes3D;
  shapes3D.push_back(new snhu::TriangularPyramid(6, 5, 4));
  shapes3D.push_back(new snhu::RectangularPyramid(5, 8, 7));
  shapes3D.push_back(new snhu::Cylinder(10, 5));
  shapes3D.push_back(new snhu::Sphere(15));

  std::vector<snhu::Shape*> shapesMixed;
  shapesMixed.push_back(new snhu::Rectangle(10, 15));
  shapesMixed.push_back(new snhu::Cylinder(10, 5));
  shapesMixed.push_back(new snhu::Square(12));
  shapesMixed.push_back(new snhu::Sector(2, 45.0f));
  shapesMixed.push_back(new snhu::Circle(9));
  shapesMixed.push_back(new snhu::Sphere(15));
  shapesMixed.push_back(new snhu::Ellipse(5, 7));
  shapesMixed.push_back(new snhu::Triangle(5, 77));
  shapesMixed.push_back(new snhu::RectangularPyramid(5, 8, 7));
  shapesMixed.push_back(new snhu::Trapezoid(4, 6, 3));
  shapesMixed.push_back(new snhu::TriangularPyramid(6, 5, 4));

  unsigned short choice = 0;

  while (true) {
    std::cout << "--------------------------------------------\n";
    std::cout << "Menu: \n";
    std::cout << "--------------------------------------------\n";
    std::cout << "0. Quit\n";
    std::cout << "1. Test 2D shapes\n";
    std::cout << "2. Test 3D shapes\n";
    std::cout << "3. Test mixing 2D and 3D shapes\n";
    std::cout << "4. Test the scaling function\n";
    std::cout << "5. Get largest/smallest 2D shapes\n";
    std::cout << "6. Get largest/smallest 3D shapes\n";
    std::cout << "7. Sort and Search\n";

    choice = snhu::utils::GetValidInteger("\nWhats your choice?: ");

    bool quit = false;

    switch (choice) {
      case 0:
        quit = true;
        break;
      case 1: {
        for (int i = 0; i < shapes2D.size(); i++) {
          shapes2D[i]->Display();
          shapes2D[i]->ShowArea();
          std::cout << "\n";
        }

        break;
      }
      case 2: {
        for (int i = 0; i < shapes3D.size(); i++) {
          shapes3D[i]->Display();
          shapes3D[i]->ShowVolume();
          std::cout << "\n";
        }

        break;
      }
      case 3: {
        for (int i = 0; i < shapesMixed.size(); i++) {
          shapesMixed[i]->Display();
          std::cout << "\n";
        }

        break;
      }

      case 4: {
        float scaleFactor = snhu::utils::GetValidNonZeroFloat(
            "\nEnter a scale factor that is not zero: ");

        std::cout << "Scaling..." << std::endl << std::endl;
        for (unsigned int i = 0; i < shapesMixed.size(); i++) {
          shapesMixed[i]->Scale(scaleFactor);
          shapesMixed[i]->Display();
          std::cout << std::endl;
        }

        break;
      }
      case 5: {
        snhu::Shape2D* smallestShape = shapes2D[0];
        for (int i = 1; i < shapes2D.size(); i++) {
          if (*shapes2D[i] < *smallestShape) {
            smallestShape = shapes2D[i];
          }
        }

        snhu::Shape2D* largestShape = shapes2D[0];
        for (int i = 1; i < shapes2D.size(); i++) {
          if (*shapes2D[i] > *largestShape) {
            largestShape = shapes2D[i];
          }
        }

        smallestShape->Display();
        smallestShape->ShowArea();

        largestShape->Display();
        largestShape->ShowArea();

        break;
      }
      case 6: {
        snhu::Shape3D* smallestShape = shapes3D[0];
        for (int i = 1; i < shapes3D.size(); i++) {
          if (shapes3D[i] < smallestShape) {
            smallestShape = shapes3D[i];
          }
        }

        snhu::Shape3D* largestShape = shapes3D[0];
        for (int i = 1; i < shapes3D.size(); i++) {
          if (shapes3D[i] > largestShape) {
            largestShape = shapes3D[i];
          }
        }

        smallestShape->Display();
        smallestShape->ShowVolume();

        largestShape->Display();
        largestShape->ShowVolume();

        break;
      }
      case 7: {
        std::cout << "--------------------------------------------\n";
        std::cout << "Before Sort: \n";
        std::cout << "--------------------------------------------\n";

        for (int i = 0; i < shapes2D.size(); i++) {
          shapes2D[i]->Display();
          shapes2D[i]->ShowArea();
          std::cout << "\n";
        }

        // ------------------------------------------------------------------------------
        // Insertion Sort
        // ------------------------------------------------------------------------------
        snhu::utils::InsertionSort(shapes2D);

        std::cout << "--------------------------------------------\n";
        std::cout << "After Sort: \n";
        std::cout << "--------------------------------------------\n";

        for (int i = 0; i < shapes2D.size(); i++) {
          shapes2D[i]->Display();
          shapes2D[i]->ShowArea();
          std::cout << "\n";
        }

        // ------------------------------------------------------------------------------
        // Binary Search
        // ------------------------------------------------------------------------------
        float areaInput =
            snhu::utils::GetValidFloat("\nEnter and area to search for: ");

        int foundIndex = snhu::utils::BinarySearch(shapes2D, areaInput);

        std::cout << "--------------------------------------------\n";
        std::cout << "Result Of Search: \n";
        std::cout << "--------------------------------------------\n";
        if (foundIndex > 0 && foundIndex < shapes2D.size()) {
          std::cout << "\n";
          shapes2D[foundIndex]->Display();
          shapes2D[foundIndex]->ShowArea();
        } else {
          std::cout << "[Not found!!] \n";
        }
        std::cout << "\n";

        break;
      }
      default:
        std::cout << std::endl << "Not a valid choice, try agian." << std::endl;
    }

    // Break the program if the user inputed zero earlier
    if (quit)
    {
      break;
    }
  }

  for (int i = 0; i < shapes2D.size(); i++) {
    delete shapes2D[i];
    shapes2D[i] = nullptr;
  }

  for (int i = 0; i < shapes3D.size(); i++) {
    delete shapes3D[i];
    shapes3D[i] = nullptr;
  }

  for (int i = 0; i < shapesMixed.size(); i++) {
    delete shapesMixed[i];
    shapesMixed[i] = nullptr;
  }

  shapes2D.clear();
  shapes3D.clear();
  shapesMixed.clear();
}
