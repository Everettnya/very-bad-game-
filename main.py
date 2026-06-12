import random

coins = 100

def coinflip():
    global coins

    bet_amount = float(input("Amount: "))
    if bet_amount > coins:
        print("You don't have enough coins!")
        return

    selection = input("Heads or Tails?: ").lower()
    states = [0, 1]  # heads is 0, tails is 1
    state = random.choice(states)

    if (state == 0 and selection == "heads") or (
        state == 1 and selection == "tails"
    ):
        coins += bet_amount
        print(f"You Won!\nCoins: {coins}")
    else:
        coins -= bet_amount
        print(f"You Lost! :(\nCoins: {coins}")

name = input("Name: ")
while name == "":
    print("Name cannot be blank!")
    name = input("Name: ")

while True:
    print(f"\nName: {name} | Coins: {coins}")
    selection = input("# ").lower()

    if selection == "help":
        print("Coinflip: bet a certain amount of money ;3")
    elif selection == "coinflip" or "cf":
        coinflip()
    elif selection == "exit":
        print("Thanks for playing!")
        break
