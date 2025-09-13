#include<iostream>
using namespace std;

class Shapes {
public:
    virtual void area() = 0;
    virtual void volume() {}
};

class Shapes2D : public Shapes {
public:
    void area() {
        cout << "Area of Shapes2D class" << endl;
    }
};

class Shapes3D : public Shapes {
public:
    void area() {
        cout << "Area of Shapes3D class" << endl;
    }
    void volume() {
        cout << "Volume of Shapes3D class" << endl;
    }
};

class Circle : public Shapes2D {
public:
    void area() {
        cout << "Area of Circle class" << endl;
    }
    void radius() {
        cout << "Radius of Circle class" << endl;
    }
};

class Square : public Shapes2D {
public:
    void area() {
        cout << "Area of Square class" << endl;
    }
    void side() {
        cout << "Side of Square class" << endl;
    }
};

class Cube : public Shapes3D {
public:
    void area() {
        cout << "Area of Cube class" << endl;
    }
    void volume() {
        cout << "Volume of Cube class" << endl;
    }
    void Length() {
        cout << "Length of Cube class" << endl;
    }
    void Width() {
        cout << "Width of Cube class" << endl;
    }
    void Height() {
        cout << "Height of Cube class" << endl;
    }
};

class Pyramid : public Shapes3D {
public:
    void area() {
        cout << "Area of Pyramid class" << endl;
    }
    void volume() {
        cout << "Volume of Pyramid class" << endl;
    }
    void Base() {
        cout << "Base of Pyramid class" << endl;
    }
    void Height() {
        cout << "Height of Pyramid class" << endl;
    }
};

int main() {
    const int size_2d = 2;
    const int size_3d = 2;

    Shapes2D* shapes_2d[size_2d] = { new Circle(), new Square() };

    Shapes3D* shapes_3d[size_3d] = { new Cube(), new Pyramid() };

    cout << "2D Shapes:" << endl;
    for (int i = 0; i < size_2d; ++i) {
        shapes_2d[i]->area();
        shapes_2d[i]->volume();
    }

    cout << "\n3D Shapes:" << endl;
    for (int i = 0; i < size_3d; ++i) {
        shapes_3d[i]->area();
        shapes_3d[i]->volume();
    }

    for (int i = 0; i < size_2d; ++i) {
        delete shapes_2d[i];
    }

    for (int i = 0; i < size_3d; ++i) {
        delete shapes_3d[i];
    }

    return 0;
}
