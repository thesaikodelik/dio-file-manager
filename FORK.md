# About this fork

This is a fork of [omid3098/dio-file-manager](https://github.com/omid3098/dio-file-manager). It exists so that Dio
installs on a PC where Bitdefender's Advanced Threat Defense once stopped the upstream install (see
[omid3098/dio-file-manager#15](https://github.com/omid3098/dio-file-manager/issues/15)). After such a detection,
Bitdefender keeps refusing writes to the exact files and names it rolled back, so the upstream install fails there for
good, whatever is installed.

What differs from upstream:

- **Other names for what Bitdefender holds.** The launcher lives in `%LOCALAPPDATA%\dio-launcher\` instead of
  `%LOCALAPPDATA%\dio-file-manager\`, the Run value is `Dio File Manager Win+E` instead of `Dio File Manager`,
  `install.ps1` installs into `%LOCALAPPDATA%\Programs\Dio\`, and the Start menu shortcut is `Dio.lnk`. Settings,
  starred items and caches stay in `%LOCALAPPDATA%\dio-file-manager\`, as upstream.
- **Updates come from this fork's releases**, so an upstream update cannot bring back the blocked names.
- The changes of [omid3098/dio-file-manager#16](https://github.com/omid3098/dio-file-manager/pull/16): version
  information in the exe, a SHA-256 check in `install.ps1`, and optional SignPath signing in the release workflow.

The app itself behaves as upstream. In repeated tests (install from a downloaded script, with and without
administrator rights, with and without version information, then opening folders and Explorer windows), Bitdefender
did not stop this build; the upstream detection did not come back.

Install:

```powershell
irm https://github.com/thesaikodelik/dio-file-manager/releases/latest/download/install.ps1 | iex
```

To give folders and Win+E back to Explorer: `& "$env:LOCALAPPDATA\Programs\Dio\dio-file-manager.exe" --default-fm off`.
