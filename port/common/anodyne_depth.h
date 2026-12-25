/* Anodyne's depths, in pixels of the right eye's shift at the slider's top: above 0 behind the screen, below 0 out of it. The floor
   of a room is the screen itself, and everything that stands on it comes out towards you: a room had its floor three pixels
   behind the screen and hardly left it (a player's wish, 2026-12-25). The depth maps' 0 and 255 are FARTHEST and NEAREST, 85 the floor */
#ifndef ANODYNE_DEPTH_H
#define ANODYNE_DEPTH_H
enum { FARTHEST = 3, NEAREST = -6, ON_FLOOR = 0, OVERHEAD = -5, WORDS = -6, HEARTS = -7 };
#endif
