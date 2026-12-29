<picture>
  <source media="(prefers-color-scheme: dark)" srcset="./assets/route-dark.svg">
  <img src="./assets/route-light.svg" width="100%" alt="An A* path weaving through the letters SRKTNC">
</picture>

# Serkan Tunç

I’m a game developer working mostly in **Rust, C++ and C#**. I like building the tools I use to make games.

I turned my username into a maze and ran A* on it with [navgrid.h](https://github.com/srktnc/navgrid.h). The orange line is the actual 76-step path. [See the C code](./maze.c) · [Draw your own maze](https://srktnc.github.io/navgrid.h/)

### Canto Canvas

I’m building a [native UI toolkit in Rust](https://github.com/srktnc/canto-canvas) with wgpu. Here it is running a material graph with a live shader preview and a timeline editor.

<a href="https://github.com/srktnc/canto-canvas/blob/main/docs/studio.md"><img src="https://raw.githubusercontent.com/srktnc/canto-canvas/main/docs/studio-prism.png" width="45%" alt="Canto material graph"></a> <a href="https://github.com/srktnc/canto-canvas"><img src="https://raw.githubusercontent.com/srktnc/canto-canvas/main/docs/studio-evening.png" width="52.35%" alt="Canto Studio timeline editor"></a>

### Wicked Engine

One of my [editor patches](https://github.com/turanszkij/WickedEngine/pull/1836) lets you type `+=5` into the X field. If three objects start at `10, 25, -8`, they move to `15, 30, -3`. One undo puts them back.

I also made [mesh optimization undoable](https://github.com/turanszkij/WickedEngine/pull/1833) and added [drag-and-drop parenting](https://github.com/turanszkij/WickedEngine/pull/1612).

[All my merged changes →](https://github.com/turanszkij/WickedEngine/pulls?q=is%3Apr+author%3Asrktnc+is%3Amerged)

### Small tools

- [**frametime.h**](https://github.com/srktnc/frametime.h) — Frame times and percentiles in one C header.
- [**TexBudget**](https://github.com/srktnc/texbudget) — Texture memory estimates including mipmaps.
- [**BuildLens**](https://srktnc.github.io/buildlens/) — A treemap of what grew between two Unity builds.

I’m also interested in shader compilers, memory allocators and how programming languages are built.

[LinkedIn](https://www.linkedin.com/in/srktnc/) · [All packages](https://srktnc.github.io/homebrew-packages/) · [3D contribution graph](./profile-3d-contrib/profile-night-view.svg)
