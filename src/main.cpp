#include <iostream>
#include <3DVector.hpp>
#include <GLFW/glfw3.h>
#include <cmath>
#include <vector>
#include <stdexcept>
#define BOHR_RAD_C 0
/*TODO:
    -Implement Screen
    -Implement UI
    -Implement addition of a Particle
    -Implement Particle Position update based on forces
    -Maxwell uncertainty principle
    -
*/

struct Particle{
    Vec3D position;
    Vec3D force; //gives me information about acceleration
    Vec3D velocity;
    double charge;
    double mass;
};


int main(){
    std::vector<Particle> particles;
    

}
