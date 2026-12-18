/* EZPlatformer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT EZPlatformer_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef EZPlatformer_gcRefs[] = {
	{(uint16_t)offsetof(EZPlatformer, _listeners), 1},
	{(uint16_t)offsetof(EZPlatformer, _dispatchTarget), 1},
	{(uint16_t)offsetof(EZPlatformer, name), 0},
	{(uint16_t)offsetof(EZPlatformer, _mask), 0},
	{(uint16_t)offsetof(EZPlatformer, _maskOwner), 0},
	{(uint16_t)offsetof(EZPlatformer, _parent), 0},
	{(uint16_t)offsetof(EZPlatformer, loadedBy), 0},
	{(uint16_t)offsetof(EZPlatformer, blendMode), 0},
	{(uint16_t)offsetof(EZPlatformer, filters), 0},
	{(uint16_t)offsetof(EZPlatformer, scrollRect), 0},
	{(uint16_t)offsetof(EZPlatformer, opaqueBackground), 1},
	{(uint16_t)offsetof(EZPlatformer, accessibilityProperties), 1},
	{(uint16_t)offsetof(EZPlatformer, scale9Grid), 0},
	{(uint16_t)offsetof(EZPlatformer, _clipBd), 0},
	{(uint16_t)offsetof(EZPlatformer, _filterBd), 0},
	{(uint16_t)offsetof(EZPlatformer, _cacheBd), 0},
	{(uint16_t)offsetof(EZPlatformer, _ct), 0},
	{(uint16_t)offsetof(EZPlatformer, focusRect), 1},
	{(uint16_t)offsetof(EZPlatformer, contextMenu), 1},
	{(uint16_t)offsetof(EZPlatformer, _children), 0},
	{(uint16_t)offsetof(EZPlatformer, hitArea), 0},
	{(uint16_t)offsetof(EZPlatformer, soundTransform), 1},
	{(uint16_t)offsetof(EZPlatformer, _graphics), 0},
	{(uint16_t)offsetof(EZPlatformer, _state), 0},
	{(uint16_t)offsetof(EZPlatformer, _mouse), 0},
	{(uint16_t)offsetof(EZPlatformer, _iState), 0},
	{(uint16_t)offsetof(EZPlatformer, _requestedState), 0},
	{(uint16_t)offsetof(EZPlatformer, _focus), 0},
	{(uint16_t)offsetof(EZPlatformer, _soundTray), 0},
	{(uint16_t)offsetof(EZPlatformer, _soundTrayBars), 0},
	{(uint16_t)offsetof(EZPlatformer, _debugger), 0},
	{(uint16_t)offsetof(EZPlatformer, _replay), 0},
	{(uint16_t)offsetof(EZPlatformer, _replayCancelKeys), 0},
	{(uint16_t)offsetof(EZPlatformer, _replayCallback), 1},
};
const As3Class EZPlatformer_class = {
	"EZPlatformer", &FlxGame_class, (void *(*)(void))EZPlatformer_new,
	.gvt = &EZPlatformer_gvt,
	.gcRefs = EZPlatformer_gcRefs,
	.gcRefCount = 34,
};

EZPlatformer *EZPlatformer_new(void)
{
	if (!EZPlatformer_inited)
		EZPlatformer_static_init();
	EZPlatformer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EZPlatformer_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	EZPlatformer_ctor(self);
	return self;
}

void EZPlatformer_ctor(EZPlatformer *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 320, 240, &PlayState_class, 2, 60, 30, false));
	self->forceDebugger = true;
}

bool EZPlatformer_inited;
void EZPlatformer_static_init(void)
{
	if (EZPlatformer_inited)
		return;
	EZPlatformer_inited = true;
	FlxGame_static_init();
}
