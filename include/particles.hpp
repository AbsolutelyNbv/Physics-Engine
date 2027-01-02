#pragma once

#include "config.hpp"

#include <cstdio>
#include <vector>
#include <iostream>

class particle {
    public:
        vector2 position;
        vector2 velocity;
        vector2 net_force;
        bool anchored;
        float mass;

        void add_force(vector2 force){
            net_force.x += force.x;
            net_force.y += force.y;
        }

        void update(float dt){
            vector2 acceleration = {net_force.x / mass, net_force.y / mass};

            velocity.x += acceleration.x * dt;
            velocity.y += acceleration.y * dt;

            position.x += velocity.x * dt;
            position.y += velocity.y * dt;

            net_force = {0,0};

            std::cout << "x:" << position.x << "; y:" << position.y << '\n';
        }
};


std::vector<particle>* initialize_particles();
void compute_particles(float dt);