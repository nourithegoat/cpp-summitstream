# SummitStream

SummitStream is a C++ console application for browsing conference talks, searching by speaker and keyword, building a playlist, and playing talk content through audio-only or audio/video playback modes.

This project was built for COMP 2404 Assignment 4 and focuses on object-oriented design, templates, inheritance, polymorphism, dynamic memory management, and testable controller logic.

## Features

- Browse all available conferences and their talks.
- View the talks for a selected conference.
- Search talks by speaker.
- Search talks by keyword.
- Search talks by both speaker and keyword.
- Maintain a playlist of current search results.
- Toggle between audio-only playback and audio/video playback.
- Run an included test executable for assignment validation.

## Project Structure

```text
.
|-- Conference.cc/.h      # Conference metadata and owned Talk list
|-- Controller.cc/.h      # Main application flow
|-- List.h                # Templated list implementation
|-- Player.cc/.h          # Audio and video playback behavior
|-- Search.cc/.h          # Search hierarchy for speaker/keyword matching
|-- SearchFactory.h       # Factory for creating Search objects
|-- SummitStream.cc/.h    # Core collection of conferences and talks
|-- Talk.cc/.h            # Talk metadata, keyword matching, and output
|-- TestControl.cc/.h     # Test controller
|-- Tester.cc/.h          # Test helpers
|-- View.cc/.h            # Console user interface
|-- main.cc               # Application entry point
|-- test.cc               # Test entry point
|-- media/                # Audio text content
|-- videos/               # Video text content
`-- Makefile              # Build targets
```

## Requirements

- Linux or WSL/Ubuntu environment
- `g++`
- `make`

The Makefile uses standard Unix commands, so building on native Windows PowerShell may require WSL, Git Bash, or small Makefile adjustments.

## Build

From the project root:

```bash
make
```

This creates two executables:

- `a4` - the main SummitStream application
- `a4test` - the test executable

## Run

Start the interactive application:

```bash
./a4
```

Run the tests:

```bash
./a4test
```

Clean generated object files and executables:

```bash
make clean
```

## How It Works

`Controller` initializes a `SummitStream` object with conferences and talks, then uses `View` to present a menu-driven interface. Searches are represented by polymorphic `Search` objects:

- `S_Search` matches talks by speaker.
- `K_Search` matches talks by keyword.
- `SK_Search` combines both speaker and keyword matching.

Matching talks are stored in a templated `List<Talk*>` playlist. Playback is handled through the `Player` hierarchy, where `AudioPlayer` prints audio content and `VideoPlayer` extends playback with video content.

## Notes

- `Conference` owns its `Talk*` objects and releases them in its destructor.
- `SummitStream` owns its `Conference*` objects and releases them in its destructor.
- Media playback is simulated using text files from the `media/` and `videos/` directories.

## Author

Muhamad Nouri Dawalibi
