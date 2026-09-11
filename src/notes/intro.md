
1. Intro

When declaring vertices all coordinates must be normalised. 
    
    These are known as Normalised Device Coordinates (NDC)

These coordinates are then transformed to screen-space-coordinates via the
viewport transform using data provided to glViewport. These SSC's are then 
converted into fragments.