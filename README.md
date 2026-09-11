### Overview

---
Trying to replicate the projectiles quizapp

### Libraries Used

--- 
+ OpenGL
+ Glfw3
+ Glad


### Notes

---
Learning this from ->  https://learnopengl.com/

---
*Getting started - The Graphics Pipeline*:

OpenGL works in 3D but maps it to 2D for view on our screen. This transformation is managed by OpenGL's
graphics pipeline which is split into two parts.

- Part 1 -> transforms 3D coordinates to 2D
- Part 2 -> transforms 2D coordinates into actual colored pixels

The coordinate transformation is done in parallel on GPU cores in small programs
called shaders. We can configure some of these shaders to control parts of
the pipleine.

An input to the graphics pipeline we pass in a list of three 3D coordinates 
is called Vertex Data; vertex data is a collection of vertices. A vertex is a
collection of data per 3D coordinate. The vertex's data is represented
using attributes that contain any data we want.

    Hints called primitives help OpenGL know how what render types we want to form with 
    our data.

The output of the vertex shader phase is passed into the geometry shader which 
generates new stuff.

The primitive assembly stage takes as input all the vertices and assembles all the points
in the primitive shape given.

The output of the primitive assembly staged is passed to the rasterisation stage
where it maps the resulting primitives to their corresponding pixels. This creates
fragments which the fragment shader can use. Before these can be used they need to 
be clipped i.e discard fragments outside your view to increase performance.

    A fragment is all the data required to render a single pixel.

The fragment shader's main task is to calculate a pixel's final color. After this
the final object is passed to one more stage called the *alpha test and 
blending* stage. This stage checks the depth values and alpha (opacity) values
of pixels and discards and blends accordingly. So that's the entire graphics 
pipeline mapped out.

It's a bit long but most times we only have to work with the vertex and fragment 
shader. We can ignore the geometry shader, tesselation stage, and transform
feedback loop.
