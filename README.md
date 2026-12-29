<picture>
  <source media="(prefers-color-scheme: dark)" srcset="./assets/route-dark.svg">
  <img src="./assets/route-light.svg" width="100%" alt="An A* path weaving through the letters SRKTNC">
</picture>

# Serkan Tunç

I’m a game developer. I write rendering code and editor tools in **Rust, C++ and C#**.

I ran A* on my username using [navgrid.h](https://github.com/srktnc/navgrid.h). The teal squares show the **296 cells** it explored. The little orange runner takes the **76-step** route it found.

[Draw your own maze](https://srktnc.github.io/navgrid.h/) · [View the C code](./maze.c)

<details>
<summary>Run the maze locally</summary>

Save [maze.c](./maze.c) and [navgrid.h](https://github.com/srktnc/navgrid.h/blob/v0.1.0/navgrid.h) in the same directory, then run

```sh
cc -std=c99 maze.c -o maze
./maze
```

The output is the SVG polyline, one coordinate pair per cell from start to finish.

</details>

### [Canto Canvas](https://github.com/srktnc/canto-canvas)

I’m building a native UI toolkit on top of wgpu. I use it to build tools like this live shader graph and timeline editor.

<a href="https://raw.githubusercontent.com/srktnc/canto-canvas/54d20f3d1484c5004f5348e27b7b00071460ac8b/docs/studio-prism.png"><img src="https://raw.githubusercontent.com/srktnc/canto-canvas/54d20f3d1484c5004f5348e27b7b00071460ac8b/docs/studio-prism.png" width="45%" alt="Canto material graph"></a> <a href="https://raw.githubusercontent.com/srktnc/canto-canvas/54d20f3d1484c5004f5348e27b7b00071460ac8b/docs/studio-evening.png"><img src="https://raw.githubusercontent.com/srktnc/canto-canvas/54d20f3d1484c5004f5348e27b7b00071460ac8b/docs/studio-evening.png" width="52.35%" alt="Canto Studio timeline editor"></a>

### [Wicked Engine](https://github.com/turanszkij/WickedEngine)

One of my [editor patches](https://github.com/turanszkij/WickedEngine/pull/1836) lets you type `+=5` into the X field. If three objects start at `10, 25, -8`, they move to `15, 30, -3`. One undo puts them back.

I also made [mesh optimization undoable](https://github.com/turanszkij/WickedEngine/pull/1833) and added [drag-and-drop parenting](https://github.com/turanszkij/WickedEngine/pull/1612).

[All my merged changes →](https://github.com/turanszkij/WickedEngine/pulls?q=is%3Apr+author%3Asrktnc+is%3Amerged)

### Small tools

- [**frametime.h**](https://github.com/srktnc/frametime.h) — Frame times and percentiles in one C header.
- [**TexBudget**](https://github.com/srktnc/texbudget) — Texture memory estimates including mipmaps.
- [**BuildLens**](https://srktnc.github.io/buildlens/) — A treemap of what grew between two Unity builds.

I’m also interested in shader compilers, memory allocators and how programming languages are built.

---

[LinkedIn](https://www.linkedin.com/in/srktnc/) · [All packages](https://srktnc.github.io/homebrew-packages/) · [3D contribution graph](./profile-3d-contrib/profile-night-view.svg)
