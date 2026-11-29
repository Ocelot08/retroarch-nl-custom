@AGENTS.md

# This fork: RetroArch Custom and the Simple menu

A personal fork of RetroArch, built for Android as "RetroArch Custom". Since
10 Nov 2026 the work has been a redesign of the menu for phones: a new menu
driver, `simple` (`menu/drivers/simple.c`), and a Simple layout of short,
plainly named lists (`menu/menu_displaylist.c`, `menu/cbs/menu_cbs_ok.c`).

Read these before changing anything:

- `docs/menu-redesign/README.md`: what is built, test builds, rollback.
- `docs/menu-redesign/next.md`: what is not built, open questions, and
  what has not been tested on a phone.
- `docs/menu-redesign/ia-v2.md`, `plan.md`, `quick-setup-plan.md`: the
  structure, the plan and Quick Setup.
- `AGENTS.md` and `CODING-GUIDELINES`: C89, short comments, never block the
  main thread, run the related CI jobs.

## Branches

- `custom` is the default branch.
- `claude/nice-johnson-2sqx2f` is the menu redesign. All of it is pushed;
  Light Mode (`2aec32cd2f`) was the last commit made on the Mac.
- Known-good points from before the redesign: `d265c2c505` (the tip of
  `custom` then) and `0596aea4bc`.

## Standing rules

- Commit locally after testing; push only when asked. No pull requests
  unless asked.
- Never commit APKs, build output or signing keys.
- Stage files by name. Commit messages end with the Co-Authored-By line.
- On a phone, install only the test app, over the last test build:
  `adb install -r <apk>` for `com.retroarch.custom.simpletest`. Never
  install over, uninstall or use `-r` on `com.retroarch.custom` (the
  working app), and never uninstall anything.
- Don't start games on the phone without asking. Don't tap update or
  download rows.
- Leave the Game menu (the in-game Quick Menu) alone unless asked.

## Getting it on Windows

Work inside WSL (Ubuntu), in the Linux file system (`~/src`), not under
`/mnt/c`: the build is far slower there and file modes break.

```
git clone --filter=blob:none -b claude/nice-johnson-2sqx2f \
  https://github.com/Ocelot08/retroarch-nl-custom.git ~/src/retroarch-nl-custom
```

The full history is very large (about 28 GB); `--filter=blob:none`
fetches old file contents only when needed.

## Building the Android test app under WSL

The build uses Android Gradle Plugin 9.1, compileSdk 36 and NDK
29.0.14206865. On the Mac it ran with Android Studio's JDK 21.

```
sudo apt install openjdk-21-jdk-headless unzip zip git python3 curl
# Android command-line tools: unzip into ~/android/cmdline-tools/latest
export ANDROID_HOME=~/android
export PATH=$ANDROID_HOME/cmdline-tools/latest/bin:$ANDROID_HOME/platform-tools:$PATH
sdkmanager "platform-tools" "platforms;android-36" "build-tools;36.1.0" "ndk;29.0.14206865"

cd ~/src/retroarch-nl-custom/pkg/android/phoenix
sh bundle_assets.sh                 # once, and after asset or font changes
./gradlew -PsimpleMenuTest assembleCustomDebug
```

The APK is `build/outputs/apk/custom/debug/phoenix-custom-debug.apk`.
`bundle_assets.sh` downloads RetroArch's asset repositories into
`assets/`, which is ignored by git.

To install: run Windows' own `adb.exe` (platform-tools for Windows) on the
APK through `\\wsl$\Ubuntu\home\<user>\src\...`, or pass the phone's USB
into WSL with `usbipd-win` and use Linux `adb`.

## Checking a change

- C89 check of one file with the NDK's clang: `-std=c89 -pedantic
  -fsyntax-only -Wall -Wextra -Wdeclaration-after-statement`, with
  `-DHAVE_MENU -DHAVE_SIMPLE_MENU -I. -Ilibretro-common/include -Ideps`.
  Some files (`menu_displaylist.c`, `menu_cbs_ok.c`) always show the same
  29 or so warnings and NDK header errors in strict C89; compare against
  `HEAD`, not against zero.
- `python3 tools/ci_local.py which <files>`, then
  `python3 tools/ci_local.py run <workflow> --job <job>`. Under WSL the
  Linux jobs run directly (they need `sudo apt`, which failed on the Mac).
- After adding a menu label row, run `python3 tools/gen_lbl_str.py`.
- `tools/settings_table.reference` lists every setting; after adding one,
  add its lines by hand or check that regenerating it changes nothing
  else.
- On a phone: `sh pkg/android/phoenix/test_simple_menu.sh [folder]` taps
  through Home, Settings, Help and Gamepad Mode and saves screenshots. Test
  builds log pages, rows and taps to logcat under `RASimple`.

## State, 29 Nov 2026

Built and pushed: the Simple layout and driver; Quick Setup's first pass;
the Games pages (shelves of covers that scroll sideways, game lists with
covers, Systems as a grid of cards, a game's page with its art, empty
states, Show Box Art off); rounded tiles; More rows that open in place;
Light Mode with a violet highlight.

Not yet seen on a phone: Light Mode, Gamepad Mode on the Games pages, and
the rest listed under "Not tested" in `next.md`.

## Open decisions (Nick's)

- Quick Setup: the list of recommended cores, whether it opens for people
  already using Simple, and the breadcrumb repeating "Quick Setup".
- The long All Settings pages: sections and which rows count as risky.
- Light Mode's highlight shades other than violet (yellow's is a dark
  brown, which was not liked).
- The "To decide" list in `next.md`.

The designs are in Nick's Figma file "Testing-MCP", on the Retroarch page
(Games options, "Light mode trials").

## Not in git: copy by hand

- `~/.android/ra-tester.keystore`: the debug key test builds are signed
  with, so each build installs over the last. Without it a build falls
  back to the machine's own debug key and will not install over the
  phone's RA TESTER. Never commit it.
- Two uncommitted changes on the Mac, kept out on purpose until Nick
  decides: `configuration.c` (a controller fix, not yet tested in a game)
  and `pkg/android/phoenix/simple_fonts/WorkSans-Light.ttf` (a larger dot
  under letters such as ệ). Bring them over as files if wanted.
- The phone keeps RA TESTER's data in `RA_TESTER` in its storage; nothing
  of it is on the computer.
