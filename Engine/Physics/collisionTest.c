//-------------------------------------
//
//  main script for the collisions
//
//-------------------------------------

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <math.h>

//-------------------------------------

#include "Physics/collisionTest.h"
#include "utils.h"
#include "Physics/particles.h"
#include "Physics/config.h"

bool ballsColliding(int i, particle* particles, int particleNum){
    for (int j = 0; j < particleNum; j ++){
        if (j == i){
            continue;
        }

        particle* currentParticle = &particles[i];
        particle* particleTarget = &particles[j];

        double distance = pointsDistance(currentParticle -> position, particleTarget -> position);

        if(distance < currentParticle -> width){
            
        }
        
    }
}

uint8_t simulateCollisions(particle* particles, int particleNum){

    for(int i = 0; i < particleNum; i++){
        particle* currentParticle = &particles[i];
        


    }

}
