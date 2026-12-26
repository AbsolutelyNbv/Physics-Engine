import sys
import selectors
import pygame

selector = selectors.DefaultSelector()
selector.register(sys.stdin, selectors.EVENT_READ)

bgColor = (100,170,255)
screen = pygame.display.set_mode((1080,1080))
clock = pygame.time.Clock()

pygame.display.set_caption("Physics engine")
screen.fill(bgColor)
pygame.display.flip()

running = True



while running:
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False

    events = selector.select(timeout=0)

    for key,mask in events:
        line = sys.stdin.readline()

        if line == "":
            break
        
        coordinates = line.strip().split(',')
        ballNumber = coordinates[0]

        coordinates[1], coordinates[2] = float(coordinates[0]) + (screen.get_width()) / 2, (screen.get_height()) / 2  - float(coordinates[1])

        pygame.draw.circle(screen, (255,0,0), coordinates, 20, 0)


        pygame.display.flip()
        screen.fill(bgColor)
    clock.tick(60)
