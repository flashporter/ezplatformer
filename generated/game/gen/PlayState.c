/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table2[1200] = {
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1,
	1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0,
	1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0,
	1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1,
	1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1,
	1, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0,
	1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 0,
	1, 0, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
};

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
	{(uint16_t)offsetof(PlayState, level), 0},
	{(uint16_t)offsetof(PlayState, exit_), 0},
	{(uint16_t)offsetof(PlayState, coins), 0},
	{(uint16_t)offsetof(PlayState, player), 0},
	{(uint16_t)offsetof(PlayState, score), 0},
	{(uint16_t)offsetof(PlayState, status), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 9,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	As3List *data = NULL;
	const char *_t1;
	FlxText *_t2;
	const char *_t3;
	AS3_SELF(self);
	/* Set the background color to light gray (0xAARRGGBB) */
	FlxG_set_bgColor(0xffaaaaaau);
	/* Design your platformer level with 1s and 0s (at 40x30 to fill 320x240 screen) */
	data = List_ofNums(_table2, 1200);
	/* Create a new tilemap using our level data */
	AS3_STORE_FIELD(FlxTilemap *, self, self->level, FlxTilemap_new());
	_t1 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(data, 40, false)), FlxTilemap_loadMap((FlxTilemap *)self->level, _t1, FlxTilemap_ImgAuto, 0, 0, FlxTilemap_AUTO, 0, 1, 1);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->level);
	/* Create the level exit, a dark gray box that is hidden at first */
	AS3_STORE_FIELD(FlxSprite *, self, self->exit_, FlxSprite_new((((Number)35 * 8) + 1), ((Number)25 * 8), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->exit_, 14, 16, 0xff3f3f3fu, false, NULL);
	AS3_NN(FlxSprite *, self->exit_)->exists = false;
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->exit_);
	/* Create coins to collect (see createCoin() function below for more info) */
	AS3_STORE_FIELD(FlxGroup *, self, self->coins, FlxGroup_new(0));
	/* Top left coins */
	PlayState_createCoin((PlayState *)self, 18, 4);
	PlayState_createCoin((PlayState *)self, 12, 4);
	PlayState_createCoin((PlayState *)self, 9, 4);
	PlayState_createCoin((PlayState *)self, 8, 11);
	PlayState_createCoin((PlayState *)self, 1, 7);
	PlayState_createCoin((PlayState *)self, 3, 4);
	PlayState_createCoin((PlayState *)self, 5, 2);
	PlayState_createCoin((PlayState *)self, 15, 11);
	PlayState_createCoin((PlayState *)self, 16, 11);
	/* Bottom left coins */
	PlayState_createCoin((PlayState *)self, 3, 16);
	PlayState_createCoin((PlayState *)self, 4, 16);
	PlayState_createCoin((PlayState *)self, 1, 23);
	PlayState_createCoin((PlayState *)self, 2, 23);
	PlayState_createCoin((PlayState *)self, 3, 23);
	PlayState_createCoin((PlayState *)self, 4, 23);
	PlayState_createCoin((PlayState *)self, 5, 23);
	PlayState_createCoin((PlayState *)self, 12, 26);
	PlayState_createCoin((PlayState *)self, 13, 26);
	PlayState_createCoin((PlayState *)self, 17, 20);
	PlayState_createCoin((PlayState *)self, 18, 20);
	/* Top right coins */
	PlayState_createCoin((PlayState *)self, 21, 4);
	PlayState_createCoin((PlayState *)self, 26, 2);
	PlayState_createCoin((PlayState *)self, 29, 2);
	PlayState_createCoin((PlayState *)self, 31, 5);
	PlayState_createCoin((PlayState *)self, 34, 5);
	PlayState_createCoin((PlayState *)self, 36, 8);
	PlayState_createCoin((PlayState *)self, 33, 11);
	PlayState_createCoin((PlayState *)self, 31, 11);
	PlayState_createCoin((PlayState *)self, 29, 11);
	PlayState_createCoin((PlayState *)self, 27, 11);
	PlayState_createCoin((PlayState *)self, 25, 11);
	PlayState_createCoin((PlayState *)self, 36, 14);
	/* Bottom right coins */
	PlayState_createCoin((PlayState *)self, 38, 17);
	PlayState_createCoin((PlayState *)self, 33, 17);
	PlayState_createCoin((PlayState *)self, 28, 19);
	PlayState_createCoin((PlayState *)self, 25, 20);
	PlayState_createCoin((PlayState *)self, 18, 26);
	PlayState_createCoin((PlayState *)self, 22, 26);
	PlayState_createCoin((PlayState *)self, 26, 26);
	PlayState_createCoin((PlayState *)self, 30, 26);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->coins);
	/* Create player (a red box) */
	AS3_STORE_FIELD(FlxSprite *, self, self->player, FlxSprite_new((((Number)FlxG_width / 2) - 5), 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->player, 10, 12, 0xffaa1111u, false, NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->x = 80;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->y = 200;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->acceleration)->y = 200;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->drag)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->x * 4);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->player);
	AS3_STORE_FIELD(FlxText *, self, self->score, FlxText_new(2, 2, 80, NULL, true));
	FlxText_set_shadow(self->score, 0xff000000u);
	_t2 = self->score, FlxText_set_text(_t2, (_t3 = AS3_CAT("SCORE: ", as3_num_str((((Number)(FlxGroup_countDead((FlxGroup *)self->coins)) * 100))))));
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->score);
	AS3_STORE_FIELD(FlxText *, self, self->status, FlxText_new((Number)(((int64_t)((int64_t)FlxG_width - 160) - 2)), 2, 160, NULL, true));
	FlxText_set_shadow(self->status, 0xff000000u);
	FlxText_set_alignment(self->status, "right");
	switch (FlxG_score) {
	case 0:
		FlxText_set_text(self->status, "Collect coins.");
		break;
	case 1:
		FlxText_set_text(self->status, "Aww, you died!");
		break;
		;
	}
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->status);
}

