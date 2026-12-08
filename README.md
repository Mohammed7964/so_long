*This project has been created as part of the 42 curriculum by mel-badd.*

# so_long

## Description
so_long is a small 2D top-down game written in C with the **MiniLibX** graphics library. The player moves through a map, picks up every collectible, and then reaches the exit to win. The game counts and shows each move.

The **bonus** version adds enemies that move around the map (touching one ends the game) and shows the move counter inside the game window.

## Map format
Maps are text files with the `.ber` extension, built from these characters:

| Char | Meaning                  |
|------|--------------------------|
| `1`  | Wall                     |
| `0`  | Empty floor              |
| `P`  | Player start (exactly 1) |
| `C`  | Collectible (at least 1) |
| `E`  | Exit (exactly 1)         |
| `X`  | Enemy (bonus only)       |

The map is validated before the game starts:
* It must be rectangular and surrounded by walls.
* It must contain only valid characters.
* A **flood fill** checks that the player can reach every collectible and the exit.

Example (`maps/map1.ber`):
```
1111111111111111111111111111111111
1E0000000000000C00000C000000000001
1000010100100000101001000000010111
1100010010101000001001000000010111
1P0000000C00C0000000000000000000C1
1111111111111111111111111111111111
```

## Instructions

### Requirements
* macOS with MiniLibX installed (the Makefile links with `-lmlx -framework OpenGL -framework AppKit`)
* `cc` and `make`

### Build
```bash
make         # builds ./so_long
make bonus   # builds ./so_long_bonus
make clean   # removes object files
make fclean  # removes object files and binaries
make re      # rebuilds everything
```

### Run
```bash
./so_long maps/map1.ber
./so_long_bonus maps/map.ber
```

### Controls
| Key   | Action     |
|-------|------------|
| `W`   | Move up    |
| `A`   | Move left  |
| `S`   | Move down  |
| `D`   | Move right |
| `ESC` | Quit       |

## Project Structure
```
.
├── Makefile
├── includes/    # headers (so_long.h, so_long_bonus.h, get_next_line.h, ft_printf.h)
├── mandatory/   # main game: parsing, flood fill, rendering, moves
├── Bonus/       # bonus game: enemies and on-screen move counter
├── maps/        # example .ber maps
└── textures/    # .xpm sprites (walls, player, collectible, exit, enemy)
```

## Resources
* [MiniLibX documentation (42 Docs)](https://harm-smits.github.io/42docs/libs/minilibx)
* [Flood fill algorithm](https://en.wikipedia.org/wiki/Flood_fill)
