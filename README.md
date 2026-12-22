# So Long

A tile-based game written in C for the 42 graphics project. Collect every coin, avoid the monsters, then step through the open door. The counter shows how many moves you've made.

![So Long gameplay](docs/screenshots/01.png)

## Build and play on macOS

You need a C compiler, Make, and the macOS OpenGL version of MiniLibX. The game links against AppKit and OpenGL and uses macOS key codes.

If you have the MiniLibX source, run `make` in its directory first. Then run these commands from the root of this repository, replacing the path with the directory containing `mlx.h` and `libmlx.a`.

```sh
make MLX_DIR=/path/to/minilibx
./so_long maps/map2.ber
```

If the header and library are installed in `/usr/local/include` and `/usr/local/lib`, plain `make` works. Start the game from the project root so it can find the sprites in `sym/`.

Use **WASD** or the **arrow keys** to move one tile. Press **Esc** or **Q** to quit. Monsters move when you move. Touching a monster ends the game.

Start with `map2.ber`. Move up twice to collect the coin, then down three times to exit. Try `map1.ber` for a small level with a monster, or `map3.ber` and `map.ber` for larger mazes.

## Create a map

Save a rectangular text file with a `.ber` extension and Unix line endings. This example fits in five columns and four rows.

```text
11111
1P0C1
100E1
11111
```

| Tile | Meaning |
| --- | --- |
| `1` | Wall |
| `0` | Floor |
| `P` | Player start, exactly one |
| `C` | Coin, at least one |
| `E` | Exit, exactly one |
| `X` | Optional monster |

Use at most 43 columns and 24 rows. Each tile is 60 × 60 pixels. Enclose the map in walls and leave no blank rows. The game checks that the player can reach every coin and the exit without crossing walls, monsters, or the locked door.

## Make targets

- `make` builds `so_long`, including monsters, animation, and the move counter.
- `make bonus` builds the same game as `so_long_bonus`.
- `make clean` removes object files.
- `make fclean` also removes both executables.
- `make re` cleans and rebuilds the default executable.

## Screenshots and artwork

![So Long on December 31, 2023 at 3:21 AM](docs/screenshots/02.png)

![So Long on December 31, 2023 at 3:23 AM](docs/screenshots/03.png)

[Early screenshot](docs/screenshots/early.png) · [Original artwork](Graphic/) · [In-game sprites](sym/)
