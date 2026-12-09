
consola : Kitty
fuzzel: lanzador de archivos que reemplaza a walker

los lanzadores de las apps .desktop se encuentran en ~/.local/share/applications/


por el momento los bindings se le encuentra con este comando

hyprctl binds | grep -E "key:|dispatcher:|arg:" | head -n 30