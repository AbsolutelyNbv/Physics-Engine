#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../include/utils.h"
#include "../include/particles.h"

#define PARTICLE_NUM 1

int main(){
    
    particle particles[PARTICLE_NUM];
    
    const int totalSimulationTime = 10; //Simulation runs for 10 seconds
    float currentTime = 0; //Current time that has passed
    float dt = 1; //Each step will take 1 second

    srand(time(NULL));

    initializeParticles(particles, PARTICLE_NUM);
    printParticles(particles, PARTICLE_NUM);

    while(currentTime < totalSimulationTime){
        for(int i = 0; i < PARTICLE_NUM; i++){
            particle *particle = &particles[i];

            vector2 force = computeForce(particle);
            vector2 acceleration = (vector2){force.x / particle -> mass,
                                            force.y / particle -> mass};

            particle -> velocity.x += acceleration.x * dt;
            particle -> velocity.y += acceleration.y * dt;

            particle -> position.x += particle -> velocity.x * dt;
            particle -> position.y += particle -> velocity.y * dt;
        }

        printParticles(particles, PARTICLE_NUM);
        currentTime += dt;
    }

    return 0;
}
