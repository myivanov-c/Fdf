<h1 align="center">FdF</h1>

<h3 align="center">A Wireframe 3D Landscape Renderer</h3>

<p align="center"><i>Transforming elevation maps into interactive wireframe models — built from scratch in C with MiniLibX</i></p>

<p align="center">
  <img src="https://img.shields.io/badge/42-School-black?style=flat&logo=42&logoColor=white" alt="42 School"/>
  <img src="https://img.shields.io/badge/Language-C-blue?" alt="Language C"/>
</p>

---

<!-- Replace the placeholder URLs below with your actual video paths after adding them to the repo -->

https://github.com/user-attachments/assets/france-demo.mp4

https://github.com/user-attachments/assets/japan-demo.mp4

---

## Overview

**FdF** (Fil de Fer) is a 42 school project that renders 3D wireframe landscapes from elevation map files using **isometric** and **parallel projections**.

The program reads `.fdf` files — grids of space-separated integers representing terrain height — and draws them as an interactive wireframe model with real-time rotation, translation, zoom, and projection switching.

Built entirely in **C** using the **MiniLibX** graphics library.

---

## Features

### Rendering Engine

- **Bresenham's Line Algorithm** — efficient pixel-level rasterization for all wireframe edges
- **Isometric Projection** — classic 30-degree isometric view for depth perception
- **Parallel Projection** — flat oblique projection as an alternative view
- **Height-Based Color Mapping** — terrain is color-coded by elevation

### Color Scheme

| Elevation | Color | Hex |
|-----------|-------|-----|
| `z < 0` | Deep Teal | `#005f73` |
| `z == 0` | Sand | `#ffedd5` |
| `0 < z <= 10` | Sage Green | `#84a98c` |
| `z > 10` | Purple | `#9d4edd` |

### Interactivity

- Real-time **rotation** around all three axes (X, Y, Z)
- **Translation** (panning) in four directions
- **Zoom** in and out with dynamic scaling
- **Projection toggle** between isometric and parallel views

---

## Controls

| Input | Action |
|-------|--------|
| `Arrow Keys` | Translate the map (pan) |
| `+` / `-` | Zoom in / out |
| `P` | Toggle isometric / parallel projection |
| `W` / `S` | Rotate around X axis |
| `A` / `D` | Rotate around Y axis |
| `Q` / `E` | Rotate around Z axis |
| `ESC` | Quit |

---

## Getting Started

### Requirements

- **Linux** (X11)
- **GCC**
- **Make**
- X11 development libraries (`libXext`, `libX11`, `libbsd`)

### Build & Run

```bash
# Clone the repository
git clone https://github.com/<your-username>/Fdf.git
cd Fdf

# Compile
make

# Run with a map
./fdf France.fdf
```

### Other Make Targets

```
make clean    # Remove object files
make fclean   # Remove object files and executable
make re       # Full rebuild
```

### Map Format

A `.fdf` file is a grid of space-separated integers where each value represents a point's elevation (Z axis):

```
0  0  0  0  0
0  0  5  0  0
0  5 10  5  0
0  0  5  0  0
0  0  0  0  0
```

---

## Architecture

```
Fdf/
├── main.c               # Entry point, initialization
├── main_helpers.c        # Setup, event loop, cleanup, validation
├── parse_map.c           # Map file parsing and matrix allocation
├── parse_map_utils.c     # Dimension detection, memory helpers
├── draw_map.c            # Grid traversal and segment rendering
├── draw_line.c           # Bresenham's line drawing algorithm
├── draw_helpers.c        # Projections, color mapping, image init
├── hooks.c               # Keyboard event handlers
├── fdf.h                 # Structs, prototypes, key definitions
├── Makefile
├── libft/                # Custom C standard library
└── minilibx/             # MiniLibX graphics library
```

---

## Technical Highlights

- **Bresenham's Algorithm:** Lines between grid points are drawn using the integer-only Bresenham method, avoiding floating-point operations for each pixel. Direction and error accumulation are computed once per segment, making wireframe rendering efficient even for large maps.

- **Isometric Projection:** Each 3D point is projected using the standard isometric formula with a 30-degree angle (`cos(0.523599)` and `sin(0.523599)`), producing a natural depth effect without a full perspective matrix. The Z component is scaled independently for height emphasis.

- **Rotation System:** Full 3D rotation is supported around all three axes. Rotation matrices are applied sequentially to each point before projection, allowing free exploration of the terrain from any angle.

- **Map Parser:** The parser reads `.fdf` files line-by-line using `get_next_line`, splits each row into integer values, and builds a 2D height matrix. Dimensions are validated on the first pass, and memory is allocated dynamically based on map size.


<div align="center">

*Developed by [Mykyta Ivanov](https://github.com/myivanov-c) *

</div>