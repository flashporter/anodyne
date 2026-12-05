# Room crawl, translated port, on the 3DS (Azahar)

Made by `python tests/crawl_translated_3ds.py` (120 frames per room, random keys; the script of tests/crawl_translated.py). Speed: runtime.log's flash fps (of 30) in each room after its first 60 frames (the map change and a screen dump); one Flash frame per screen frame, so fps above 30 is spare time.

| map | rooms | visited | crashed / hung | with warnings | blank picture | slowest room (flash fps) | most game ms | lowest free memory (KB) |
|---|---|---|---|---|---|---|---|---|
| APARTMENT | 52 | 52 | 0 | 0 | 0 | 29.9 (room 8,0) | 15.9 | 49780 |
| BEACH | 62 | 62 | 0 | 0 | 0 | 29.5 (room 6,2) | 20.9 | 49234 |
| BEDROOM | 34 | 34 | 0 | 0 | 0 | 16.4 (room 5,2) | 47.2 | 54567 |
| BLANK | 40 | 40 | 0 | 0 | 0 | 13.9 (room 3,5) | 61.9 | 56267 |
| BLUE | 21 | 21 | 0 | 0 | 0 | 31.5 (room 1,3) | 16.4 | 52418 |
| CIRCUS | 59 | 59 | 0 | 0 | 0 | 24.5 (room 5,2) | 23.3 | 52150 |
| CLIFF | 72 | 72 | 0 | 0 | 0 | 27.2 (room 3,2) | 16.9 | 53407 |
| CROWD | 54 | 54 | 0 | 0 | 0 | 25.5 (room 8,0) | 20.1 | 52095 |
| DEBUG | 56 | 56 | 0 | 0 | 0 | 25.6 (room 3,5) | 16.9 | 53504 |
| DRAWER | 66 | 66 | 0 | 0 | 0 | 20.3 (room 0,3) | 32.0 | 52639 |
| FIELDS | 103 | 103 | 0 | 0 | 0 | 26.3 (room 8,0) | 22.1 | 53543 |
| FOREST | 44 | 44 | 0 | 0 | 0 | 25.3 (room 1,6) | 23.1 | 50112 |
| GO | 23 | 23 | 0 | 0 | 0 | 29.3 (room 2,4) | 21.6 | 50529 |
| HAPPY | 14 | 14 | 0 | 0 | 0 | 29.9 (room 0,0) | 17.2 | 54813 |
| HOTEL | 70 | 70 | 0 | 0 | 0 | 23.3 (room 2,11) | 23.2 | 51920 |
| NEXUS | 49 | 49 | 0 | 0 | 0 | 26.1 (room 3,7) | 18.6 | 51076 |
| OVERWORLD | 81 | 81 | 0 | 0 | 0 | 23.8 (room 5,9) | 22.4 | 53214 |
| REDCAVE | 56 | 56 | 0 | 0 | 0 | 25.8 (room 0,1) | 20.0 | 53394 |
| REDSEA | 49 | 49 | 0 | 0 | 0 | 28.1 (room 0,4) | 16.2 | 53897 |
| SPACE | 88 | 88 | 0 | 0 | 0 | 25.5 (room 5,2) | 22.9 | 45995 |
| STREET | 12 | 12 | 0 | 0 | 0 | 25.0 (room 3,1) | 20.9 | 53055 |
| SUBURB | 37 | 37 | 0 | 0 | 0 | 23.8 (room 4,0) | 19.4 | 51849 |
| TERMINAL | 25 | 25 | 0 | 0 | 0 | 27.6 (room 3,4) | 15.9 | 52545 |
| TRAIN | 70 | 70 | 0 | 0 | 0 | 29.7 (room 4,8) | 18.1 | 56099 |
| WINDMILL | 16 | 16 | 0 | 0 | 0 | 29.9 (room 1,2) | 11.7 | 45040 |

## Distinct warnings (first room where each was seen)

none

## APARTMENT: rooms below 30 flash fps
* 8,0: 29.9 fps

## BEACH: rooms below 30 flash fps
* 6,2: 29.5 fps

## BEDROOM: rooms below 30 flash fps
* 5,2: 16.4 fps
* 2,1: 17.1 fps
* 3,0: 18.0 fps

## BLANK: rooms below 30 flash fps
* 3,5: 13.9 fps
* 3,1: 14.0 fps
* 4,2: 14.0 fps

## CIRCUS: rooms below 30 flash fps
* 5,2: 24.5 fps
* 5,1: 26.3 fps
* 1,3: 27.0 fps

## CLIFF: rooms below 30 flash fps
* 3,2: 27.2 fps

## CROWD: rooms below 30 flash fps
* 8,0: 25.5 fps
* 0,6: 27.1 fps
* 0,4: 29.9 fps

## DEBUG: rooms below 30 flash fps
* 3,5: 25.6 fps
* 3,3: 25.9 fps
* 3,4: 25.9 fps

## DRAWER: rooms below 30 flash fps
* 0,3: 20.3 fps
* 1,0: 21.2 fps
* 4,5: 22.7 fps

## FIELDS: rooms below 30 flash fps
* 8,0: 26.3 fps
* 4,10: 28.3 fps
* 1,1: 28.7 fps

## FOREST: rooms below 30 flash fps
* 1,6: 25.3 fps
* 2,0: 25.6 fps
* 0,0: 29.9 fps

## GO: rooms below 30 flash fps
* 2,4: 29.3 fps
* 0,0: 29.7 fps

## HAPPY: rooms below 30 flash fps
* 0,0: 29.9 fps
* 1,0: 29.9 fps

## HOTEL: rooms below 30 flash fps
* 2,11: 23.3 fps
* 3,0: 23.5 fps
* 8,3: 26.8 fps

## NEXUS: rooms below 30 flash fps
* 3,7: 26.1 fps

## OVERWORLD: rooms below 30 flash fps
* 5,9: 23.8 fps
* 1,9: 26.0 fps
* 9,7: 28.6 fps

## REDCAVE: rooms below 30 flash fps
* 0,1: 25.8 fps
* 6,0: 29.9 fps

## REDSEA: rooms below 30 flash fps
* 0,4: 28.1 fps

## SPACE: rooms below 30 flash fps
* 5,2: 25.5 fps
* 6,2: 26.4 fps

## STREET: rooms below 30 flash fps
* 3,1: 25.0 fps

## SUBURB: rooms below 30 flash fps
* 4,0: 23.8 fps
* 0,1: 24.5 fps
* 2,1: 24.5 fps

## TERMINAL: rooms below 30 flash fps
* 3,4: 27.6 fps

## TRAIN: rooms below 30 flash fps
* 4,8: 29.7 fps
* 2,3: 29.9 fps
* 4,3: 29.9 fps

## WINDMILL: rooms below 30 flash fps
* 1,2: 29.9 fps
