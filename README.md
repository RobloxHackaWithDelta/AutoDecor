# NEBULA Decorator — Android project

Target: Geometry Dash 2.2091, Geode Android ARM64.

## What is included in this first project milestone

- Geode C++ project structure.
- Android ARM64 GitHub Actions build workflow.
- A small NEBULA entry button in the editor.
- A selection counter so the mod can verify that the editor selection is being read.
- Style/density settings metadata for the planned VOID / NEON / CYBER generator.

## Important status note

This is **not yet the finished auto-decoration generator**. The first milestone is the editor integration and Android build pipeline. The actual decoration engine still needs a validated object-ID palette from the user/reference level, then it can create detail objects around the selected structure. I am not labelling this prototype as a finished working auto-decorator.

## Build on GitHub from a phone

1. Create a new GitHub repository.
2. Upload the contents of this folder (not the ZIP itself).
3. Open the repository's **Actions** tab and allow workflows if GitHub asks.
4. Run **Build NEBULA Decorator**.
5. Download the `nebula-decorator-android64` artifact from the completed workflow.
6. Move the `.geode` file into:
   `Android/media/com.geode.launcher/game/geode/mods/`

The build action follows Geode's official build action. A successful CI run is still required before installation; this source has not been compiled in this environment.
