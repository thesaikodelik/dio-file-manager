# This fork

A fork of [omid3098/dio-file-manager](https://github.com/omid3098/dio-file-manager) that adds a few features on top
of the author's work and follows every upstream change.

## What is different

- **Updates come from this fork.** `UPDATE_FEED` in `src/update.h` reads this fork's latest release, and the in-app
  update link opens this fork's releases page. An upstream build would replace the fork's features with the next
  upstream release.
- **Upstream is merged every day, and versions are upstream's.** `.github/workflows/sync-upstream.yml` merges upstream
  `main`; when upstream publishes a release, the fork tags its own `main` with the same version and has `release.yml`
  build and publish it. The fork never makes a version number of its own (a push to `main` releases nothing), so its
  numbers never run ahead of or clash with upstream's, and the in-app updater moves on with each upstream release.
  The fork's own changes reach users with the next upstream release; until then they can be tried from the
  `Build branch` run's artifact. A merge conflict, or an upstream change to a workflow file, stops the sync until it
  is merged by hand.
- **Same install paths as upstream.** The exe, the launcher, the Run value and the registry keys keep upstream's
  names, so a machine that already allows upstream Dio (for example with antivirus exceptions on its two folders)
  allows this build too.
- `install.ps1` is upstream's and installs upstream's release. Install this fork by placing its
  `dio-file-manager.exe` in `%LOCALAPPDATA%\Programs\Dio File Manager\` and running it once.

## Features added here

Each one is a separate commit, so it can also be offered upstream as its own pull request.

- **Space opens QuickLook** (`src/quicklook.c`): the preview of the item under the cursor, which follows the cursor.
- **Sort by Created** and **date groups** (Today, Yesterday, ...) in the details view, View options > Group by Date.
- **Start folder**: Main Menu > Start in This Folder (`src/startfolder.c`).
- **Window place**: a new window opens where the last one closed (`src/winplace.c`).
- **Glass**: Main Menu > Glass, Windows 11's Acrylic backdrop (`src/glass.c`). It needs one change to CUI's OpenGL
  renderer, made at configure time by `cmake/fork-cui-patches.cmake`.
