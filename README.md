UCNtau Monte Carlo Simulation - Build and Run Guide

This document provides build and run instructions for the UCNtau Monte
Carlo Simulation, focusing on the C++ core located in the src/ and inc/
directories. The code models ultracold neutron (UCN) trajectories,
fields, and confinement within the UCNτ experiment.

Project Structure (Core Only)

-   inc/ — Header files defining physical constants, geometry, and class
    interfaces.
-   src/ — Implementation files for tracking, fields, integration, and
    reflection models.
-   makefile — Build system for compiling the simulation executables.
-   setup.h — User-editable configuration for geometry, magnetic field
    parameters, etc.

Dependencies

To build the core simulation, install the following packages:

-   GCC / Clang (C++17 compatible)
-   GNU Make
-   GSL (GNU Scientific Library)

Ubuntu / Debian

    sudo apt install build-essential libgsl-dev

macOS (Homebrew)

    brew install gsl make

Build Instructions

Run make from the repository root to compile the C++ sources:

    make

This will compile all files in src/ and link them with the GSL library.
To clean up object and binary files, use:

    make clean

Main Components (src/inc)

  -----------------------------------------------------------------------
  File                       Purpose
  -------------------------- --------------------------------------------
  trackUCN.cpp / .hpp        Defines neutron tracking and state
                             propagation.

  symplectic.cpp / .hpp      Implements symplectic integration for motion
                             equations.

  fields_nate.c / .h         Magnetic field model and force calculation
                             routines.

  geometry.cpp / .hpp        Defines experimental geometry and boundary
                             conditions.

  quant_refl.cpp / .hpp      Quantum reflection modeling for trap
                             surfaces.

  lyap.cpp / .hpp            Lyapunov exponent and chaos analysis tools.

  track_gen.cpp / .hpp       Generalized trajectory generator functions.

  xorshift.c / .h            Fast random number generator for simulation
                             seeds.
  -----------------------------------------------------------------------

Running the Simulation

After building, run the simulation executable (usually sim) from the
command line:

    ./sim

Modify setup.h to adjust parameters such as geometry size, number of
neutrons, and magnetic field map before recompiling. Output files will
contain neutron trajectories and diagnostics.

To analyze or visualize trajectories, external scripts (not required for
the core) may be used, but they are excluded here.

Notes

-   The code assumes field maps and constants consistent with the UCNτ
    experimental setup.
-   Ensure all GSL headers are linked correctly in the makefile (e.g.,
    -lgsl -lgslcblas -lm).
-   For debugging, compile with make DEBUG=1 if supported in your
    makefile.
