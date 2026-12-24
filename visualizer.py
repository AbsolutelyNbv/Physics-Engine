import sys
import selectors
import pygame

selector = selectors.DefaultSelector()
selector.register(sys.stdin, selectors.EVENT_READ)

bgColor = (0,0,0)
screen = pygame.display.set_mode((300,300))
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
        print(line)

    """

    for line in sys.stdin:
        x,y = map(float, line.strip().split(","))

        print(f"X: {x}, Y:{y}")

        pygame.draw.circle(screen, (255,0,0), [x,y], 5,0)
        pygame.display.flip()
    """