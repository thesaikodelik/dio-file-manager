# This fork

A fork of [omid3098/dio-file-manager](https://github.com/omid3098/dio-file-manager) that adds a few features on top
of the author's work and follows every upstream change.

## What is different

- **Updates come from this fork.** `UPDATE_FEED` in `src/update.h` reads this fork's latest release, and the in-app
  update link opens this fork's releases page. An upstream build would replace the fork's features with the next
  upstream release.
- **Upstream is merged every day.** `.github/workflows/sync-upstream.yml` merges upstream `main`, tags the next version
  and has `release.yml` build and publish it. Versions count on from the higher of the two repositories' newest
  release, so a fork build is never numbered below the upstream release it contains. A merge conflict, or an upstream
  change to a workflow file, stops the sync until it is merged by hand.
- **Same install paths as upstream.** The exe, the launcher, the Run value and the registry keys keep upstream's
  names, so a machine that already allows upstream Dio (for example with antivirus exceptions on its two folders)
  allows this build too.
- `install.ps1` is upstream's and installs upstream's release. Install this fork by placing its
  `dio-file-manager.exe` in `%LOCALAPPDATA%\Programs\Dio File Manager\` and running it once.

## Features added here

Each one is a separate commit, so it can also be offered upstream as its own pull request.
