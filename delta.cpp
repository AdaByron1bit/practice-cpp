#include <iostream>
#include <cmath>
#include <memory>

class Manager
{
public:
    double m_length;
    double m_width;

    Manager(double l, double w)
    {
        this->m_length = l;
        this->m_width = w;
    }

    void DisplayManager()
    {
        std::cout << "Length: " << this->m_length << std::endl;
        std::cout << "Width: " << this->m_width << std::endl;
    }
};

int main()
{
    for (int i = 0; i < 5; ++i)
    {
        std::cout << i << std::endl;
    }

    Manager *m = new Manager(10., 6.);
    m->DisplayManager();
    delete m;

    return 0;
}
