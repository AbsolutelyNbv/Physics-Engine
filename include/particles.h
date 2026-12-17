#ifndef PARTICLE_H
#define PARTICLE_H

typedef struct{ //Creates a struct named vector 2 containing 2 vectors, x and y
    float x;
    float y;
}vector2;

typedef struct{
    vector2 position;
    vector2 velocity;
    float mass;
}particle; //Creates a struct named particle, containing a position a velocity and a mass

void printParticles(particle particles[], int particleNumber);
void initializeParticles(particle particles[], int particleNumber);
vector2 computeForce(particle *particle);
#endif