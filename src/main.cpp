#include <iostream>
#include <vector>

#include "particles.hpp"

#define total_simulation_time 10

float currentTime = 0;
float dt = 1;

int main(){

    std::vector<particle>* particles = initialize_particles();

    while (currentTime < total_simulation_time){

        compute_particles(dt);

        currentTime += dt;
    }

    return 0;
}