# OpenDeco Beta 0.1 (source, not a compiled mod)

Target: Geode 4.10.2 on Windows, **assuming** GD 2.2074. GDPS executable compatibility is not verified.

This intentionally minimal test adds a green DECO button near the right side of the editor. Clicking it opens a test message. It cannot decorate or change levels.

## GitHub build
1. Create a NEW repository (suggested name: `OpenDeco`) with main as the default branch.
2. Extract this ZIP. Upload all extracted files AND folders to the root of the repository, preserving `.github/workflows/build.yml` and `src/main.cpp`.
3. Commit. Open Actions > Build OpenDeco Beta to inspect the automatic run.
4. If green, download the OpenDeco-Beta-0.1 artifact, extract it, and find the `.geode` file.
5. Back up GDPS saves and levels first. Close VoidGDPS and copy the `.geode` file into the VoidGDPS installation's `geode/mods` folder, then reopen.
6. If red, send the first compiler error from the log. Do not install this source ZIP directly.

## Important
The build workflow and source have not been compiled against a working Geode 4.10.2 SDK in this environment. Previous builds failed in fmt and Geode bindings. A clean repository alone cannot guarantee those dependencies compile. The GDPS's actual game version also remains unconfirmed.
