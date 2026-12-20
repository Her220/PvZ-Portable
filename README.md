# PvZ-Portable — Widescreen

A fork of [wszqkzqk/PvZ-Portable](https://github.com/wszqkzqk/PvZ-Portable) that adapts *Plants vs. Zombies: GOTY Edition* to widescreen phones and PCs (for example the 19.5:9 screen of the Galaxy S24 Ultra), using the same code for every platform.

> **You need your own game files.** This repository does not include any graphics, audio or fonts from PopCap/EA. Use `main.pak` and the `properties/` folder from a legal copy of *Plants vs. Zombies: GOTY Edition* (for example the Steam version). Where to put them on each platform is explained in the [original project's README](https://github.com/wszqkzqk/PvZ-Portable#getting-started).

## What's different from the original

- **The lawn fills the screen.** More of the world is visible to the left (the whole house), and the lawn is stretched horizontally just enough to fill the rest. At 19.5:9 the stretch is 1.27×; at 4:3 the game is exactly the original.
- **The HUD is not stretched.** The seed bank, shovel, menu button, wave meter and counters are drawn at their original size, anchored to the left, center or right of the screen.
- **Neither are pickups.** Suns, coins, diamonds, seed packets and awards are shown at their original resolution, and their click area matches what you see.
- **Menus stay 4:3 and centered**, with black bars on the sides (for now).
- **The camera adapts to the width.** At the start of a level and when you lose, the camera only moves as much as needed to show the house: 220 px at 4:3, and not at all if the whole house already fits.

## How it works (for anyone touching the code)

- **The logical canvas** is always 600 tall; its width is `600 × screen aspect ratio`, between 800 (4:3) and 1400 (the whole background). It is computed in `LawnApp::ComputeLogicalSize()`.
- **The world uses the original game's coordinates**: the lawn starts at x = 40, the house spans −220 to 40, and the right edge is still at 800. Only the view changes: it goes from `800 − visible width` to 800, where the visible width is between 800 and 1020 (`BOARD_VIEW_MAX_WIDTH`). On wide screens its left edge is negative.
- **The stretch is a projection** (`GLInterface::SetProjectionX`): the game code still draws in world coordinates.
- **Main functions** (in `LawnApp`):
  - `BoardViewLeft()` / `BoardViewWidth()`: the part of the world that is visible.
  - `ScreenToBoardX()`: converts a screen x to a world x, for example for the mouse or touch.
  - `HudOffsetX()` / `BeginHudView()`: draw the HUD unstretched, with its anchor.
  - `HiddenHouseWidth()`: how much of the house is outside the view.
- **In `Board.cpp`**, `BoardViewScope` and `HudViewScope` switch the view and the clip rectangle while each part is drawn.
- **To avoid conflicts with the original on every merge**, changes are kept to a minimum and use the same formatting as the original project (tabs).

## Building and testing

- **Windows (VS Code):** F5 builds in Debug and launches the game. The first build takes a while because vcpkg downloads and compiles SDL3.
- **Android:** the GitHub Actions workflow builds the APK on every push to `main` and on every pull request. The APK is in the run's artifacts.
- **Other platforms:** same as the [original project](https://github.com/wszqkzqk/PvZ-Portable#building-from-source).

### Testing other aspect ratios on PC

In windowed mode the game uses 19.5:9 by default. The `PVZ_ASPECT` environment variable changes the ratio, for example `16:9`, `20:9`, `4:3`, or a decimal like `2.1667`. In VS Code, `.vscode/launch.json` already has one configuration per ratio: pick one under "Run and Debug" and press F5. In fullscreen, and on Android and iOS, the screen's real aspect ratio is used.

### Test mode

**Debug** builds turn on test mode: everything unlocked and infinite money. **Release** builds, such as the APKs and executables from GitHub Actions, ship without it. To force it on in a Release build, compile with `-DPVZ_FORCE_TEST_UNLOCK`.

What it unlocks is saved to the profile: a profile opened in a Debug build stays unlocked later in a Release build. To test the normal game, use a new profile that you haven't opened in Debug.

## To do

- **Menus that also fill the screen**, instead of the black bars. This could be done with an extra widescreen `.pak` or with another system; still to be decided.
- **Test on more devices**, especially tablets and 20:9 and 21:9 screens.

## License and credits

Based on [PvZ-Portable](https://github.com/wszqkzqk/PvZ-Portable) by Zhou Qiankang (`wszqkzqk`). The code is licensed under the [GNU LGPL v3.0 or later](https://www.gnu.org/licenses/lgpl-3.0.html), like the original; the full texts are in `LICENSE` (LGPL-3.0) and `COPYING` (GPL-3.0).

*Plants vs. Zombies* and all of its original assets are the property of PopCap Games and Electronic Arts. This project is not affiliated with or endorsed by them.
