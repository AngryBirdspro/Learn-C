```
clang window_with_audio.c -o vulkan_audio_app -I$VULKAN_SDK/include -L$VULKAN_SDK/lib -I/opt/homebrew/include -L/opt/homebrew/lib -I/opt/homebrew/opt/openal-soft/include -L/opt/homebrew/opt/openal-soft/lib -lvulkan -lglfw -lopenal -framework Cocoa -framework IOKit -framework QuartzCore
```
