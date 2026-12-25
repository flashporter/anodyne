/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_LEFT, 37, NULL, NULL},
	{PORT_BTN_RIGHT, 39, NULL, NULL},
	{PORT_BTN_UP, 38, NULL, NULL},
	{PORT_BTN_DOWN, 40, NULL, NULL},
	{PORT_BTN_A, 67, NULL, NULL},
	{PORT_BTN_B, 88, NULL, NULL},
	{PORT_BTN_X, 13, NULL, NULL},
	{PORT_BTN_SELECT, 13, NULL, NULL},
	{PORT_BTN_START, 32, NULL, NULL},
	{PORT_BTN_START, 13, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const languages[] = {"en", "English", NULL};
const FlashGame Flash_game = {"Anodyne", "Preloader", 480, 540, 0x06101A, 24.0, keys, {NULL, NULL, 0}, NULL, false, false, languages, NULL, false, false, false};
