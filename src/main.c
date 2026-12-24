//-------------------------------------
//
//  main script for the physics engine
//
//-------------------------------------

#include <stdio.h>      //Standard input output
#include <stdlib.h>     //Standard library
#include <time.h>       //For time
#include <stdint.h>

#include "../include/utils.h"           //Utility script
#include "../include/particles.h"       //Particle handler
#include "../include/collisionTest.h"

//-------------------------------------

#define TOTAL_SIMULATION_TIME 10
#define PARTICLE_NUM 1

//-------------------------------------

float dt = 1;
uint64_t currentTime = 0;

int main(){
    

    particle particles[PARTICLE_NUM];
    initializeParticles(particles, PARTICLE_NUM);
    
    while(currentTime < TOTAL_SIMULATION_TIME){

        simulateParticles(particles, dt, PARTICLE_NUM);

        currentTime += dt;
    }

    return 0;
}
