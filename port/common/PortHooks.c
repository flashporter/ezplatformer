/* EZPlatformer: the lower screen and the 3D depth of the hand port (game/port.c).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame, without what the
   lower screen shows. */
#include "platform/flash/port_hooks.h"

/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	if (as3_is(object, &FlxText_class)) {
		return false; /* the score and the status line are on the lower screen */
	}
	PlayState *s = PORT_STATE(PlayState);
	if (s != NULL && object == (void *)s->player) {
		*depth = 0.35f; /* runs a little in front of the walls */
	} else if (as3_is(object, &FlxTilemap_class) || (s != NULL && object == (void *)s->exit_)) {
		*depth = 0.6f;
	} else {
		*depth = 0.45f; /* coins */
	}
	return true;
}

/* coins left, a coin meter and the status line, in big letters */
/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	char line[64];
	PortHooks_rect(dst, 0, 0, 320, 240, 0xFF2A2A2Au);
	PortHooks_text(dst, 0, 8, 320, "EZPlatformer", 16, 0xFFFFFFFFu, "center", NULL);
	PlayState *s = PORT_STATE(PlayState);
	if (s == NULL || s->coins == NULL || s->score == NULL || s->status == NULL) {
		return true;
	}
	int total = (int)s->coins->length, dead = FlxGroup_countDead(s->coins);
	if (dead < 0) {
		dead = 0;
	}
	snprintf(line, sizeof line, "COINS  %d / %d", dead, total);
	PortHooks_text(dst, 0, 50, 320, line, 16, 0xFFFFFF00u, "center", NULL);
	PortHooks_bar(dst, 40, 76, 240, 16, dead, total, 0xFFFFFF00u);
	PortHooks_text(dst, 0, 108, 320, FlxText_get_text(s->score), 16, 0xFFFFFFFFu, "center", NULL);
	PortHooks_text(dst, 0, 136, 320, FlxText_get_text(s->status), 16, 0xFFAA1111u, "center", NULL);
	PortHooks_text(dst, 0, 190, 320, "D-Pad: run    A / B: jump", 8, 0xFFAAAAAAu, "center", NULL);
	return true;
}
