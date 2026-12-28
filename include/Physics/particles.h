#ifndef PARTICLE_H
#define PARTICLE_H

#include "utils.h"
#include "Physics/config.h"

void simulateParticles(particle* particles,float dt, int particleNum);
void initializeParticles(particle* particles, int particleNumber);

#endif