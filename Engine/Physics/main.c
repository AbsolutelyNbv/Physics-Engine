//-------------------------------------
//
//  main script for the physics engine
//
//-------------------------------------

#include <stdio.h>      //Standard input output
#include <stdlib.h>     //Standard library
#include <time.h>       //For time
#include <stdint.h>     //For ints

#include "utils.h"                   //Utility script
#include "Physics/particles.h"       //Particle handler
#include "Physics/collisionTest.h"   //Collisions handler
#include "Renderer/window.h"         //Window handler


//-------------------------------------

#define TOTAL_SIMULATION_TIME 2
#define PARTICLE_NUM 1

//-------------------------------------


float dt = 0.2;
float currentTime = 0;

int main(){

    struct engine engine = {0};
    particle particles[PARTICLE_NUM];

    initializeParticles(particles, PARTICLE_NUM);
   
    if(window(&engine) != 0){
        return 1;
    }
    
    while(currentTime < TOTAL_SIMULATION_TIME){

        simulateParticles(particles, dt, PARTICLE_NUM);

       // simulateCollisions(particles, PARTICLE_NUM);

        if(windowLoop(&engine) != 0){
            break;
        }
        currentTime += dt;
    }

    return 0;
}
