# ray-tracer
## Current image created by ray-tracer:
![main.png](./main.png)
## Usage guide
Run below commands in terminal in linux:
```bash
g++ main.cc -o main.out
./main.out > image.ppm
```
You can later convert ppm image to png or jpg using different ways.

For example, using ffmpeg:
```bash
ffmpeg -i image.ppm image.png
```
