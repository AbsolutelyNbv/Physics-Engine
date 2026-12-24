//-------------------------------------
//
//Particle Handler script
//
//-------------------------------------


#include <stdio.h>      //Standard input output
#include <stdlib.h>     //Standard library
#include <time.h>       //For time

//-------------------------------------

#include "../include/particles.h"
#include "../include/utils.h"
#include "../include/config.h"

void printParticles(particle* particles,int particleNumber){
    for(int i = 0; i < particleNumber; i++){
        particle *particle = &particles[i];
        printf("particle[%d]: x: %.2f y: %.2f\n", i, particle -> position.x, particle -> position.y); //prints particle [i]
    }
}

void initializeParticles(particle* particles, int particleNumber){
    for(int i = 0; i < particleNumber; i ++){
        particles[i].position = (vector2){randomNumber(0,50), randomNumber(0,400)}; //Random x from 0 and 50, random y from 0 to 50
        particles[i].velocity = (vector2){0,0}; // set velocity to 0
        particles[i].mass = 1; // mass is 1 kg
    }
}

vector2 computeForce(particle *particle){
    return (vector2){0, particle -> mass * -9.81}; //Applies earth's gravity force
}

void simulateParticles(particle* particles,float dt, int particleNum){  
    srand(time(NULL));

    printParticles(particles, particleNum);
    for(int i = 0; i < particleNum; i++){
        particle *particle = &particles[i];

        vector2 force = computeForce(particle);
        vector2 acceleration = (vector2){force.x / particle -> mass,
                                            force.y / particle -> mass};

        particle -> velocity.x += acceleration.x * dt;
        particle -> velocity.y += acceleration.y * dt;

        particle -> position.x += particle -> velocity.x * dt;
        particle -> position.y += particle -> velocity.y * dt;
    }
    printParticles(particles, particleNum);
}