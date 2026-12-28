//-------------------------------------
//
//Particle Handler script
//
//-------------------------------------


#include <stdio.h>      //Standard input output
#include <stdlib.h>     //Standard library
#include <time.h>       //For time
#include <string.h>     //Strings

//-------------------------------------

#include "Physics/particles.h"
#include "utils.h"
#include "Physics/config.h"

void printParticles(particle* particles,int particleNumber){
    char buffer[1024] = "";
    for(int i = 0; i < particleNumber; i++){
        particle *particle = &particles[i];
        sprintf(buffer + strlen(buffer), "%d;%.2f;%.2f,",i,particle->position.x, particle->position.y);
    }

    buffer[strlen(buffer) - 1] = '\0';
    printf("%s",buffer);
}

void initializeParticles(particle* particles, int particleNumber){
    for(int i = 0; i < particleNumber; i ++){
        particles[i].position = (vector2){randomNumber(0,400), randomNumber(0,50)}; //Random x from 0 and 400, random y from 0 to 400
        particles[i].velocity = (vector2){0,0}; // set velocity to 0
        particles[i].mass = 1; // mass is 1 kg
        particles[i].width = 10; // Width is 20px
    }
}

vector2 computeForce(particle *particle){
    return (vector2){0, particle -> mass * -9.81}; //Applies earth's gravity force
}

void simulateParticles(particle* particles,float dt, int particleNum){  
    srand(time(NULL));

    printParticles(particles, particleNum);
    for(int i = 0; i < particleNum; i++){
        particle *currentParticle = &particles[i];

        vector2 force = computeForce(currentParticle);
        vector2 acceleration = (vector2){force.x / currentParticle -> mass,force.y / currentParticle -> mass};

        currentParticle -> velocity.x += acceleration.x * dt;
        currentParticle -> velocity.y += acceleration.y * dt;

        currentParticle -> position.x += currentParticle -> velocity.x * dt;
        currentParticle -> position.y += currentParticle -> velocity.y * dt;
    }
    printParticles(particles, particleNum);
}