//-------------------------------------
//
//Particle Handler script
//
//-------------------------------------

#include <stdio.h> // Standard input output

//-------------------------------------

#include "../include/particles.h"
#include "../include/utils.h"

void printParticles(particle particles[], int particleNumber){
    for(int i = 0; i < particleNumber; i ++){
        particle *particle = &particles[i];
        printf("particle[%d]: x: %.2f y: %.2f\n", i, particle -> position.x, particle -> position.y); //prints particle [i]
    }
}

void initializeParticles(particle particles[], int particleNumber){
    for(int i = 0; i < particleNumber; i ++){
        particles[i].position = (vector2){randomNumber(0,50), randomNumber(0,400)}; //Random x from 0 and 50, random y from 0 to 50
        particles[i].velocity = (vector2){0,0}; // set velocity to 0
        particles[i].mass = 1; // mass is 1 kg
    }
}

vector2 computeForce(particle *particle){
    return (vector2){0, particle -> mass * -9.81}; //Applies earth's gravity force
}