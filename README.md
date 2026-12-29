<img src="./assets/horizon.svg" width="100%" alt="Serkan Tunç · Game developer working on graphics, engines and systems in Rust, C++, C# and C" />

I build game engines, rendering tools, and native interfaces. I like digging into what happens between a line of code and a frame on screen, from **compiler internals** and **memory layout** to **shaders** and **GPU profiling**.

[LinkedIn](https://www.linkedin.com/in/srktnc/) · [Package catalog](https://srktnc.github.io/homebrew-packages/) · [Open-source contributions](https://github.com/search?type=pullrequests&q=is%3Apr+author%3Asrktnc+-user%3Asrktnc+is%3Amerged)

## Projects you can try

<a href="https://github.com/srktnc/canto-canvas"><img src="./assets/canto.svg" width="49%" alt="Canto Canvas · Rust UI engine" /></a> <a href="https://github.com/srktnc/navgrid.h"><img src="./assets/grid.svg" width="49%" alt="navgrid.h · C99 pathfinding" /></a>

**[Canto Canvas](https://github.com/srktnc/canto-canvas)** brings declarative layouts, CSS, and GPU drawing to native Rust apps. I use it to explore visual editors and interactive 3D viewports. [Read the guide →](https://srktnc.github.io/canto-canvas/)

**[navgrid.h](https://github.com/srktnc/navgrid.h)** fits four pathfinding methods into a single C header. Draw a maze and compare how many cells each algorithm visits. [Try the WebAssembly demo →](https://srktnc.github.io/navgrid.h/)

## Inside Wicked Engine

Why does a lighting grid need at least two probes per axis? The spacing calculation divides by the number of intervals, so even one probe leaves a zero denominator. [My DDGI fix](https://github.com/turanszkij/WickedEngine/pull/1830) keeps the last valid grid and handles empty scenes.

I've also worked on [drag-and-drop parenting](https://github.com/turanszkij/WickedEngine/pull/1612), [relative transform expressions](https://github.com/turanszkij/WickedEngine/pull/1836), [searchable scene tabs](https://github.com/turanszkij/WickedEngine/pull/1832), and [undoable mesh optimization](https://github.com/turanszkij/WickedEngine/pull/1833).

[Browse my merged Wicked Engine PRs →](https://github.com/turanszkij/WickedEngine/pulls?q=is%3Apr+author%3Asrktnc+is%3Amerged)

## Developer tools

| Project | What it helps you do | Try it |
| --- | --- | --- |
| [ScopeProfiler](https://github.com/srktnc/scopeprofiler) · C++ | Trace nested CPU work across threads | [Timeline](https://srktnc.github.io/scopeprofiler/) |
| [TexBudget](https://github.com/srktnc/texbudget) · C++ | Estimate texture memory across mip levels and block formats | [Size guide](https://srktnc.github.io/texbudget/) |
| [frametime.h](https://github.com/srktnc/frametime.h) · C | Measure frame pacing and missed budgets without heap allocation | [Header](https://github.com/srktnc/frametime.h/blob/main/frametime.h) |
| [AssetGuard](https://github.com/srktnc/assetguard) · Rust | Find broken asset paths and duplicate Unity GUIDs | [crates.io](https://crates.io/crates/srktnc-assetguard) |
| [GitPulse](https://github.com/srktnc/gitpulse) · Rust | Explore a Git repository's history offline | [Dashboard](https://srktnc.github.io/gitpulse/) |
| [UnityDoctor](https://github.com/srktnc/unitydoctor) · C# | Check scenes, import settings, and assembly dependencies | [NuGet](https://www.nuget.org/packages/Srktnc.UnityDoctor) |
| [BuildLens](https://github.com/srktnc/buildlens) · C# | Find which assets made a Unity build grow | [Treemap](https://srktnc.github.io/buildlens/) |
| [APKScope](https://github.com/srktnc/apkscope) · Java | Compare compressed and unpacked APK entries | [Explorer](https://srktnc.github.io/apkscope/) |

## What I'm exploring

- **Graphics** · Shader compilation, GPU resource lifetimes, and frame pacing across Metal, Vulkan, and WebGPU.
- **Language tools** · How parsers, intermediate representations, and compiler diagnostics shape the developer experience.
- **Game development** · Building a shared command API so people and AI agents can edit the same scene, inspect changes, and run playtests.

<details>
<summary><strong>GitHub activity in 3D</strong></summary>

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="./profile-3d-contrib/profile-night-view.svg" />
  <img src="./profile-3d-contrib/profile-season-animate.svg" alt="Serkan's GitHub activity over the past year" width="100%" />
</picture>

</details>
