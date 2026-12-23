Hero's Adventure

Game Description:
-----------------
Hero's Adventure is a Mario-inspired text-based adventure game where the player
takes on the role of a hero traveling through four different areas: Grasslands,
Forest, Cave, and Castle. The player's goal is to collect resources, defeat
enemies, upgrade weapons, and rescue the princess by defeating the final boss.

The player begins their journey in the Grasslands with basic abilities and must
make strategic choices to survive. Each level introduces different enemies,
items, and challenges. The player can collect items, visit the shop, or continue
forward to battle enemies.

Each area contains randomly generated minions and one fixed boss enemy. The
player must defeat four minions and the level boss before advancing to the next
area. The final challenge takes place in the Castle where the player must defeat
the Dragon and save the princess.

Gameplay Instructions:
----------------------
1. Starting the Game:
   - Enter your player name when prompted.
   - The game will welcome your character and begin the adventure.

2. Levels:
   The player travels through four levels:

   Level 1: Grasslands
   - Enemies include plant-based creatures.
   - Items found include coins, rocks, flowers, and extra lives.

   Level 2: Forest
   - Enemies become stronger.
   - Items found include coins, sticks, leaves, and special items.

   Level 3: Cave
   - Enemies become much stronger.
   - Items found include crystals, strong rocks, treasure, and life crystals.

   Level 4: Castle
   - The final area containing the strongest enemies.
   - The player must defeat the Dragon to win.

3. Player Choices:
   1. Collect Items
      - Search the current area for random items.
      - Items are generated based on the current level.
      - Examples:
          - Coins increase the player's money.
          - Rocks can be thrown at enemies.
          - Weapons increase attack damage.
          - Rare items can give extra lives.

   2. Visit Shop
      - Use collected coins to purchase  weapons.
      - Available weapons depend on the player's current coins.

      Weapon Prices:
          Bow: 20 coins
          Hammer: 50 coins
          Sword: 100 coins
          Diamond Sword: 200 coins

      - Stronger weapons have higher damage but limited durability.
      - When a weapon breaks, the player automatically switches to another
        available weapon if one exists.

   3. Continue
      - Fight enemies in the current level.
      - Each level contains:
          - 4 randomly selected minions
          - 1 fixed boss enemy
      - The player must defeat all enemies before moving forward.
      - If the player runs out of weapons, rocks, or other attacks, they cannot
        advance.

   4. Show Inventory
      - Displays all collected items alphabetically.
      - Items with multiple copies are combined and displayed with their amount.

Combat:
- Weapons deal damage based on their attack power.
- Rocks can be used as a backup attack.
- Stronger enemies require better weapons and resources.
- Weapons have durability and will break after repeated use.

Winning the Game:
To win Hero's Adventure, the player must:
1. Complete all four levels.
2. Defeat every minion and boss.
3. Defeat the final boss, the Dragon.
4. Rescue the princess.

Controls:
- Enter numbers when selecting menu choices.
- Follow the story and instructions in the terminal.
- Choose actions to manage resources.

Developer Notes:
This project uses many concepts from the course...
- Multiple classes:
    - Player
    - Enemy
    - Item
    - Weapon
    - Shop
    - Level
    - Game
- Many functions with reference and default parameters
- Arrays for storing objects such as enemies and inventory items.
- STL like string, sort, and ctime
- File input/output to load level stories from levels.txt.
- Random number generation for item collection and enemy selection.
- Constructors and object management.
-  overloaded operator: ostream << and equality ==