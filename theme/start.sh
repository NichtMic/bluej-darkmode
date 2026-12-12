#!/bin/sh
set -eu
cd "$HOME/.bluej/breeze"
src=/app/bluej/lib
mkdir -p lib/stylesheets
for f in "$src"/*; do
 [ "${f##*/}" = stylesheets ] || ln -sfn "$f" lib/
done
for f in "$src"/stylesheets/*.css; do
 n=${f##*/}
 { cat "$f"; printf '\n'; case "$n" in
 inspectors.css) cat inspector.inc ;;
 java-colors.css) cat java-colors.css ;;
 esac
 cat dark.inc; } > "lib/stylesheets/$n.$$"
 mv "lib/stylesheets/$n.$$" "lib/stylesheets/$n"
done
# JavaFX uses GTK for native file and directory choosers.
export GTK_THEME=Adwaita:dark
export LD_LIBRARY_PATH=/app/jre/lib
exec java -Dhttps.protocols=TLSv1.2 -Dawt.useSystemAAFontSettings=on -cp "/app/bluej/lib/boot.jar:/app/javafx/lib/*:$PWD" bluej.Boot -javafxpath= "$@"
