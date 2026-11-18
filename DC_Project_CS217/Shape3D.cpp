#include <iostream>
#include "Shape3D.h"

namespace snhu {

    void Shape3D::ShowVolume() const
    {
        std::cout << Volume() << std::endl;
    }

    bool Shape3D::operator>(const Shape3D& rhs) const
    {
        return Volume() > rhs.Volume();
    }

    bool Shape3D::operator<(const Shape3D& rhs) const
    {
        return Volume() < rhs.Volume();
    }

    bool Shape3D::operator==(const Shape3D& rhs) const
    {
        return Volume() == rhs.Volume();
    }
}