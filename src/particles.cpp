#include "particles.hpp"
#include "config.hpp"

#include <iostream>
#include <vector>

#define total_particle_num 1
#define gravity_constant (float){-9.81}

std::vector<particle> particles;

std::vector<particle>* initialize_particles(){
    for (int i = 0; i < total_particle_num; i ++){
        particles.emplace_back(particle{{0,0},{0,0},{0,0},false,1.0f});
    }
    
    return &particles;
}

void compute_particles(float dt){
    for (int i = 0; i < total_particle_num; i++){
        if (!particles[i].anchored){
            particles[i].add_force({0,particles[i].mass * gravity_constant});
        }

        particles[i].update(dt);
    }
}