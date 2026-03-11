<!-- # proper linking command -->
<!-- # requires the framework flag to work properly on macos -->
<!-- # gcc main.c -I/Users/anthonym/repos/raylib/src/ -L/Users/anthonym/repos/raylib/src/ -lraylib -I./clay -o main.exe -framework Cocoa -framework OpenGL -framework IOKit; -->
There is a cmakelists.txt provided which depends on the raylib library being provided directly placed in the lib directory.


Manual terminal linking and compiler command
```
gcc main.c -I./lib -L./lib -lraylib -I./clay -o main.exe -framework Cocoa -framework OpenGL -framework IOKit;
```
<!-- 
-I/opt/homebrew/include: Specifies the include path for raylib headers.
-L/opt/homebrew/lib: Specifies the library path for raylib library files.
-lraylib: Links the libraylib.a or libraylib.dylib library file. -->