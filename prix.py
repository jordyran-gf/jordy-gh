import random
print("Bienvenue dans le jeu du juste prix")

prix=random.randint(1,100)
trouve = False
while not trouve:
    guess=int (input("Votre proposition: "))
    if guess<prix:
      print("C'est plus")
    elif guess>prix:
        print("C'est moins")
    else:
        print("Bravo vous avez trouvez:",prix)
        trouve=True
