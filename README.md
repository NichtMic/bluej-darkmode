# BlueJ Breeze Dark

Dunkles Theme im Stil von KDE Breeze für BlueJ als Flatpak (org.bluej.BlueJ). Getestete Basis der lokalen Einrichtung: BlueJ 6.0.0 unter Fedora KDE.

![Vorschau](Vorschau.png)

## Start mit Theme

Kopiere den Ordner `theme` als `~/.var/app/org.bluej.BlueJ/.bluej/breeze`. Sichere einen bereits vorhandenen Ordner vor dem Kopieren. Starte BlueJ mit:

```sh
flatpak run --command=sh org.bluej.BlueJ "$HOME/.bluej/breeze/start.sh"
```

Der Starter kombiniert die installierten Stylesheets mit den Ergänzungen im Theme. Bereits vorhandene lokale Java-Farben haben bei BlueJ Vorrang. Die Dateien in der Flatpak-Installation bleiben unverändert.

Der normale Anwendungsstarter ohne diese Anpassung verwendet die Standard-Stylesheets des Flatpaks. Falls ein eigener KDE-Starter eingerichtet wurde, entferne dessen Anpassung zum Rückbau.