/* creates a new coin located on the specified tile */
void PlayState_createCoin(PlayState *self, uint32_t X, uint32_t Y)
{
	FlxSprite *coin = NULL;
	AS3_SELF(self);
	coin = FlxSprite_new((((Number)X * 8) + 3), (((Number)Y * 8) + 2), NULL);
	FlxSprite_makeGraphic((FlxSprite *)coin, 2, 4, 0xffffff00u, false, NULL);
	FlxGroup_add((FlxGroup *)self->coins, (FlxBasic *)coin);
}

void PlayState_update(PlayState *self)
{
	AS3_SELF(self);
	/* Player movement and controls */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->acceleration)->x = 0;
	if (AS3_NN(Keyboard *, FlxG_keys)->LEFT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->acceleration)->x = ((-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->x)) * 4);
	}
	if (AS3_NN(Keyboard *, FlxG_keys)->RIGHT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->acceleration)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->x * 4);
	}
	if (Input_justPressed((Input *)FlxG_keys, "SPACE") && FlxObject_isTouching((FlxObject *)self->player, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_FLOOR)))) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->velocity)->y = ((Number)(-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player)->maxVelocity)->y)) / 2);
	}
	/* Updates all the objects appropriately */
	SUPER(FlxGroup_update((FlxGroup *)self));
	/* Check if player collected a coin or coins this frame */
	FlxG_overlap((FlxBasic *)self->coins, (FlxBasic *)self->player, any_fn(self, (void *)PlayState_getCoin), any_obj(NULL));
	/* Check to see if the player touched the exit door this frame */
	FlxG_overlap((FlxBasic *)self->exit_, (FlxBasic *)self->player, any_fn(self, (void *)PlayState_win), any_obj(NULL));
	/* Finally, bump the player up against the level */
	FlxG_collide((FlxBasic *)self->level, (FlxBasic *)self->player, any_obj(NULL));
	/* Check for player lose conditions */
	if (AS3_NN(FlxSprite *, self->player)->y > FlxG_height) {
		FlxG_score = 1;
		/* sets status.text to "Aww, you died!" */
		FlxG_resetState();
	}
}

/* Called whenever the player touches a coin */
void PlayState_getCoin(PlayState *self, FlxSprite *Coin, FlxSprite *Player)
{
	FlxText *_t1;
	const char *_t2;
	AS3_SELF(self);
	V_FlxBasic_kill(Coin);
	_t1 = self->score, FlxText_set_text(_t1, (_t2 = AS3_CAT("SCORE: ", as3_num_str((((Number)(FlxGroup_countDead((FlxGroup *)self->coins)) * 100))))));
	if (FlxGroup_countLiving((FlxGroup *)self->coins) == 0) {
		FlxText_set_text(self->status, "Find the exit.");
		AS3_NN(FlxSprite *, self->exit_)->exists = true;
	}
}

/* Called whenever the player touches the exit */
void PlayState_win(PlayState *self, FlxSprite *Exit, FlxSprite *Player)
{
	AS3_SELF(self);
	FlxText_set_text(self->status, "Yay, you won!");
	FlxText_set_text(self->score, "SCORE: 5000");
	V_FlxBasic_kill(Player);
}

void PlayState_static_init(void)
{
}

