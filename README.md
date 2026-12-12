# BlueJ Breeze Dark

A KDE Breeze-inspired dark theme for the BlueJ Flatpak (`org.bluej.BlueJ`). Tested with BlueJ 6.0.0 on Fedora KDE.

![BlueJ editor, class diagram, terminal, and debugger in dark mode](preview.png)

## Run BlueJ with the theme

1. Close BlueJ.
2. Copy the `theme` directory to `~/.var/app/org.bluej.BlueJ/.bluej/breeze`. Back up any existing `breeze` directory first.
3. Launch BlueJ with the themed starter:

   ```sh
   flatpak run --command=sh org.bluej.BlueJ "$HOME/.bluej/breeze/start.sh"
   ```

The starter applies the theme to copies of BlueJ's installed stylesheets. If you have a personal `java-colors.css`, BlueJ loads it last, so it can override the theme's syntax colors.

## Switch back

Close BlueJ and launch it normally from the application menu. If you configured the menu entry to use the themed starter, restore its original launch command.
