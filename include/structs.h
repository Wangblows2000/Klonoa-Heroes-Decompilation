#ifndef GUARD_STRUCTS_H
#define GUARD_STRUCTS_H

/* Layouts are derived from observed accesses. unk_XX fields have no established meaning. */

struct Vec3;
struct Vec2;
struct AttackData;
struct Entity;
struct Sprite;
struct Stats;
struct FileData; /* a loaded file of any type */
struct CtHeader;
struct ArchiveFile;
struct TpArchive;
struct TextFile;
struct AnimFile;
struct AnimDirections;
struct AnimFrames;
struct AnimFrame;
struct SpritePart;
struct Motion2D;
struct StoryBuffers;
struct CutsceneContext;
struct Menu;
struct GameState;
struct WorldMapWork;
struct Input;
struct BestiaryWork;
struct Entity3AWork;
struct BestiaryPreviewWork;
struct PlayerData;
struct CharacterInventory;
struct Entity3FInfo;
struct Entity39Data;
struct StoryText;
struct TopicMenuWork;
struct Entity3CData;
struct EventReplayMenu;
struct CutsceneCommand;
struct Entity57Data;
struct Entity3DData;
struct DollExchangeMenu;
struct Entity3EData;
struct WorldMapInfo;
struct Entity27Data;
struct Entity62Data;
struct Shop;
struct Entity2DData;
struct Entity23Data;
struct DebugCharacterEntry;
struct Entity7CWork;
struct Entity26Data;
struct EnemyStatsEntry;
struct Entity35Data;
struct Entity37Data;
struct HudCharacterRecord;
struct Entity01Info;
struct MapLayers;
struct Entity1CData;
struct CutsceneSprite;
struct Entity0BData;
struct Entity03Data;
struct Entity3BData;
struct MapObjectRecord;
struct BgScrollLayer;
struct InventoryInfo;
struct Entity73Data;
struct Entity21Data;
struct CutsceneScreen;
struct MapFlags;
struct Entity7DData;
struct Entity1FData;
struct Entity74Data;
struct Entity06Info;
struct Entity31Data;
struct Entity52Data;
struct SoundTestData;
struct GuntzEntity;
struct Entity6AData;
struct CutsceneScene;
struct Entity36Info;
struct BattleStats;
struct SaveProgressHeader;
struct StoryScene;
struct TitleData;
struct Entity3FData;
struct PauseMenuEntity;
struct TimeAttackCourseMenu;
struct PaletteFade;
struct InnData;
struct PangoEntity;
struct ShooterStats;
struct KlonoaShot6Data;
struct Motion1D;
struct Entity19Data;
struct Entity70Data;
struct PickupData;
struct Entity46Data;
struct ScaleMatrix;
struct Entity80Data;
struct WorldMapExitCode;
struct BossState;
struct EaseParams;
struct KlonoaShot1Data;
struct WorldMapObjects;
struct TimeAttackInitWork;
struct KlonoaShot4Data;
struct Entity33Data;
struct Entity51Data;
struct ChainLink;
struct Entity2AData;
struct TimeLimitEntity;
struct Entity3AData;
struct ItemIdKey;
struct StageTitleEntity;
struct MapTriggerRecord;
struct EquipmentRecord;
struct Entity86Data;
struct StatusPanelUpdateDma;
struct WorldMapFile;
struct DebugMenuEntity;
struct EntityA3Data;
struct EnemyGaugeData;
struct ShopId;
struct Entity83Data;
struct Entity2AInfo;
struct CharacterGraphicsArchive;
struct DebugAttackParams;
struct Entity64Data;
struct AccessoryEffect;
struct ScreenTransitionData;
struct KlonoaShot3Data;
struct OamBufferEntry;
struct SavedDisplayRegisters;
struct EnemyPlacement;
struct KeyState;
struct PlayerWarpData;
struct AccessoryBonusRecord;
struct WorldMapInfo4;
struct Entity14Data;
struct Entity84Data;
struct Entity6FData;
struct BomberStats;
struct CharacterInventorySetup;
struct MapCommand;
struct TimeAttackWork;
struct MemoryClearDma;
struct Entity06Data;
struct Entity8BData;
struct MapLayerHeader;
struct PressStartLetterData;
struct KlonoaShot2Data;
struct StatusPanelInitDma;
struct ItemRecordId;
struct Fader;
struct Entity65Data;
struct HitParticlesInfo;
struct AccessoryMenuCharacter;
struct FaderControl;
struct TimeAttackConfirmWork;
struct MapTriggerParams;
struct MapTriggerPlayerStats;
struct LockedDoorData;
struct ChainLinkInfo;
struct Entity8CData;
struct Entity0BStats;
struct KlonoaShot2Stats;
struct KlonoaShot3Stats;
struct KlonoaShot6Stats;
struct CharacterData;
struct ChainLinkInfo2;
struct CoinData;
struct ExpOrbData;
struct HitCylinder;
struct TimeAttackChoiceWork;
struct Entity7AData;
struct CustomMenuWeaponRecord;
struct CustomMenuArmorRecord;
struct ShopInitArchive;
struct KlonoaAttack5Data;
struct TimeAttackMessageWork;
struct ShooterEntity;
struct OamListNode;
struct Entity55Data;
struct Entity86Work;
struct EventReplayWork;
struct MenuCharacter;
struct PlayerSlotView;
struct Entity14Info;
struct Entity36Data;
struct Entity67Data;
struct Entity68Data;
struct SaveBuffer;
struct Entity7BData;
struct Entity09Info;
struct Entity2AInfo2;
struct DollExchangeWork;
struct DebugCharacterStats;
struct Entity09Data;
struct Entity77Data;
struct Entity78Data;
struct CursorFrameGraphic;
struct HudPlayerStats;
struct Entity72Data;
struct AffineMatrix;
struct MenuWork;
struct Entity6CData;
struct Entity6EData;
struct Entity7FData;
struct MapLayerDma;
struct Entity01Data;
struct CursorFrameDmaRegs;
struct DetailTextDmaRegs;
struct SectionSpawnerData;
struct FlameData;
struct WorldMapObjectsInit;
struct PlayerEffectData;
struct BgScrollInfo2;
struct Entity59Data;
struct Entity66Data;
struct Entity85Data;
struct Entity87Data;
struct Entity97Data;
struct SavedEquipmentOut;
struct SavedEquipmentIn;
struct ShopStockRecord;
struct BomberEntity;
struct KlonoaShot4Stats;
struct CharacterGrowthTable;
struct Entity01Info2;
struct PlayerSpawnPoint;
struct EnemyDropDigits;
struct TimeAttackSimpleSelectWork;
struct ChargeEffectStats;
struct ExitDoorData;
struct PlayerAddHpStats;
struct MapTriggerLayout;
struct EnemyListHeader;
struct AttackRecord;
struct WorldMapObject;
struct HitParticleData;
struct TitleSparkData;
struct ItemIdDigits;
struct Entity2AInfo3;
struct EntityA2Info2;
struct EntityMotion;
struct PaletteAnimData;
struct Entity23Stats;
struct Entity62Stats;
struct Entity7DWork;
struct EntityA2Data;
struct ShopFullTextArchive;
struct Entity8EData;
struct WorldMapInfo8;
struct SaveWriteBuffer;
struct WeaponRecord;
struct PaletteRotateDma;
struct PaletteCycleDma;
struct SpritePoolDma;
struct Entity65Stats;
struct FloorGridInitDmaRegs;
struct FloorGridResetDmaRegs;
struct Entity89Data;
struct EntityB5Data;
struct BestiaryDmaRegs;
struct GraphicDmaRegs;
struct PortraitDmaRegs;
struct TimeAttackDmaRegs;
struct TimeLimitData;
struct PaletteFadeFromColor;
struct EffectSpreadData;
struct VBlankDma;
struct Entity6CPartOffsets;
struct DoubleScaleMatrix;
struct EnlargedMatrix;
struct AccessoryParams;
struct Entity2AInfo4;
struct InnInfo;
struct TimeAttackFadeInWork;
struct StagedColor;
struct Entity03Stats;
struct Entity06Stats;
struct Entity36Stats;
struct Entity3BPlacement;
struct Entity53Stats;
struct Entity86Info;
struct ShopPanelArchive;
struct ShopPortraitArchive;
struct FlameStats;
struct EnemyPlacementRecord;
struct StageTitleData;
struct WorldMapInfo10;
struct WorldMapProgress;
struct CharSwitchData;
struct EnemyStatsStats;
struct ChainLinkInfo3;
struct EntityInfo2;
struct PaletteFadeToColor;
struct LoopSoundSlot;
struct CutsceneSpriteTransform;
struct CtHeader;
struct Entity11Stats;
struct Entity21Stats;
struct Entity27Stats;
struct Entity2DAnimSet;
struct Entity3BStats;
struct Entity52Stats;
struct ChainLinkInfo4;
struct EntityA1Data;
struct MapFlagsInfo;
struct MapFlagsInfo2;
struct EntityTypeInfo;
struct SongTableEntry;
struct AccessoryPlayerStats;
struct PlayerGainHpStats;
struct ShopMenuTextArchive;
struct ShopUpdateArchive;
struct PortraitData;
struct PartyMemberRanks;
struct CycledPaletteColors;
struct Entity3FAngles;
struct OrganizeListCharacter;
struct OrganizeDiscardCharacter;
struct ShopSellCharacter;
struct OamPosition;
struct ChargeEffectInfo;
struct Entity09Info2;
struct Entity2AInfo5;
struct Entity2AInfo6;
struct EntityInfo3;
struct ArmorCode;
struct TimeAttackStartChoiceWork;
struct TimeAttackFadeOutWork;
struct EmptyAccessoryId;
struct CutsceneModeWork;
struct GaugeFlashData;
struct ChargeEffectData;
struct MapPackHeader;
struct MapPackEntry;
struct Entity19Stats;
struct Entity1CStats;
struct Entity2AStats;
struct Entity31Stats;
struct Entity35Stats;
struct Entity3AInfo2;
struct Entity77Stats;
struct Entity78Stats;
struct ChainLinkWork;
struct MapFlagRecord;
struct WeaponIdKey;
struct MapObjectList;
struct PlayerKnockbackStats;
struct PlayerSetHpStats;
struct MpodStats;
struct LcdShadowBgEntry;
struct WeaponRecordId;
struct ArmorRecordId;
struct AccessoryRecordId;
struct EepromConfig;
struct KlonoaAttack7Data;
struct SpriteInfo3;
struct SpriteInfo4;
struct SpriteInfo5;
struct SpriteInfo6;
struct SpriteInfo7;
struct Entity6BData;
struct Entity7CData;
struct EntityAAData;
struct Entity0AData;
struct Entity30Data;
struct MapPropData;
struct PangoBombData;
struct AccessoryRecordData;
struct Entity18Data;
struct PlayerShotData;
#define ENTITY_DATA(entity, T) ((struct T *) ((u8 *) (entity) + sizeof(struct Entity)))

struct Vec2 {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
};

struct Vec3 {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
};

struct Entity {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 state;
    /* 0x03 */ u8 substate;
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ s32 velX;
    /* 0x14 */ s32 velY;
    /* 0x18 */ s32 velZ;
    /* 0x1C */ s32 accelX;
    /* 0x20 */ s32 accelY;
    /* 0x24 */ s32 accelZ;
    /* 0x28 */ s16 hitRadius;
    /* 0x2A */ s16 hitHeight;
    /* 0x2C */ s8 playerIndexOrRewardSlot;
    /* 0x2D */ s8 attackKindOrParam;
    /* 0x2E */ s8 tileKindOrInnDigit;
    /* 0x2F */ s8 direction;
    /* 0x30 */ s32 flags;
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ struct Stats *stats;
    /* 0x3C */ void (*callback)();
    /* 0x40 */ void (*onHit)();
};

/* Picture file (`CT`), see docs/formats.md. */
struct CtHeader {
    /* 0x00 */ u16 magic;
    /* 0x02 */ s16 width;
    /* 0x04 */ s16 height;
    /* 0x06 */ u8 bitsPerPixel;
    /* 0x07 */ u8 paletteCount;
    /* 0x08 */ s32 paletteOffset;
    /* 0x0C */ s16 tileCount;
    /* 0x0E */ s16 tileSize;
    /* 0x10 */ s32 tileSetSize;
    /* 0x14 */ s32 tileSetOffset;
    /* 0x18 */ s32 tilemapSize;
    /* 0x1C */ s32 tilemapOffset;
};

/* Archive: file count, then one offset per file. */
struct ArchiveFile {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 fileOffsets[1];
};

/* Archive whose offset table starts at offsetTableOffset. */
struct TpArchive {
    /* 0x00 */ u8 pad_00[8];
    /* 0x08 */ s32 offsetTableOffset;
};

/* Text file with a symbol list (digits first) at symbolsOffset. */
struct TextFile {
    /* 0x00 */ u8 pad_00[4];
    /* 0x04 */ s16 textCount;
    /* 0x06 */ s16 symbolsOffset;
};

/* Sprite animation file (`AN`), see docs/formats.md. */
struct AnimFile {
    /* 0x00 */ u8 pad_00[4];
    /* 0x04 */ s16 paletteCount;
    /* 0x06 */ s16 animCount;
    /* 0x08 */ s32 paletteOffset;
    /* 0x0C */ s32 animTableOffset;
    /* 0x10 */ s32 tileSetOffset;
};

/* One animation of an AnimFile (`AD`): frame lists for the eight directions. */
struct AnimDirections {
    /* 0x00 */ u8 pad_00[2];
    /* 0x02 */ s16 directionCount;
    /* 0x04 */ s32 base;
    /* 0x08 */ u8 pad_08[8];
    /* 0x10 */ s32 offsets[1];
};

/* Frame list (`AF`). */
struct AnimFrames {
    /* 0x00 */ u8 pad_00[2];
    /* 0x02 */ u16 frameCount;
    /* 0x04 */ s32 frameTableOffset;
};

/* One frame (`AS`). */
struct AnimFrame {
    /* 0x00 */ u8 pad_00[2];
    /* 0x02 */ u8 duration;
    /* 0x03 */ s8 partCount;
    /* 0x04 */ s32 partsOffset;
};

/* One hardware sprite of a frame. */
struct SpritePart {
    /* 0x00 */ s8 x;
    /* 0x01 */ s8 y;
    /* 0x02 */ u16 attr0;
    /* 0x04 */ u16 attr1;
    /* 0x06 */ u16 attr2;
    /* 0x08 */ u8 paletteAndMode;
    /* 0x09 */ u8 paletteSlot;
    /* 0x0A */ u16 tileLength;
    /* 0x0C */ s32 tileOffset;
};

/* Buffers that Story_AllocBuffers lays out in the decompression buffer. */
struct StoryBuffers {
    /* 0x00 */ s32 storyText;
    /* 0x04 */ s32 glyphBuffer;
    /* 0x08 */ s32 cutscene;
    /* 0x0C */ s32 contexts;
    /* 0x10 */ s32 bgTileBuffer;
    /* 0x14 */ s32 bgMapBuffer;
    /* 0x18 */ s32 vignetteMapBuffer;
    /* 0x1C */ s32 decompressBuffer;
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 objBuffer;
    /* 0x28 */ s32 paletteBuffer;
};

/* Text of a single symbol. */
struct SymbolText {
    /* 0x00 */ u16 symbol;
    /* 0x02 */ u16 end;
};

struct Sprite {
    /* 0x00 */ struct AnimFile *file;
    /* 0x04 */ struct AnimFrames *animData;
    /* 0x08 */ struct AnimFrame *frameData;
    /* 0x0C */ s8 frame;
    /* 0x0D */ s8 frameTimer;
    /* 0x0E */ s8 direction;
    /* 0x0F */ s8 palette;
    /* 0x10 */ s8 anim;
    /* 0x11 */ u8 paletteSlotsUsed;
    /* 0x12 */ u8 shadowSize;
    /* 0x13 */ u8 fileIndex;
    /* 0x14 */ u16 flags;
    /* 0x16 */ u8 paletteOffset;
    /* 0x17 */ u8 paletteVariant;
    /* 0x18 */ s8 priorityOffset;
    /* 0x19 */ u8 pad_19[0xE];
    /* 0x27 */ s8 characterIndex;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s32 statusFlags;
};

struct Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ struct AttackRecord *attackData;
    /* 0x08 */ s32 trackPosOrAttackArg;
    /* 0x0C */ s32 trackNumber;
    /* 0x10 */ s16 selectHoldTimer;
    /* 0x12 */ s16 controlsLocked;
    /* 0x14 */ u16 attackPower;
    /* 0x16 */ u16 specialPower;
    /* 0x18 */ s16 defense;
    /* 0x1A */ s8 agility;
    /* 0x1B */ s8 agilityHighOrTitleScroll;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ struct Entity *placementOrCharacterRecord;
    /* 0x24 */ struct Entity *cursorOrAttachedEntity;
    /* 0x28 */ s16 chargeTimer;
    /* 0x2A */ s16 comboTimer;
    /* 0x2C */ struct Sprite *statusFlagsOrGaugeTimer;
    /* 0x30 */ struct Sprite *vulnerableKindOrPushVelX;
    /* 0x34 */ s32 storedPosXOrPushVelY;
    /* 0x38 */ s32 storedPosYOrPushVelZ;
    /* 0x3C */ s32 storedPosZOrKnockbackDir;
    /* 0x40 */ s32 knockbackSpeed;
    /* 0x44 */ s32 knockbackDivisor;
};

struct AccessoryRecordData {
    /* 0x00 */ u8 pad_00[0x6];
    /* 0x06 */ s16 accessory0EffectType;
    /* 0x08 */ s16 accessory1Params[6];
    /* 0x14 */ u8 pad_14[0x12];
    /* 0x26 */ u16 stageExp;
};

struct AccessoryEffect {
    /* 0x00 */ s16 effectSubtype;
    /* 0x02 */ s16 amount;
    /* 0x04 */ u8 pad_04[0x6];
    /* 0x0A */ s16 effectType;
};

struct AccessoryParams {
    /* 0x00 */ s16 params[6];
};

struct AccessoryMenuCharacter {
    /* 0x00 */ u16 stats[7];
    /* 0x0E */ u8 pad_0E[0x92];
    /* 0xA0 */ s16 wornAccessories[2];
};

struct AccessoryPlayerStats {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ void *characterRecord;
    /* 0x24 */ u8 pad_24[0x3];
    /* 0x27 */ s8 characterIndex;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s32 statusFlags;
};

struct AffineMatrix {
    /* 0x00 */ u16 pa;
    /* 0x02 */ u16 pb;
    /* 0x04 */ u16 pc;
    /* 0x06 */ u16 pd;
};

struct AttackData {
    u8 type;        // attack type or record number
    u8 reach;       // index into gAttackOriginOffsets
    u8 unk_02;
    u8 linkedAttack;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u16 radius;     // hit cylinder, in pixels
    u16 height;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 targetMode; // 0 none, 1 by category, 2 by entity flags
    s32 pad_1C;
    s32 pad_20;
};

struct HitCylinder {
    /* 0x00 */ s16 radius;
    /* 0x02 */ s16 height;
};

struct BattleStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ void *attackData;
    /* 0x08 */ u8 pad_08[0xC];
    /* 0x14 */ s16 attack;
    /* 0x16 */ s16 special;
    /* 0x18 */ s16 defense;
    /* 0x1A */ s16 agility;
    /* 0x1C */ u8 pad_1C[0xB];
    /* 0x27 */ u8 characterIndex;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s32 statusFlags;
    /* 0x30 */ s8 vulnerableKind;
};

struct BestiaryDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct BestiaryWork {
    /* 0x00 */ u16 savedScreenWidth;
    /* 0x02 */ u16 savedScreenHeight;
    /* 0x04 */ u8 state;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ u8 pictureIndex;
    /* 0x07 */ u8 fadeLevel;
    /* 0x08 */ s16 entryIndex;
    /* 0x0A */ s16 page;
    /* 0x0C */ s16 pageCursor;
    /* 0x0E */ s16 entryCount;
    /* 0x10 */ s16 pageCount;
    /* 0x12 */ s16 prevPage;
    /* 0x14 */ s16 prevEntryIndex;
    /* 0x16 */ u16 paletteTimer;
    /* 0x18 */ s16 textScroll;
    /* 0x1A */ s16 textLineCount;
    /* 0x1C */ s16 prevTextScroll;
    /* 0x1E */ s16 fadeMode;
    /* 0x20 */ s8 enemyDirection;
    /* 0x21 */ s8 cursorDirection;
    /* 0x22 */ u8 textMapPage;
    /* 0x23 */ u8 pictureMapPage;
    /* 0x24 */ s32 enemyX;
    /* 0x28 */ s32 enemyY;
    /* 0x2C */ s32 enemyZ;
    /* 0x30 */ s32 gridOffsetX;
    /* 0x34 */ u8 pad_34[0x4];
    /* 0x38 */ s32 gridOffsetZ;
    /* 0x3C */ s32 detailOffsetX;
    /* 0x40 */ u8 pad_40[0x4];
    /* 0x44 */ s32 detailOffsetZ;
    /* 0x48 */ s32 cursorX;
    /* 0x4C */ s32 cursorY;
    /* 0x50 */ s32 cursorZ;
    /* 0x54 */ struct Sprite *enemySprite;
    /* 0x58 */ struct Sprite *cursorSprite;
    /* 0x5C */ u8 arrowTimer;
    /* 0x5D */ u8 clearedWithArrowTimer;
    /* 0x5E */ u8 pad_5E[0x2];
    /* 0x60 */ struct FileData *uiArchive;
    /* 0x64 */ u8 *entryArchive;
    /* 0x68 */ u16 questionMarksAndPlaceholder[5];
    /* 0x72 */ s16 enemyId;
    /* 0x74 */ u8 pad_74[0x40];
    /* 0xB4 */ s32 textTile;
    /* 0xB8 */ s32 bgTile;
    /* 0xBC */ s32 pictureTile;
    /* 0xC0 */ u8 pad_C0[0xC0];
    /* 0x180 */ u8 textMap[0x1080];
    /* 0x1200 */ void *drawFunc;
    /* 0x1204 */ u8 drawData[0x100];
};

struct GraphicDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct BgScrollLayer {
    /* 0x00 */ u8 pad_00[0x17];
    /* 0x17 */ s8 parallaxModeOrAutoSpeed;
    /* 0x18 */ s16 autoScrollDirection;
    /* 0x1A */ s16 autoSpeedOrWaveMode;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ u16 scrollX;
    /* 0x22 */ u16 scrollY;
};

struct BgScrollInfo2 {
    /* 0x00 */ s32 affinePaPb;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 affineRefX;
    /* 0x0C */ s32 affineRefY;
};

struct BossState {
    /* 0x00 */ u8 playerMask;
    /* 0x01 */ s8 activeSoundCount;
    /* 0x02 */ u8 pendingKillType;
    /* 0x03 */ u8 pad_03[0x1];
    /* 0x04 */ s32 menuState;
    /* 0x08 */ s32 timerStart;
    /* 0x0C */ u32 timerFrames;
};

struct ChainLinkInfo {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s8 active;
    /* 0x03 */ u8 pad_03[0x1];
    /* 0x04 */ u8 linkData[0x50];
};

struct ChainLinkInfo2 {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x34];
    /* 0x44 */ s32 armSideLink;
    /* 0x48 */ s32 bodySideLink;
};

struct ChainLinkInfo3 {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
};

struct ChainLinkInfo4 {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
};

struct ChainLinkWork {
    /* 0x00 */ u8 pad_00[0x7];
    /* 0x07 */ u8 partCommands;
    /* 0x08 */ u8 pad_08[0x18];
    /* 0x20 */ void *bodyPart;
    /* 0x24 */ u8 pad_24[0x1C];
    /* 0x40 */ void *leftArm;
    /* 0x44 */ void *rightArm;
    /* 0x48 */ s32 chainReleased;
};

struct ChainLink {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 active;
    /* 0x03 */ u8 pad_03[0x1];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x34];
    /* 0x44 */ struct ChainLinkInfo4 *armSideLink;
    /* 0x48 */ s32 bodySideLink;
    /* 0x4C */ s32 attachState;
    /* 0x50 */ s32 angle;
};

struct CharSwitchData {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 previousCharacter;
    /* 0x0C */ s32 characterIndex;
};

struct CharacterData {
    /* 0x00 */ u8 pad_00[0x14];
    /* 0x14 */ u16 attackType;
    /* 0x16 */ u8 pad_16[0xA];
    /* 0x20 */ s16 *stats;
    /* 0x24 */ u8 pad_24[0x2];
    /* 0x26 */ u16 stageExp;
};

struct CharacterGrowthTable {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 characterStride;
    /* 0x0C */ s16 expEntryCount;
    /* 0x0E */ s16 expEntrySize;
    /* 0x10 */ u8 pad_10[0x8];
    /* 0x18 */ s16 statCount;
    /* 0x1A */ s16 rowsPerLevel;
    /* 0x1C */ s32 dataOffset;
};

struct ChargeEffectData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ struct Entity *player;
};

struct ChargeEffectInfo {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 state;
    /* 0x03 */ u8 pad_03[0x2C];
    /* 0x2F */ u8 direction;
    /* 0x30 */ u8 pad_30[0x4];
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ u8 pad_38[0x4];
    /* 0x3C */ void (*callback)();
};

struct ChargeEffectStats {
    /* 0x00 */ u8 pad_00[0x28];
    /* 0x28 */ s16 chargeTimer;
    /* 0x2A */ u8 pad_2A[0x2];
    /* 0x2C */ s32 statusFlags;
};

struct CoinData {
    /* 0x00 */ s32 bouncesLeft;
    /* 0x04 */ s32 lifetime;
    /* 0x08 */ s32 visible;
    /* 0x0C */ s32 tile;
};

struct CharacterInventory {
    /* 0x00 */ u16 stats[7];
    /* 0x0E */ s16 equippedWeapon;
    /* 0x10 */ u16 weaponCount;
    /* 0x12 */ u16 weapons[0x21];
    /* 0x54 */ u32 newWeaponBits;
    /* 0x58 */ s16 equippedArmor;
    /* 0x5A */ u16 armorCount;
    /* 0x5C */ u16 armors[0x20];
    /* 0x9C */ u32 newArmorBits;
    /* 0xA0 */ s16 wornAccessories[2];
};

struct CustomMenuWeaponRecord {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ u16 nameAndStats[0x1C];
};

struct CustomMenuArmorRecord {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ u16 nameAndStats[0x1C];
};

struct CutsceneCommand {
    /* 0x00 */ u16 opcode;
    /* 0x02 */ u16 param1;
    /* 0x04 */ u16 param2;
    /* 0x06 */ s16 param3;
    /* 0x08 */ s32 param4;
};

struct CutsceneScreen {
    /* 0x00 */ u16 colors[0x10];
    /* 0x20 */ s32 sourceColors;
    /* 0x24 */ u16 duration;
    /* 0x26 */ u16 timer;
    /* 0x28 */ u16 color;
    /* 0x2A */ u16 mode;
    /* 0x2C */ u8 slot;
    /* 0x2D */ u8 pad_2D[0x3];
    /* 0x30 */ u8 redParam;
    /* 0x31 */ u8 greenParam;
    /* 0x32 */ u8 blueParam;
    /* 0x33 */ u8 pad_33[0x165];
    /* 0x198 */ s32 screenFlags;
    /* 0x19C */ u8 pad_19C[0x5C];
    /* 0x1F8 */ s32 win0StartMotionFlags;
    /* 0x1FC */ u8 pad_1FC[0x3C];
    /* 0x238 */ s32 win0EndMotionFlags;
    /* 0x23C */ u8 pad_23C[0x3C];
    /* 0x278 */ s32 win1StartMotionFlags;
    /* 0x27C */ u8 pad_27C[0x3C];
    /* 0x2B8 */ s32 win1EndMotionFlags;
    /* 0x2BC */ u8 pad_2BC[0x1C];
    /* 0x2D8 */ u16 windowFlags;
    /* 0x2DA */ u8 pad_2DA[0x2];
    /* 0x2DC */ s16 blendTargets;
    /* 0x2DE */ u16 fader2Targets;
    /* 0x2E0 */ u16 blendAlpha;
    /* 0x2E2 */ u16 brightnessTargets;
    /* 0x2E4 */ u8 pad_2E4[0x28];
    /* 0x30C */ u8 *paletteBuffer;
};

struct CutsceneScene {
    /* 0x00 */ u8 pad_00[0xE4];
    /* 0xE4 */ s32 sceneFlags;
    /* 0xE8 */ u8 pad_E8[0x1C];
    /* 0x104 */ s32 currentContextIndex;
    /* 0x108 */ s32 backgroundId;
    /* 0x10C */ u8 pad_10C[0x88];
    /* 0x194 */ void *textRenderer;
    /* 0x198 */ s32 screenFlags;
    /* 0x19C */ s16 letterboxTimer;
    /* 0x19E */ u16 letterboxDuration;
    /* 0x1A0 */ u8 pad_1A0[0x4];
    /* 0x1A4 */ s16 bannerTimer;
    /* 0x1A6 */ u16 bannerDuration;
    /* 0x1A8 */ u16 objGraphicId;
    /* 0x1AA */ u8 pad_1AA[0x4];
    /* 0x1AE */ u8 bg2Is4bpp;
    /* 0x1AF */ u8 pad_1AF[0x13D];
    /* 0x2EC */ s32 vignetteMapBuffer;
    /* 0x2F0 */ struct FileData *decompressBuffer;
    /* 0x2F4 */ u8 pad_2F4[0x1C];
    /* 0x310 */ u16 menuState;
    /* 0x312 */ u16 scriptVarB;
    /* 0x314 */ u8 pad_314[0x4];
    /* 0x318 */ u16 world;
    /* 0x31A */ u8 pad_31A[0x16];
    /* 0x330 */ s16 pictureIds[2];
    /* 0x334 */ u8 pad_334[0x48];
    /* 0x37C */ s32 bg2ShadowEntry;
};

struct CutsceneModeWork {
    /* 0x00 */ struct StoryText *textRenderer;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ void *scene;
};

struct CutsceneSprite {
    /* 0x00 */ s32 posX;
    /* 0x04 */ s32 posY;
    /* 0x08 */ u8 pad_08[0x38];
    /* 0x40 */ s32 scaleX;
    /* 0x44 */ s32 scaleY;
    /* 0x48 */ u8 pad_48[0x38];
    /* 0x80 */ s32 rotation;
    /* 0x84 */ u8 pad_84[0x2C];
    /* 0xB0 */ s32 actorFlags;
    /* 0xB4 */ u8 pad_B4[0x8];
    /* 0xBC */ s16 actorId;
    /* 0xBE */ s16 graphicId;
    /* 0xC0 */ s16 contentIndex;
    /* 0xC2 */ u8 pad_C2[0xE];
    /* 0xD0 */ s16 actorType;
    /* 0xD2 */ s8 drawPriority;
    /* 0xD3 */ s8 paletteSlot;
    /* 0xD4 */ s16 tileNumber;
    /* 0xD6 */ u8 flip;
    /* 0xD7 */ u8 blend;
    /* 0xD8 */ s32 palette;
    /* 0xDC */ u8 pivotFlags;
    /* 0xDD */ u8 pictureSlot;
    /* 0xDE */ u8 pictureFrame;
    /* 0xDF */ u8 pad_DF[0x1];
    /* 0xE0 */ struct FileData *text;
};

struct CutsceneSpriteTransform {
    /* 0x00 */ s32 posX;
    /* 0x04 */ s32 posYOrScaleY;
    /* 0x08 */ u8 pad_08[0x78];
    /* 0x80 */ s32 rotation;
};

struct CycledPaletteColors {
    /* 0x00 */ u16 color11;
    /* 0x02 */ u16 color12;
    /* 0x04 */ u16 color13;
};

struct DebugAttackParams {
    /* 0x00 */ s32 playerHitDexScale;
    /* 0x04 */ s32 playerHitRateScale;
    /* 0x08 */ s32 playerCritDexScale;
    /* 0x0C */ s32 playerCritRateScale;
    /* 0x10 */ s32 playerCritMultiplier;
    /* 0x14 */ s32 damageFormula;
    /* 0x18 */ s32 enemyMissDexScale;
    /* 0x1C */ s32 enemyMissRateScale;
    /* 0x20 */ s32 enemyCritDexScale;
    /* 0x24 */ s32 enemyCritRateScale;
    /* 0x28 */ s32 enemyCritMultiplier;
    /* 0x2C */ s32 playerDefenseScale;
};

struct DebugCharacterStats {
    /* 0x00 */ u8 attack;
    /* 0x01 */ u8 deadly;
    /* 0x02 */ u8 defense;
    /* 0x03 */ u8 dexterity;
    /* 0x04 */ u8 attackMax;
    /* 0x05 */ u8 deadlyMax;
    /* 0x06 */ u8 defenseMax;
    /* 0x07 */ u8 dexterityMax;
    /* 0x08 */ u8 level;
    /* 0x09 */ u8 skillPoints;
    /* 0x0A */ s8 klonoaWeapon;
    /* 0x0B */ u8 pad_0B[0xB];
    /* 0x16 */ s8 guntzWeapon;
    /* 0x17 */ u8 pad_17[0xB];
    /* 0x22 */ s8 pangoWeapon;
};

struct DebugCharacterEntry {
    /* 0x00 */ s8 attack;
    /* 0x01 */ s8 deadly;
    /* 0x02 */ s8 defense;
    /* 0x03 */ s8 dexterity;
    /* 0x04 */ s8 attackMax;
    /* 0x05 */ s8 deadlyMax;
    /* 0x06 */ s8 defenseMax;
    /* 0x07 */ s8 dexterityMax;
    /* 0x08 */ s8 level;
    /* 0x09 */ s8 skillPoints;
    /* 0x0A */ s8 weapon;
};

struct DebugMenuEntity {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 state;
    /* 0x03 */ u8 pad_03[0x41];
    /* 0x44 */ s32 page;
    /* 0x48 */ s32 characterIndex;
    /* 0x4C */ s32 cursor;
};

struct DollExchangeMenu {
    /* 0x00 */ u8 *graphicsArchive;
    /* 0x04 */ struct FileData *textArchive;
    /* 0x08 */ s8 state;
    /* 0x09 */ u8 fadeLevel;
    /* 0x0A */ u8 timer;
    /* 0x0B */ s8 prizeIndex;
    /* 0x0C */ u8 pad_0C[0xC];
    /* 0x18 */ u16 normalPortraitMap[8][0x20];
    /* 0x218 */ u16 surprisedPortraitMap[8][0x20];
    /* 0x418 */ u8 pad_418[0x40];
    /* 0x458 */ s8 transferCount;
    /* 0x459 */ u8 heldCount;
    /* 0x45A */ s8 givenCount;
    /* 0x45B */ s8 settledCount;
    /* 0x45C */ u8 nextState;
    /* 0x45D */ s8 choiceCursor;
    /* 0x45E */ s8 choiceTextId;
    /* 0x45F */ u8 pad_45F[0x1];
    /* 0x460 */ u16 placeholderChar1;
    /* 0x462 */ u16 placeholderChar2;
    /* 0x464 */ void *choiceStates;
};

struct PortraitDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct DollExchangeWork {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 pad_09[0x3];
    /* 0x0C */ s32 savedScreenWidth;
    /* 0x10 */ s32 savedScreenHeight;
    /* 0x14 */ s16 bgScrollX;
    /* 0x16 */ s16 bgScrollY;
    /* 0x18 */ u8 pad_18[0x441];
    /* 0x459 */ s8 heldCount;
    /* 0x45A */ s8 givenCount;
};

struct EaseParams {
    /* 0x00 */ s32 startX;
    /* 0x04 */ s32 startY;
    /* 0x08 */ u8 pad_08[0x2];
    /* 0x0A */ u16 axes;
    /* 0x0C */ s16 speedDelta;
    /* 0x0E */ s16 startSpeed;
    /* 0x10 */ s32 duration;
    /* 0x14 */ s32 speedSquareDelta;
};

/* Moving 2D value; flags: 1 active, 2 and 4 axis with a target. */
struct Motion2D {
    /* 0x00 */ s32 posX;
    /* 0x04 */ s32 posY;
    /* 0x08 */ s32 velX;
    /* 0x0C */ s32 velY;
    /* 0x10 */ s32 accelX;
    /* 0x14 */ s32 accelY;
    /* 0x18 */ s32 targetX;
    /* 0x1C */ s32 targetY;
    /* 0x20 */ s32 flags;
    /* 0x24 */ s32 timer;
    /* 0x28 */ struct EaseParams ease;
};

struct EffectSpreadData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 spreadSpeed;
    /* 0x08 */ s32 spread;
    /* 0x0C */ s32 hasCorners;
};

struct EmptyAccessoryId {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct EnemyGaugeData {
    /* 0x00 */ s32 shownHp;
    /* 0x04 */ s32 position;
    /* 0x08 */ s32 gaugeFlags;
    /* 0x0C */ s32 width;
};

struct EnemyPlacement {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s8 section;
    /* 0x03 */ u8 pad_03[0x15];
    /* 0x18 */ u8 keyDrop;
    /* 0x19 */ u8 pad_19[0x5];
    /* 0x1E */ s16 spawnState;
};

struct EnemyListHeader {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s16 recordCount;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s32 recordsOffset;
};

struct EnemyPlacementRecord {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s8 section;
    /* 0x03 */ u8 pad_03[0x1B];
    /* 0x1E */ s16 savedHp;
};

struct EnemyStatsEntry {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u16 attack;
    /* 0x04 */ s16 defense;
    /* 0x06 */ s16 agility;
    /* 0x08 */ s8 vulnerableKind;
    /* 0x09 */ u8 dropCharacter;
    /* 0x0A */ u8 dropCategoryHundreds;
    /* 0x0B */ u8 dropTensOnes;
    /* 0x0C */ u8 pad_0C[0x9];
    /* 0x15 */ u8 actionSeconds;
    /* 0x16 */ u16 typeParam1;
    /* 0x18 */ u8 pad_18[0x5];
    /* 0x1D */ u8 restSeconds;
    /* 0x1E */ s16 typeParam2;
    /* 0x20 */ s16 defaultHomeRange;
    /* 0x22 */ s16 defaultRange1;
    /* 0x24 */ s16 defaultRange2;
    /* 0x26 */ u8 pad_26[0xA];
};

struct EnemyDropDigits {
    /* 0x00 */ s8 itemCharacter;
    /* 0x01 */ s8 itemCategory;
    /* 0x02 */ s8 itemHundreds;
    /* 0x03 */ s8 itemTens;
    /* 0x04 */ s8 itemOnes;
};

struct EnemyStatsStats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u16 maxHp;
    /* 0x04 */ u8 pad_04[0x10];
    /* 0x14 */ u16 attack;
    /* 0x16 */ u16 special;
    /* 0x18 */ u16 defense;
    /* 0x1A */ u16 agility;
    /* 0x1C */ u8 pad_1C[0x14];
    /* 0x30 */ u8 vulnerableKind;
};

struct Entity01Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x2];
    /* 0x06 */ s8 enemyType;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ s32 *animIds;
};

struct Entity01Info {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ u8 enemyType;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ struct Entity01Info2 *animSet;
};

struct Entity01Info2 {
    /* 0x00 */ u8 idleAnim;
    /* 0x01 */ u8 walkAnim;
    /* 0x02 */ u8 attackAnim;
};

struct Entity03Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u16 hitResultCode;
    /* 0x08 */ u16 lastHp;
};

struct Entity03Stats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity06Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x2];
    /* 0x06 */ u16 hitResultCode;
    /* 0x08 */ u16 lastHp;
};

struct Entity06Info {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
};

struct Entity06Stats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity09Data {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ s8 enemyType;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ s32 *animSet;
};

struct Entity09Info {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ u8 *animSet;
};

struct Entity09Info2 {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u8 pad_02[0x2];
    /* 0x04 */ s8 direction;
};

struct Entity0AData {
    /* 0x00 */ s32 timerAndFlags;
    /* 0x04 */ u8 pad_04[0x2];
    /* 0x06 */ u8 enemyType;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ void *animSet;
};

struct Entity0BData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s16 actionTimer;
    /* 0x0A */ u16 actionInterval;
    /* 0x0C */ u8 variant;
};

struct Entity0BStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ u8 pad_04[0x1C];
    /* 0x20 */ u8 *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity11Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ void *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity14Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ s16 flags;
    /* 0x04 */ u8 pad_04[0x6];
    /* 0x0A */ s8 direction;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ u8 *animSet;
};

struct Entity14Info {
    /* 0x00 */ s16 timer;
    /* 0x02 */ s16 flags;
    /* 0x04 */ s16 targetX;
    /* 0x06 */ s16 targetY;
    /* 0x08 */ s16 targetZ;
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ u8 *animSet;
};

struct Entity18Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ u8 *animSet;
};

struct Entity19Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 direction;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 knockbackCode;
};

struct Entity19Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ void *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity1CData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ s16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ u8 blockedDirs;
    /* 0x09 */ u8 checkDir;
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ s16 jumpDuration;
    /* 0x0E */ u16 waitDuration;
};

struct Entity1CStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ u8 *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity1FData {
    /* 0x00 */ u16 timer;
    /* 0x02 */ s16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s32 fuseTimer;
};

struct Entity21Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s16 spawnTimer;
    /* 0x0A */ u8 statusFlags;
};

struct Entity21Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x12];
    /* 0x14 */ s16 attack;
    /* 0x16 */ u8 pad_16[0x4];
    /* 0x1A */ s16 agility;
    /* 0x1C */ u8 pad_1C[0x10];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity23Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 direction;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ u16 savedHp;
    /* 0x08 */ struct Sprite *overlaySprite;
};

struct Entity23Stats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity26Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 direction;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 slideTimer;
};

struct Entity27Data {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ s16 hitResultCode;
    /* 0x08 */ s16 lastHp;
    /* 0x0A */ s16 slideTimer;
};

struct Entity27Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity2AData {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ s16 hitResultCode;
    /* 0x08 */ u16 lastHp;
    /* 0x0A */ s16 slideTimer;
};

struct Entity2AInfo {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
};

struct Entity2AInfo2 {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ s16 slideTimer;
};

struct Entity2AInfo3 {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
};

struct Entity2AInfo4 {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
};

struct Entity2AInfo5 {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u8 pad_02[0x2];
    /* 0x04 */ s16 direction;
};

struct Entity2AInfo6 {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
};

struct Entity2AStats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity2DAnimSet {
    /* 0x00 */ u8 idleAnim;
    /* 0x01 */ u8 walkAnim;
    /* 0x02 */ u8 attackAnim;
};

struct Entity2DData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ s16 flags;
    /* 0x04 */ s16 targetX;
    /* 0x06 */ s16 targetY;
    /* 0x08 */ s16 targetZ;
    /* 0x0A */ u8 direction;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ struct Entity2DAnimSet *animSet;
};

struct Entity30Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s32 *animSet;
};

struct Entity31Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 direction;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 timer2;
};

struct Entity31Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ u8 *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity33Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 flags;
    /* 0x08 */ struct Entity *child;
    /* 0x0C */ struct Entity *hitPlayer;
};

struct Entity35Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ struct Entity *directionOrPlayer;
    /* 0x08 */ s32 flags;
};

struct Entity35Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity36Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s16 flags;
    /* 0x04 */ u8 pad_04[0x1];
    /* 0x05 */ s8 fixedDirection;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ u8 *projectile;
};

struct Entity36Info {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ s8 fixedDirection;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s32 projectile;
};

struct Entity36Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x12];
    /* 0x14 */ s16 attack;
    /* 0x16 */ u8 pad_16[0x4];
    /* 0x1A */ s16 agility;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ void *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity37Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s16 direction;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ struct Entity *target;
};

struct Entity39Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 heading;
    /* 0x05 */ s8 nextSubstate;
    /* 0x06 */ u8 spawnCountdown;
    /* 0x07 */ s8 childSignal;
    /* 0x08 */ s8 childCount;
    /* 0x09 */ s8 stepCountdown;
    /* 0x0A */ s8 returnSubstateOrShotCount;
    /* 0x0B */ s8 wallType;
    /* 0x0C */ struct Entity *linkedEntity;
};

struct Entity3AData {
    /* 0x00 */ s32 stretchTimerOrOrbitAngle;
    /* 0x04 */ s32 orbitRadiusOrPartFlags;
    /* 0x08 */ s32 recoverTimer;
    /* 0x0C */ s32 command;
};

struct Entity3AInfo2 {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 pad_02[0x2E];
    /* 0x30 */ s32 flags;
};

struct Entity3AWork {
    /* 0x00 */ s16 counter;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ s8 waveIndex;
    /* 0x06 */ s16 counter2;
    /* 0x08 */ s8 partAnim;
    /* 0x09 */ s8 nextSubstate;
    /* 0x0A */ s8 minionCount;
    /* 0x0B */ s8 effectTick;
    /* 0x0C */ s8 shotsLeft;
    /* 0x0D */ s8 hpRefillsLeft;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ struct Entity *heldPlayer;
    /* 0x14 */ struct Entity *cameraFollower;
    /* 0x18 */ struct Entity *attackEffect;
    /* 0x1C */ struct Entity *part0;
    /* 0x20 */ struct Entity *part1;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ struct Entity *offscreenArrow;
    /* 0x30 */ s32 minionType;
    /* 0x34 */ u8 pad_34[0x200];
    /* 0x234 */ void *spawnedEntities[8];
};

struct Entity3BData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 direction;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ s16 returnHomeTimer;
    /* 0x08 */ struct Entity *effect;
};

struct Entity3BPlacement {
    /* 0x00 */ u8 pad_00[0x3];
    /* 0x03 */ s8 homeY;
    /* 0x04 */ s16 homeX;
    /* 0x06 */ s16 homeZ;
};

struct Entity3BStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ struct Entity3BPlacement *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity3CData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ s8 attackPhase;
    /* 0x06 */ s8 chargesLeft;
    /* 0x07 */ s8 actionStep;
    /* 0x08 */ s16 hpThreshold;
    /* 0x0A */ s16 rotation;
    /* 0x0C */ s16 pullPercent;
    /* 0x0E */ s16 pullCooldown;
};

struct Entity3DData {
    /* 0x00 */ s16 timerOrSpeed;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 targetDirection;
    /* 0x05 */ u8 effectPower;
    /* 0x06 */ s16 coastTimeOrSweepAngle;
    /* 0x08 */ s16 restOrShotDelay;
    /* 0x0A */ s16 dashesLeft;
    /* 0x0C */ struct Sprite *groundSprite;
};

struct Entity3EData {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 angle;
    /* 0x05 */ u8 angleToPlayer;
    /* 0x06 */ s8 partCommands;
    /* 0x07 */ s8 chainActive;
    /* 0x08 */ s16 hpThreshold;
    /* 0x0A */ u16 timer2;
    /* 0x0C */ s16 scaleX;
    /* 0x0E */ u8 knockbackTimer;
};

struct Entity3FAngles {
    /* 0x00 */ s16 angle0;
    /* 0x02 */ s16 angle1;
    /* 0x04 */ s16 angle2;
    /* 0x06 */ s16 angle3;
    /* 0x08 */ s16 angle4;
    /* 0x0A */ s16 angle5;
};

struct Entity3FData {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 angle;
    /* 0x05 */ u8 formationPhase;
    /* 0x06 */ u8 childNumberOrAngle;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ struct Entity *linkedEntity;
    /* 0x0C */ u8 squashPhase;
    /* 0x0D */ u8 pad_0D[0x1];
    /* 0x0E */ s16 orbitRadiusOrTimer;
};

struct Entity3FInfo {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 angle;
    /* 0x05 */ s8 formationPhase;
    /* 0x06 */ s8 childNumberOrAngle;
    /* 0x07 */ s8 nextSubstate;
    /* 0x08 */ struct Entity *linkedEntity;
    /* 0x0C */ s16 squashPhaseOrShotCounter;
    /* 0x0E */ s16 orbitRadiusOrTimer;
};

struct Entity46Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ s32 sightLength;
    /* 0x08 */ struct Entity *sightBlocker;
    /* 0x0C */ struct Entity *heldPlayer;
};

struct Entity51Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 orbitAngle;
    /* 0x08 */ s32 orbitRadius;
    /* 0x0C */ struct Entity *owner;
};

struct Entity52Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ s16 returnTime;
    /* 0x04 */ s16 hitCooldown;
    /* 0x06 */ s16 returnAngle;
    /* 0x08 */ struct Entity *owner;
    /* 0x0C */ s32 launchAngle;
};

struct Entity52Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x12];
    /* 0x14 */ u16 attack;
    /* 0x16 */ u16 special;
    /* 0x18 */ u8 pad_18[0x2];
    /* 0x1A */ u16 agility;
};

struct Entity53Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x12];
    /* 0x14 */ u16 attack;
    /* 0x16 */ u16 special;
    /* 0x18 */ u8 pad_18[0x2];
    /* 0x1A */ u16 agility;
};

struct Entity55Data {
    /* 0x00 */ s32 lifeTimer;
    /* 0x04 */ s32 pushRatio;
    /* 0x08 */ s32 flags;
    /* 0x0C */ struct Entity *owner;
};

struct Entity57Data {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ struct Entity *parent;
    /* 0x08 */ s16 moveTimer;
    /* 0x0A */ s16 knockbackTimer;
    /* 0x0C */ u8 lastPartCommand;
    /* 0x0D */ u8 angle;
    /* 0x0E */ s8 moveSeconds;
    /* 0x0F */ s8 restSeconds;
};

struct Entity59Data {
    /* 0x00 */ struct Entity *owner;
    /* 0x04 */ struct Entity *otherEnd;
    /* 0x08 */ s32 flags;
};

struct Entity62Data {
    /* 0x00 */ u16 timerOrSpeed;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ u8 pad_05[0x3];
    /* 0x08 */ struct Entity *heldPlayer;
    /* 0x0C */ struct Sprite *extraSprite;
};

struct Entity62Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ u8 pad_04[0x1C];
    /* 0x20 */ void *placement;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ s16 gaugeTimer;
    /* 0x2E */ u8 pad_2E[0x2];
    /* 0x30 */ s8 vulnerableKind;
};

struct Entity64Data {
    /* 0x00 */ s32 phase;
    /* 0x04 */ s32 lifeTimer;
    /* 0x08 */ s32 pulseAngle;
    /* 0x0C */ s32 scale;
};

struct Entity65Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ struct Entity *target;
    /* 0x08 */ s32 duration;
    /* 0x0C */ s32 amount;
};

struct Entity65Stats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ u8 pad_04[0x28];
    /* 0x2C */ s16 gaugeTimer;
};

struct Entity66Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ struct Entity *target;
    /* 0x08 */ s32 duration;
    /* 0x0C */ s32 attackBonus;
};

struct Entity67Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ struct Entity *target;
    /* 0x08 */ s32 duration;
    /* 0x0C */ s32 amount;
};

struct Entity68Data {
    /* 0x00 */ s32 speed;
    /* 0x04 */ s32 speedDivisor;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ struct Entity *target;
};

struct Entity6AData {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ struct FileData *archive;
    /* 0x08 */ s32 uploadOffset;
    /* 0x0C */ s8 paletteCounter;
    /* 0x0D */ s8 fileIndex;
    /* 0x0E */ s8 blendToggle;
    /* 0x0F */ s8 blendCounter;
};

struct SavedDisplayRegisters {
    /* 0x00 */ s32 bg1Tilemap;
    /* 0x04 */ u16 dispcnt;
    /* 0x06 */ u16 bldcnt;
    /* 0x08 */ u16 bldalpha;
    /* 0x0A */ u16 bg2cnt;
    /* 0x0C */ u16 win0h;
    /* 0x0E */ u16 win0v;
    /* 0x10 */ u16 bg2hofs;
    /* 0x12 */ u16 bg2vofs;
    /* 0x14 */ u16 winin;
    /* 0x16 */ u16 winout;
};

struct Entity6BData {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x2];
    /* 0x06 */ s8 childIndex;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ struct Entity *parent;
};

struct Entity6CData {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 pushPercent;
    /* 0x08 */ s32 paletteTimer;
    /* 0x0C */ s32 pushCooldown;
};

struct Entity6CPartOffsets {
    /* 0x00 */ s8 part0X;
    /* 0x01 */ s8 part0Z;
    /* 0x02 */ s8 part1X;
    /* 0x03 */ s8 part1Z;
    /* 0x04 */ s8 part2X;
    /* 0x05 */ s8 part2Z;
    /* 0x06 */ s8 part3X;
    /* 0x07 */ s8 part3Z;
};

struct Entity6EData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ struct Entity *parent;
    /* 0x08 */ s32 closing;
    /* 0x0C */ s32 uploadOffset;
};

struct Entity6FData {
    /* 0x00 */ struct Entity *targetEntity;
    /* 0x04 */ u8 offscreenCheck[6];
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ s32 removeRequested;
};

struct Entity70Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s32 orbitRadius;
    /* 0x08 */ u16 angle;
    /* 0x0A */ s16 spawnAngle;
    /* 0x0C */ struct Entity *owner;
};

struct Entity72Data {
    /* 0x00 */ s32 cellX;
    /* 0x04 */ s32 cellY;
    /* 0x08 */ s32 cellFlags;
    /* 0x0C */ s32 timer;
};

struct Entity73Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 uploadOffset;
    /* 0x08 */ struct FileData *archive;
    /* 0x0C */ u8 frame;
    /* 0x0D */ u8 shownFrame;
    /* 0x0E */ u8 frameTimer;
    /* 0x0F */ u8 timer2;
};

struct Entity74Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 angle;
    /* 0x05 */ u8 pad_05[0x2];
    /* 0x07 */ u8 childSignal;
    /* 0x08 */ struct Entity *parent;
    /* 0x0C */ struct Entity *heldPlayer;
};

struct Entity77Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 recoverTimer;
    /* 0x0C */ s32 paletteTimer;
};

struct Entity77Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
};

struct Entity78Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 flags;
    /* 0x08 */ s32 recoverTimer;
    /* 0x0C */ s32 paletteTimer;
};

struct Entity78Stats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
};

struct Entity7AData {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 orbitAngleOffset;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 launchRequest;
};

struct Entity7BData {
    /* 0x00 */ s32 frameCount;
    /* 0x04 */ s32 startSpeed;
    /* 0x08 */ s32 radius;
    /* 0x0C */ s32 radiusSpeed;
};

struct Entity7CData {
    /* 0x00 */ s32 partBelow;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s16 partHeight;
};

struct BestiaryPreviewWork {
    /* 0x00 */ struct Sprite *sprite0;
    /* 0x04 */ struct Sprite *sprite1;
    /* 0x08 */ struct Sprite *sprite2;
    /* 0x0C */ struct Sprite *sprite3;
    /* 0x10 */ struct Sprite *sprite4;
    /* 0x14 */ u8 pad_14[0xC];
    /* 0x20 */ s32 offset0X;
    /* 0x24 */ s32 offset0Y;
    /* 0x28 */ s32 offset0Z;
    /* 0x2C */ s32 offset1X;
    /* 0x30 */ s32 offset1Y;
    /* 0x34 */ s32 offset1Z;
    /* 0x38 */ s32 offset2X;
    /* 0x3C */ s32 offset2Y;
    /* 0x40 */ s32 offset2ZOrPartHeight;
    /* 0x44 */ s32 offset3X;
    /* 0x48 */ s32 offset3Y;
    /* 0x4C */ s32 offset3ZOrPartHeight;
    /* 0x50 */ s32 offset4X;
    /* 0x54 */ s32 offset4Y;
    /* 0x58 */ s32 offset4ZOrPartHeight;
    /* 0x5C */ u8 pad_5C[0x24];
    /* 0x80 */ s32 stepOrTimer;
    /* 0x84 */ s32 timerOrAngle;
    /* 0x88 */ s32 motionParam;
    /* 0x8C */ s32 velocityY;
    /* 0x90 */ s32 waitTimerOrFallSpeed;
};

struct Entity7CWork {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ s8 direction;
    /* 0x05 */ s8 animRestartRequest;
    /* 0x06 */ s8 animAction;
    /* 0x07 */ s8 partCommands;
    /* 0x08 */ s32 spawnX;
    /* 0x0C */ s32 spawnY;
    /* 0x10 */ s32 spawnZ;
    /* 0x14 */ u16 sideToggle;
    /* 0x16 */ u16 trailSpawnCount;
    /* 0x18 */ s16 entity80Count;
    /* 0x1A */ u8 pad_1A[0x2];
    /* 0x1C */ s32 partCount;
    /* 0x20 */ u8 *parts[8];
    /* 0x40 */ u8 *arms[2];
};

struct Entity7DData {
    /* 0x00 */ struct Entity *partBelow;
    /* 0x04 */ struct Entity *partAbove;
    /* 0x08 */ s16 timer;
    /* 0x0A */ s16 flags;
    /* 0x0C */ s16 partHeight;
    /* 0x0E */ u8 tiltAngle;
    /* 0x0F */ u8 angle;
};

struct Entity7DWork {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x3];
    /* 0x07 */ s8 partCommands;
    /* 0x08 */ u8 pad_08[0x14];
    /* 0x1C */ s32 partCount;
    /* 0x20 */ u8 *parts[8];
};

struct Entity7FData {
    /* 0x00 */ struct Entity *partBelow;
    /* 0x04 */ struct Entity *partAbove;
    /* 0x08 */ s16 timer;
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ s16 partHeight;
    /* 0x0E */ u8 tiltAngle;
};

struct Entity80Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 direction;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 lifeTimer;
};

struct Entity83Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ struct Entity *owner;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 knockbackTimer;
};

struct Entity84Data {
    /* 0x00 */ struct Entity *owner;
    /* 0x04 */ struct Entity *cameraTarget;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 mode;
};

struct Entity85Data {
    /* 0x00 */ struct Entity *partBelow;
    /* 0x04 */ struct Entity *partAbove;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ s16 partHeight;
    /* 0x0E */ u8 tiltAngle;
};

struct Entity86Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 chainLinks;
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 flags;
};

struct Entity86Info {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
};

struct Entity86Work {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x1];
    /* 0x05 */ u8 animRestartRequest;
    /* 0x06 */ u8 pad_06[0x1];
    /* 0x07 */ s8 partCommands;
    /* 0x08 */ u8 pad_08[0x38];
    /* 0x40 */ s32 leftArm;
    /* 0x44 */ s32 rightArm;
    /* 0x48 */ s32 chainReleased;
};

struct Entity87Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 timer;
    /* 0x0C */ s32 flags;
};

struct Entity89Data {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 mirrored;
    /* 0x08 */ s32 flags;
};

struct Entity8BData {
    /* 0x00 */ struct Entity *spawnedEntity;
    /* 0x04 */ s32 resultPtr;
    /* 0x08 */ s32 spawnedY;
    /* 0x0C */ s32 scaleX;
};

struct Entity8CData {
    /* 0x00 */ s32 removeRequested;
    /* 0x04 */ s32 loopCount;
    /* 0x08 */ struct Entity *followTarget;
    /* 0x0C */ s32 lifeTimer;
};

struct Entity8EData {
    /* 0x00 */ s32 removeRequested;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s32 scale;
};

struct DoubleScaleMatrix {
    /* 0x00 */ u16 pa;
    /* 0x02 */ u16 pb;
    /* 0x04 */ u16 pc;
    /* 0x06 */ u16 pd;
};

struct EnlargedMatrix {
    /* 0x00 */ u16 pa;
    /* 0x02 */ u16 pb;
    /* 0x04 */ u16 pc;
    /* 0x06 */ u16 pd;
};

struct Entity97Data {
    /* 0x00 */ struct Entity *liftedEntity;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 height;
    /* 0x0C */ s32 scale;
};

struct EntityA1Data {
    /* 0x00 */ struct Entity *cameraTarget;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 direction;
};

struct EntityA2Data {
    /* 0x00 */ s16 timer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ struct Entity *owner;
};

struct ScaleMatrix {
    /* 0x00 */ u16 pa;
    /* 0x02 */ u16 pb;
    /* 0x04 */ u16 pc;
    /* 0x06 */ u16 pd;
};

struct EntityA2Info2 {
    /* 0x00 */ u8 pad_00[0x2F];
    /* 0x2F */ s8 direction;
    /* 0x30 */ u8 pad_30[0x4];
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ u8 pad_38[0x10];
    /* 0x48 */ s32 scale;
};

struct EntityA3Data {
    /* 0x00 */ s16 lifeTimer;
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 angle;
    /* 0x05 */ s8 turnSpeed;
    /* 0x06 */ u8 pad_06[0x1];
    /* 0x07 */ u8 childSignal;
    /* 0x08 */ struct Entity *owner;
};

struct EntityAAData {
    /* 0x00 */ struct Entity *parent;
    /* 0x04 */ s32 persistent;
};

struct EntityB5Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 interval;
    /* 0x08 */ s32 callback;
};

struct EntityMotion {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ s32 velX;
    /* 0x14 */ s32 velY;
    /* 0x18 */ s32 velZ;
    /* 0x1C */ s32 accelX;
    /* 0x20 */ s32 accelY;
    /* 0x24 */ s32 accelZ;
};

struct EntityInfo2 {
    /* 0x00 */ u16 hp;
    /* 0x02 */ u16 maxHp;
    /* 0x04 */ u8 pad_04[0x10];
    /* 0x14 */ u16 attack;
    /* 0x16 */ u16 special;
    /* 0x18 */ s16 defense;
    /* 0x1A */ s16 agility;
    /* 0x1C */ u8 pad_1C[0x14];
    /* 0x30 */ s8 vulnerableKind;
};

struct EntityInfo3 {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x1F];
    /* 0x2F */ s8 direction;
};

struct EntityTypeInfo {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 (*spawnFunc)();
    /* 0x08 */ u8 pad_08[0x1];
    /* 0x09 */ u8 directionAndAnimGroup;
    /* 0x0A */ u8 attackIndex;
    /* 0x0B */ u8 typeFlags;
};

struct EventReplayMenu {
    /* 0x00 */ u8 *graphicsArchive;
    /* 0x04 */ struct FileData *eventCodes;
    /* 0x08 */ struct FileData *eventNames;
    /* 0x0C */ u8 pad_0C[0x8];
    /* 0x14 */ s8 state;
    /* 0x15 */ u8 fadeLevel;
    /* 0x16 */ s8 returnToEvents;
    /* 0x17 */ s8 mainCursor;
    /* 0x18 */ u8 arrowTimer;
    /* 0x19 */ u8 clearedWithArrowTimer;
    /* 0x1A */ s8 prevEventCursor;
    /* 0x1B */ s8 startEvent;
    /* 0x1C */ s8 chapterCursor;
    /* 0x1D */ s8 chapterScroll;
    /* 0x1E */ u8 eventCursor;
    /* 0x1F */ s8 eventScroll;
    /* 0x20 */ s16 chapterWindowWidth;
    /* 0x22 */ s16 eventNameWidth;
    /* 0x24 */ s16 chapterCount;
    /* 0x26 */ s16 eventCount;
    /* 0x28 */ s16 chapterIds[0xC];
    /* 0x40 */ s16 chapterEvents[1][0x40];
    /* 0xC0 */ u8 pad_C0[0x380];
    /* 0x440 */ s16 extraEvents[0x100];
    /* 0x640 */ s16 chapterEventCounts[9];
    /* 0x652 */ u8 pad_652[0x6];
    /* 0x658 */ s32 textTile;
    /* 0x65C */ s32 windowX;
    /* 0x660 */ u8 pad_660[0x800];
    /* 0xE60 */ u8 graphicBuffer[4];
};

struct EventReplayWork {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u32 *eventCodes;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ u16 savedScreenWidth;
    /* 0x0E */ u16 savedScreenHeight;
    /* 0x10 */ s16 bgScrollX;
    /* 0x12 */ s16 bgScrollY;
    /* 0x14 */ s8 state;
    /* 0x15 */ u8 pad_15[0x1];
    /* 0x16 */ s8 returnToEvents;
    /* 0x17 */ u8 pad_17[0x4];
    /* 0x1B */ s8 startEvent;
    /* 0x1C */ s8 chapterCursor;
    /* 0x1D */ u8 pad_1D[0x1];
    /* 0x1E */ s8 eventCursor;
    /* 0x1F */ u8 pad_1F[0x9];
    /* 0x28 */ s16 chapterIds[0xC];
    /* 0x40 */ s16 chapterEvents[1][0x40];
    /* 0xC0 */ u8 pad_C0[0x598];
    /* 0x658 */ s32 textTile;
};

struct ExitDoorData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 openOffsetZ;
    /* 0x0C */ struct MapObjectRecord *record;
};

struct ExpOrbData {
    /* 0x00 */ s32 bouncesLeft;
    /* 0x04 */ s32 lifetime;
    /* 0x08 */ s32 visible;
    /* 0x0C */ s32 tile;
};

struct Fader {
    /* 0x00 */ u16 timer;
    /* 0x02 */ u16 duration;
    /* 0x04 */ u16 flags;
};

struct FaderControl {
    /* 0x00 */ u16 timer;
    /* 0x02 */ s16 duration;
    /* 0x04 */ u16 flags;
};

struct FlameData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 wavePhase;
    /* 0x08 */ s32 canHit;
    /* 0x0C */ struct ShooterEntity *owner;
};

struct FlameStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ s32 originX;
    /* 0x24 */ s32 originZ;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s32 attackPhase;
};

struct FloorGridInitDmaRegs {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dst;
    /* 0x08 */ volatile u32 cnt;
};

struct FloorGridResetDmaRegs {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dst;
    /* 0x08 */ volatile u32 cnt;
};

struct MapCommand {
    /* 0x00 */ u8 command;
    /* 0x01 */ u8 worldDigit;
    /* 0x02 */ u8 indexDigit;
    /* 0x03 */ u8 partDigit;
    /* 0x04 */ u8 terminator;
};

struct GameState {
    /* 0x00 */ s8 mode;
    /* 0x01 */ s8 modeStep;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 menuMode;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s16 mapWidth;
    /* 0x0A */ s16 mapHeight;
    /* 0x0C */ u8 pad_0C[0xB4];
    /* 0xC0 */ struct MapTriggerLayout *objectList;
    /* 0xC4 */ u8 pad_C4[0x4];
    /* 0xC8 */ struct EnemyListHeader *enemyList;
    /* 0xCC */ s8 world;
    /* 0xCD */ s8 stage;
    /* 0xCE */ s8 area;
    /* 0xCF */ s8 entrance;
    /* 0xD0 */ u8 nextWorld;
    /* 0xD1 */ u8 nextStage;
    /* 0xD2 */ u8 nextArea;
    /* 0xD3 */ u8 nextEntrance;
    /* 0xD4 */ u8 mapChangeRequested;
    /* 0xD5 */ u8 mapExitId;
    /* 0xD6 */ s8 returnMode;
    /* 0xD7 */ s8 cutscenePart;
    /* 0xD8 */ u16 timer3Fired;
    /* 0xDA */ u16 unk_DA;
    /* 0xDC */ u16 cameraOffsetX;
    /* 0xDE */ u16 cameraOffsetY;
    /* 0xE0 */ u8 pad_E0[0x4];
    /* 0xE4 */ s16 viewWidth;
    /* 0xE6 */ s16 viewHeight;
    /* 0xE8 */ u16 unk_E8;
    /* 0xEA */ u16 unk_EA;
    /* 0xEC */ u8 pad_EC[0x1];
    /* 0xED */ u8 hudPlayerIndex;
    /* 0xEE */ u8 unk_EE;
    /* 0xEF */ u8 hudUpdateDisabled;
    /* 0xF0 */ u8 updatedEntityCount;
    /* 0xF1 */ u8 lastUpdatedEntityCount;
    /* 0xF2 */ u8 charSwitchDisabled;
    /* 0xF3 */ u8 pad_F3[0x1];
    /* 0xF4 */ s8 currentPortrait;
    /* 0xF5 */ s8 defaultPortrait;
    /* 0xF6 */ u16 displayControl;
    /* 0xF8 */ u8 unk_F8;
    /* 0xF9 */ s8 buttonSetting;
    /* 0xFA */ u8 messagesEnabled;
    /* 0xFB */ u8 transitionActive;
    /* 0xFC */ u16 shoulderKey1;
    /* 0xFE */ u16 shoulderKey2;
    /* 0x100 */ u8 pad_100[0x1];
    /* 0x101 */ u8 disguisesRevealed;
    /* 0x102 */ u8 transitionNextMode;
    /* 0x103 */ u8 exitDoorState;
    /* 0x104 */ u8 hitParticleBursts;
    /* 0x105 */ u8 windowFrame;
    /* 0x106 */ s8 enemiesStopped;
    /* 0x107 */ s8 eventContext;
    /* 0x108 */ u32 fadedPlayersMask;
    /* 0x10C */ struct Entity *speechTextEntity;
    /* 0x110 */ s32 unk_110;
    /* 0x114 */ u8 pad_114[0x8];
    /* 0x11C */ u8 scrollDirty;
    /* 0x11D */ s8 scrollEnabled;
    /* 0x11E */ s8 shadowBlendEnabled;
    /* 0x11F */ u8 stageTitleId;
    /* 0x120 */ u8 stageResult;
    /* 0x121 */ s8 soundModeRequest;
    /* 0x122 */ s8 timedPortraitActive;
    /* 0x123 */ u8 doorTransitionActive;
    /* 0x124 */ s32 unk_124;
    /* 0x128 */ u8 pad_128[0x4];
    /* 0x12C */ s16 shakeX;
    /* 0x12E */ s16 shakeY;
    /* 0x130 */ struct Entity *entities;
    /* 0x134 */ struct Entity *playerEntity;
    /* 0x138 */ u8 pad_138[0x20];
    /* 0x158 */ s32 activeCharacter;
    /* 0x15C */ u8 pad_15C[0x4];
    /* 0x160 */ s32 money;
    /* 0x164 */ s32 stageMoney;
    /* 0x168 */ u8 keyCountA;
    /* 0x169 */ u8 keyCountB;
    /* 0x16A */ u8 quickItem;
    /* 0x16B */ u8 timeFreezeFlags;
    /* 0x16C */ u32 frameCounter;
    /* 0x170 */ s32 hblankDmaSrc[2];
    /* 0x178 */ s32 hblankDmaDest[2];
    /* 0x180 */ s32 hblankDmaControl[2];
    /* 0x188 */ s8 hblankDmaEnabled;
    /* 0x189 */ s8 hblankDmaBuffer;
    /* 0x18A */ u8 waveLayer;
    /* 0x18B */ u8 hitVoiceCounter;
    /* 0x18C */ s32 scrollUpdateCount;
    /* 0x190 */ u8 pad_190[0x4];
    /* 0x194 */ u8 blendEva;
    /* 0x195 */ u8 blendEvb;
    /* 0x196 */ u8 currentSection;
    /* 0x197 */ u8 pad_197[0x1];
    /* 0x198 */ struct Entity *cameraTarget;
    /* 0x19C */ struct Entity *attachedEntity;
    /* 0x1A0 */ u8 innCommand;
    /* 0x1A1 */ u8 innTownDigit;
    /* 0x1A2 */ u8 innDigit;
    /* 0x1A3 */ u8 innPartDigit;
};

struct GaugeFlashData {
    /* 0x00 */ s32 graphic;
    /* 0x04 */ s32 paletteSlot;
    /* 0x08 */ s32 paletteCount;
};

struct PaletteRotateDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct PaletteCycleDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct AttackRecord {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 pad_01[0xB];
    /* 0x0C */ u16 radius;
    /* 0x0E */ u16 height;
    /* 0x10 */ u8 pad_10[0x14];
};

struct HitParticleData {
    /* 0x00 */ s32 lifetime;
    /* 0x04 */ s32 delay;
    /* 0x08 */ s32 burstIndex;
    /* 0x0C */ s32 anim;
};

struct HitParticlesInfo {
    /* 0x00 */ s32 anim0;
    /* 0x04 */ s32 anim1;
    /* 0x08 */ s32 anim2;
    /* 0x0C */ s32 anim3;
};

struct HudCharacterRecord {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s16 specialGauge;
    /* 0x06 */ s16 maxSpecialGauge;
    /* 0x08 */ u8 pad_08[0xC];
    /* 0x14 */ s16 level;
    /* 0x16 */ s16 exp;
    /* 0x18 */ s16 expToNextLevel;
    /* 0x1A */ u8 pad_1A[0x10];
    /* 0x2A */ s16 shownHp;
    /* 0x2C */ s16 shownMaxHp;
    /* 0x2E */ s16 shownSpecialGauge;
    /* 0x30 */ s16 shownMaxSpecialGauge;
    /* 0x32 */ s16 shownExp;
    /* 0x34 */ s16 shownMoney;
};

struct HudPlayerStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
    /* 0x04 */ u8 pad_04[0x1C];
    /* 0x20 */ struct HudCharacterRecord *characterRecord;
};

struct InnData {
    /* 0x00 */ s32 timerOrChoice;
    /* 0x04 */ struct FileData *cursorTimerOrItemName;
    /* 0x08 */ s32 stateAfterFadeIn;
    /* 0x0C */ s32 price;
};

struct InnInfo {
    /* 0x00 */ u8 pad_00[0x1];
    /* 0x01 */ u8 townDigit;
    /* 0x02 */ u8 innDigit;
};

struct Input {
    /* 0x00 */ u8 pauseFlags[8];
    /* 0x08 */ volatile u16 heldKeys;
    /* 0x0A */ volatile u16 pressedKeys;
    /* 0x0C */ volatile u16 repeatKeys;
    /* 0x0E */ volatile u16 releasedKeys;
    /* 0x10 */ u16 repeatConfig[4];
    /* 0x18 */ u16 keyHoldFrames[0x10];
    /* 0x38 */ s32 vblankCallback;
    /* 0x3C */ s32 hblankCallback;
    /* 0x40 */ s32 unusedCallback;
    /* 0x44 */ s32 timer3Callback;
    /* 0x48 */ volatile u16 frameEndVCount;
    /* 0x4A */ u8 pad_4A[0x6];
    /* 0x50 */ s16 vblankCount;
    /* 0x52 */ u8 pad_52[0x4];
    /* 0x56 */ s16 randomSeed;
    /* 0x58 */ s16 unk_58;
    /* 0x5A */ u8 pad_5A[0x8];
    /* 0x62 */ s16 scrollX;
    /* 0x64 */ s16 scrollY;
};

struct VBlankDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct InventoryInfo {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
    /* 0x05 */ u8 terminator;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ volatile s32 fillValue;
};

struct CharacterInventorySetup {
    /* 0x00 */ u16 stats[7];
    /* 0x0E */ s16 equippedWeapon;
    /* 0x10 */ u16 weaponCount;
    /* 0x12 */ u8 pad_12[0x42];
    /* 0x54 */ u32 newWeaponBits;
    /* 0x58 */ s16 equippedArmor;
    /* 0x5A */ u16 armorCount;
    /* 0x5C */ u8 pad_5C[0x40];
    /* 0x9C */ u32 newArmorBits;
    /* 0xA0 */ s16 wornAccessories[2];
};

struct MenuCharacter {
    /* 0x00 */ u16 level;
    /* 0x02 */ u8 pad_02[0x2];
    /* 0x04 */ s16 pointsAT;
    /* 0x06 */ s16 pointsSP;
    /* 0x08 */ s16 pointsDF;
    /* 0x0A */ s16 pointsAG;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ u16 weaponCount;
    /* 0x12 */ u16 weapons[0x21];
    /* 0x54 */ u32 newWeaponBits;
    /* 0x58 */ u8 pad_58[0x48];
    /* 0xA0 */ u16 wornAccessories[2];
};

struct ArmorCode {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct WeaponRecordId {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct ArmorRecordId {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct AccessoryRecordId {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct ItemIdKey {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct ItemRecordId {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 pad_01[0x1];
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct WeaponRecord {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 pad_01[0x1];
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
    /* 0x05 */ u8 pad_05[0x15];
    /* 0x1A */ u16 limitAT;
    /* 0x1C */ u16 limitSP;
};

struct WeaponIdKey {
    /* 0x00 */ u8 character;
    /* 0x01 */ u8 category;
    /* 0x02 */ u8 digit1;
    /* 0x03 */ u8 digit2;
    /* 0x04 */ u8 digit3;
};

struct KlonoaAttack5Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 angle;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 lifetime;
};

struct KlonoaAttack7Data {
    /* 0x00 */ s32 scale;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 lifetime;
};

struct KlonoaShot1Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 alongXOrReturnStep;
    /* 0x08 */ s32 launchVelocityOrHitTimer;
    /* 0x0C */ struct Entity *owner;
};

struct KlonoaShot2Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 angle;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ struct Entity *owner;
};

struct KlonoaShot2Stats {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ s32 returnDuration;
    /* 0x24 */ s32 returnStep;
    /* 0x28 */ s32 returnFrames;
};

struct KlonoaShot3Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 angle;
    /* 0x08 */ s32 speedStep;
    /* 0x0C */ struct Entity *owner;
};

struct KlonoaShot3Stats {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ s32 returnDuration;
    /* 0x24 */ s32 returnStep;
    /* 0x28 */ s32 returnFrames;
};

struct KlonoaShot4Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 alongXOrReturnStep;
    /* 0x08 */ s32 launchVelocity;
    /* 0x0C */ struct Entity *owner;
};

struct KlonoaShot4Stats {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ s32 hasHit;
    /* 0x24 */ u8 pad_24[0x2];
    /* 0x26 */ s8 shotCount;
    /* 0x27 */ u8 characterIndex;
};

struct KlonoaShot6Data {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 angleOrReturnStep;
    /* 0x08 */ struct Entity *target;
    /* 0x0C */ struct Entity *owner;
};

struct KlonoaShot6Stats {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ s32 returnDuration;
    /* 0x24 */ s32 returnStep;
    /* 0x28 */ s32 returnFrames;
};

struct LcdShadowBgEntry {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ struct FileData *graphic;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ s32 tilemap;
};

struct LockedDoorData {
    /* 0x00 */ s32 unlockDistance;
    /* 0x04 */ s32 keyType;
    /* 0x08 */ s32 isWide;
    /* 0x0C */ s32 kind;
};

struct CutsceneContext {
    /* 0x00 */ u16 posXOrStoryText;
    /* 0x02 */ u16 posXHigh;
    /* 0x04 */ s32 posYOrGlyphBuffer;
    /* 0x08 */ struct FileData *velXOrCutscene;
    /* 0x0C */ s32 velYOrContexts;
    /* 0x10 */ s32 accelXOrBgTileBuffer;
    /* 0x14 */ s32 accelYOrBgMapBuffer;
    /* 0x18 */ s32 targetXOrVignetteMapBuffer;
    /* 0x1C */ struct FileData *targetYOrDecompressBuffer;
    /* 0x20 */ s32 motionFlags;
    /* 0x24 */ s32 motionTimerOrObjBuffer;
    /* 0x28 */ s32 easeOrPaletteBuffer;
    /* 0x2C */ u8 pad_2C[0x6];
    /* 0x32 */ u16 motionEaseAxes;
    /* 0x34 */ u8 pad_34[0x4];
    /* 0x38 */ s32 motionEaseDuration;
    /* 0x3C */ s32 motionEaseSpeedSquareDelta;
    /* 0x40 */ s32 scaleX;
    /* 0x44 */ s32 scaleY;
    /* 0x48 */ u8 pad_48[0x4];
    /* 0x4C */ s32 scaleVelY;
    /* 0x50 */ u8 pad_50[0x8];
    /* 0x58 */ s32 scaleTargetX;
    /* 0x5C */ s32 scaleTargetY;
    /* 0x60 */ s32 scaleMotionFlags;
    /* 0x64 */ u8 pad_64[0x4C];
    /* 0xB0 */ s32 actorFlags;
    /* 0xB4 */ struct CutsceneCommand *script;
    /* 0xB8 */ struct CutsceneCommand *returnScript;
    /* 0xBC */ s16 actorId;
    /* 0xBE */ s16 graphicId;
    /* 0xC0 */ u16 contentIndex;
    /* 0xC2 */ u16 waitTimer;
    /* 0xC4 */ s32 moveDuration;
    /* 0xC8 */ s32 unk_C8;
    /* 0xCC */ s16 loopCounters[2];
    /* 0xD0 */ s16 actorType;
    /* 0xD2 */ u8 drawPriority;
    /* 0xD3 */ s8 paletteSlot;
    /* 0xD4 */ s16 tileNumber;
    /* 0xD6 */ u8 flip;
    /* 0xD7 */ u8 pad_D7[0x1];
    /* 0xD8 */ struct FileData *palette;
    /* 0xDC */ s8 pivotFlags;
    /* 0xDD */ u8 pictureSlot;
    /* 0xDE */ s8 pictureFrame;
    /* 0xDF */ u8 pad_DF[0x1];
    /* 0xE0 */ struct FileData *text;
    /* 0xE4 */ s32 sceneFlags;
    /* 0xE8 */ s32 deferredFlagCount;
    /* 0xEC */ u8 *deferredFlagCmds[4];
    /* 0xFC */ s32 contextCount;
    /* 0x100 */ struct CutsceneContext *contexts;
    /* 0x104 */ s32 currentContextIndex;
    /* 0x108 */ s32 backgroundId;
    /* 0x10C */ s32 drawListCount;
    /* 0x110 */ u8 pad_110[0x80];
    /* 0x190 */ s32 portraitLoadCount;
    /* 0x194 */ struct StoryText *textRenderer;
    /* 0x198 */ s32 screenFlags;
    /* 0x19C */ u16 letterboxTimer;
    /* 0x19E */ u16 letterboxDuration;
    /* 0x1A0 */ u16 textWindowTimer;
    /* 0x1A2 */ u16 textWindowDuration;
    /* 0x1A4 */ u16 bannerTimer;
    /* 0x1A6 */ u16 bannerDuration;
    /* 0x1A8 */ u16 objGraphicId;
    /* 0x1AA */ u8 pad_1AA[0x2];
    /* 0x1AC */ s8 windowPalette;
    /* 0x1AD */ u8 windowReloadPending;
    /* 0x1AE */ u8 pad_1AE[0x1];
    /* 0x1AF */ u8 bg0Is4bpp;
    /* 0x1B0 */ u8 pad_1B0[0x8];
    /* 0x1B8 */ u8 faders[4][8];
    /* 0x1D8 */ u8 windowMotions[4][0x40];
    /* 0x2D8 */ u16 windowFlags;
    /* 0x2DA */ u16 loadStep;
    /* 0x2DC */ u16 blendTargets;
    /* 0x2DE */ u8 pad_2DE[0x2];
    /* 0x2E0 */ u16 blendAlpha;
    /* 0x2E2 */ u16 brightnessTargets;
    /* 0x2E4 */ s32 bgTileBuffer;
    /* 0x2E8 */ s32 bgMapBuffer;
    /* 0x2EC */ s32 vignetteMapBuffer;
    /* 0x2F0 */ struct FileData *decompressBuffer;
    /* 0x2F4 */ s32 bgPart0Size;
    /* 0x2F8 */ u8 pad_2F8[0x8];
    /* 0x300 */ s32 bgPart1TileSize;
    /* 0x304 */ s32 bgPart2TileSize;
    /* 0x308 */ s32 objBuffer;
    /* 0x30C */ s32 paletteBuffer;
    /* 0x310 */ u16 menuState;
    /* 0x312 */ u16 scriptVarB;
    /* 0x314 */ u8 pad_314[0x4];
    /* 0x318 */ u16 world;
    /* 0x31A */ u16 cursor;
    /* 0x31C */ u16 sceneCount;
    /* 0x31E */ u16 stage;
    /* 0x320 */ struct FileData *stageTextFile;
    /* 0x324 */ s16 hiddenText0;
    /* 0x326 */ s16 hiddenText1;
    /* 0x328 */ s16 hiddenText2;
    /* 0x32A */ s16 hiddenTextEnd;
    /* 0x32C */ u16 confirmTimer;
    /* 0x32E */ u8 pad_32E[0x2];
    /* 0x330 */ u16 pictureIds;
    /* 0x332 */ u8 pad_332[0x2];
    /* 0x334 */ u8 lcdShadow[0x68];
    /* 0x39C */ u8 paletteFades[0x20][0x34];
};

struct LoopSoundSlot {
    /* 0x00 */ u16 soundId;
    /* 0x02 */ s8 active;
};

struct MapFlags {
    /* 0x00 */ u8 world;
    /* 0x01 */ u8 stageArea;
    /* 0x02 */ s16 headerSize;
    /* 0x04 */ s16 sectionsSize;
    /* 0x06 */ u8 storyWorld;
    /* 0x07 */ u8 storyStage;
    /* 0x08 */ u16 storyStep;
    /* 0x0A */ u8 partySkills;
    /* 0x0B */ u8 partyMembers;
    /* 0x0C */ s32 money;
    /* 0x10 */ u8 windowFrame;
    /* 0x11 */ u8 options;
    /* 0x12 */ u8 pad_12[0x1];
    /* 0x13 */ u8 activeCharacter;
    /* 0x14 */ u8 nextWorld;
    /* 0x15 */ u8 nextStage;
    /* 0x16 */ u8 nextArea;
    /* 0x17 */ u8 nextEntrance;
    /* 0x18 */ u8 pad_18[0x8];
    /* 0x20 */ s16 klonoaLevel;
    /* 0x22 */ s16 klonoaExp;
    /* 0x24 */ s16 klonoaHp;
    /* 0x26 */ s16 klonoaGauge;
    /* 0x28 */ s32 klonoaAilments;
    /* 0x2C */ u8 klonoaMedal;
    /* 0x2D */ u8 pad_2D[0x3];
    /* 0x30 */ s16 guntzLevel;
    /* 0x32 */ s16 guntzExp;
    /* 0x34 */ s16 guntzHp;
    /* 0x36 */ s16 guntzGauge;
    /* 0x38 */ s32 guntzAilments;
    /* 0x3C */ u8 guntzMedal;
    /* 0x3D */ u8 pad_3D[0x3];
    /* 0x40 */ s16 pangoLevel;
    /* 0x42 */ s16 pangoExp;
    /* 0x44 */ s16 pangoHp;
    /* 0x46 */ s16 pangoGauge;
    /* 0x48 */ s32 pangoAilments;
    /* 0x4C */ u8 pangoMedal;
    /* 0x4D */ u8 pad_4D[0x3];
    /* 0x50 */ s32 sectionPositions[4];
    /* 0x60 */ u8 pad_60[0x114];
    /* 0x174 */ s16 timeAttackStateLow;
    /* 0x176 */ s16 timeAttackStateHigh;
    /* 0x178 */ s16 bossTimerLow;
    /* 0x17A */ s16 bossTimerHigh;
    /* 0x17C */ u8 pad_17C[0x66C];
    /* 0x7E8 */ u8 workRecord[8];
    /* 0x7F0 */ u8 currentRecord[8];
};

struct MapFlagsInfo {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 sectionKeys;
    /* 0x03 */ u8 pad_03[0x2];
    /* 0x05 */ u8 usedKeys;
    /* 0x06 */ u8 sectionRewards;
};

struct MapFlagsInfo2 {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 sectionKeys;
    /* 0x03 */ u8 pad_03[0x2];
    /* 0x05 */ u8 usedKeys;
    /* 0x06 */ u8 sectionRewards;
};

struct MapFlagRecord {
    /* 0x00 */ u8 world;
    /* 0x01 */ u8 stageArea;
};

struct MapLayerHeader {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 tilemapOffset;
    /* 0x08 */ s32 paletteOffset;
    /* 0x0C */ s32 tilesOffset;
    /* 0x10 */ s32 collisionOffset;
    /* 0x14 */ s16 width;
    /* 0x16 */ s16 height;
    /* 0x18 */ u8 pad_18[0x4];
    /* 0x1C */ s32 tilesSize;
    /* 0x20 */ s32 hasCollision;
    /* 0x24 */ s32 sharedTilesOffset;
    /* 0x28 */ s32 sharedTilesSize;
    /* 0x2C */ u8 pad_2C[0x2];
    /* 0x2E */ u16 bgControl;
    /* 0x30 */ u8 pad_30[0x8];
    /* 0x38 */ u16 scrollMode;
    /* 0x3A */ u16 parallaxModeOrAutoSpeed;
    /* 0x3C */ u16 autoScrollDirection;
    /* 0x3E */ u16 autoSpeedOrWaveMode;
};

struct MapLayerDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct PlayerSpawnPoint {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 z;
    /* 0x08 */ u8 pad_08[0x3];
    /* 0x0B */ u8 exitDirection;
    /* 0x0C */ u8 section;
};

struct MapTriggerLayout {
    /* 0x00 */ u8 pad_00[0x10];
    /* 0x10 */ s16 width;
    /* 0x12 */ s16 height;
    /* 0x14 */ u8 pad_14[0x2];
    /* 0x16 */ u16 triggerCount;
    /* 0x18 */ s32 triggerGridOffset;
    /* 0x1C */ s32 triggersOffset;
};

struct MapObjectList {
    /* 0x00 */ u8 pad_00[0x16];
    /* 0x16 */ u16 objectCount;
    /* 0x18 */ u8 pad_18[0x4];
    /* 0x1C */ s32 objectsOffset;
};

struct MapLayers {
    /* 0x00 */ struct MapLayerHeader *header;
    /* 0x04 */ void *tilemap;
    /* 0x08 */ s32 collision;
    /* 0x0C */ s32 widthTiles;
    /* 0x10 */ s16 width;
    /* 0x12 */ s16 height;
    /* 0x14 */ s8 screenBlock;
    /* 0x15 */ s8 isStreamed;
    /* 0x16 */ s8 scrollMode;
    /* 0x17 */ u8 parallaxModeOrAutoSpeed;
    /* 0x18 */ u16 autoScrollDirection;
    /* 0x1A */ u16 autoSpeedOrWaveMode;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ u16 scrollX;
    /* 0x22 */ u16 scrollY;
    /* 0x24 */ u8 pad_24[0x90];
    /* 0xB4 */ struct MapObjectList *objectList;
    /* 0xB8 */ u8 pad_B8[0x4];
    /* 0xBC */ void *enemyList;
};

struct MapPackHeader {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u32 mapCount;
    /* 0x08 */ s32 mapsOffset;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ s32 sharedDataOffset;
};

struct MapPackEntry {
    /* 0x00 */ u8 world;
    /* 0x01 */ u8 stage;
    /* 0x02 */ u8 area;
    /* 0x03 */ u8 isCompressed;
    /* 0x04 */ s32 offset;
};

struct MapPropData {
    /* 0x00 */ s32 kind;
    /* 0x04 */ s32 subKind;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ struct MapObjectRecord *record;
};

struct MapTriggerRecord {
    /* 0x00 */ u16 type;
    /* 0x02 */ s16 posX;
    /* 0x04 */ s16 posY;
    /* 0x06 */ s16 posZ;
    /* 0x08 */ u8 typeParam0;
    /* 0x09 */ u8 typeParam1;
    /* 0x0A */ u8 typeParam2;
    /* 0x0B */ u8 typeParam3;
    /* 0x0C */ u8 rewardDigits[4];
};

struct MapTriggerParams {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ u8 typeParam0;
    /* 0x09 */ u8 typeParam1;
    /* 0x0A */ u8 typeParam2;
    /* 0x0B */ u8 typeParam3;
    /* 0x0C */ u8 pad_0C[0x1];
    /* 0x0D */ u8 exitId;
};

struct MapTriggerPlayerStats {
    /* 0x00 */ u8 pad_00[0x27];
    /* 0x27 */ s8 characterIndex;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s32 statusFlags;
};

struct Menu {
    /* 0x00 */ s32 menuState;
    /* 0x04 */ s32 characterIndex;
    /* 0x08 */ s16 cursor;
    /* 0x0A */ s16 listCursor;
    /* 0x0C */ s16 weaponPositionOrShopCategory;
    /* 0x0E */ s16 armorPosition;
    /* 0x10 */ s16 subState;
    /* 0x12 */ u16 confirmYes;
    /* 0x14 */ u8 pad_14[0x1EC];
    /* 0x200 */ u16 accessoryCount;
    /* 0x202 */ u16 accessories[0x1E];
    /* 0x23E */ u8 pad_23E[0x44];
    /* 0x282 */ s16 accessorySlot;
    /* 0x284 */ s16 listScroll;
    /* 0x286 */ u8 pad_286[0x2];
    /* 0x288 */ u32 newAccessoryBits[2];
    /* 0x290 */ u16 keyItemCount;
    /* 0x292 */ u16 keyItems[0x40];
    /* 0x312 */ s8 keyItemQuantities[0x40];
    /* 0x352 */ s8 newKeyItemQuantities[0x40];
    /* 0x392 */ s8 consumableQuantities[8];
    /* 0x39A */ s8 newConsumableQuantities[8];
    /* 0x3A2 */ u16 consumableTotal;
    /* 0x3A4 */ u16 sortedList[0x40];
    /* 0x424 */ s16 listCount;
    /* 0x426 */ u16 frameCounter;
    /* 0x428 */ u16 menuFlags;
    /* 0x42A */ u16 levelUpFlags;
    /* 0x42C */ u16 saveStatus;
    /* 0x42E */ u16 maxWeapons;
    /* 0x430 */ s16 maxArmor;
    /* 0x432 */ u16 unk_432;
    /* 0x434 */ u16 unk_434;
    /* 0x436 */ u8 pad_436[0x2];
    /* 0x438 */ s32 shownMoney;
    /* 0x43C */ s16 shownExp;
    /* 0x43E */ s16 shownRowCount;
};

struct CharacterGraphicsArchive {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 topLeftPieceOffset;
    /* 0x08 */ s32 topSecondPieceOffset;
    /* 0x0C */ s32 bottomLeftOrTopRightPieceOffset;
    /* 0x10 */ s32 bottomRowPieceOffset;
    /* 0x14 */ s32 bottomMiddleOrRightPieceOffset;
    /* 0x18 */ s32 bottomRightPieceOffset;
};

struct AccessoryBonusRecord {
    /* 0x00 */ u8 pad_00[0x1C];
    /* 0x1C */ s16 bonusAT;
    /* 0x1E */ s16 bonusSP;
    /* 0x20 */ s16 bonusDF;
    /* 0x22 */ s16 bonusAG;
    /* 0x24 */ s16 bonusHP;
};

struct MenuWork {
    /* 0x00 */ u8 pad_00[0x44A];
    /* 0x44A */ u16 ownedCountTens;
    /* 0x44C */ u16 ownedCountOnes;
    /* 0x44E */ u16 ownedCountSuffix;
};

struct Motion1D {
    /* 0x00 */ s32 value;
    /* 0x04 */ s32 velocity;
    /* 0x08 */ s32 acceleration;
    /* 0x0C */ s32 target;
    /* 0x10 */ s32 flags;
    /* 0x14 */ s32 timer;
    /* 0x18 */ u8 pad_18[0xA];
    /* 0x22 */ s16 easeAxes;
    /* 0x24 */ u8 pad_24[0x4];
    /* 0x28 */ s32 easeDuration;
};

struct MpodStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ u8 pad_02[0x2A];
    /* 0x2C */ s32 attackPhase;
};

struct OamBufferEntry {
    /* 0x00 */ u32 attr01;
    /* 0x04 */ u16 attr2;
    /* 0x06 */ u16 affineParam;
};

struct OamListNode {
    /* 0x00 */ struct OamListNode *next;
    /* 0x04 */ s32 attr01;
    /* 0x08 */ s16 attr2;
};

struct OrganizeListCharacter {
    /* 0x00 */ u8 pad_00[0xA0];
    /* 0xA0 */ s16 wornAccessories[2];
};

struct OrganizeDiscardCharacter {
    /* 0x00 */ u8 pad_00[0xA0];
    /* 0xA0 */ s16 wornAccessories[2];
};

struct PaletteAnimData {
    /* 0x00 */ struct FileData *graphic;
    /* 0x04 */ s32 paletteSlot;
    /* 0x08 */ s32 paletteCount;
};

struct PaletteFade {
    /* 0x00 */ u16 colors[0x10];
    /* 0x20 */ u16 *sourceColors;
    /* 0x24 */ u16 duration;
    /* 0x26 */ u16 timer;
    /* 0x28 */ u16 color;
    /* 0x2A */ u16 mode;
    /* 0x2C */ u8 slot;
    /* 0x2D */ u8 pad_2D[0x3];
    /* 0x30 */ u8 redParam;
    /* 0x31 */ u8 greenParam;
    /* 0x32 */ u8 blueParam;
};

struct PaletteFadeFromColor {
    /* 0x00 */ u16 colors;
    /* 0x02 */ u8 pad_02[0x1E];
    /* 0x20 */ s32 sourceColors;
    /* 0x24 */ u16 duration;
    /* 0x26 */ u16 timer;
    /* 0x28 */ u16 color;
    /* 0x2A */ s16 mode;
    /* 0x2C */ s8 slot;
};

struct PaletteFadeToColor {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ struct FileData *sourceColors;
    /* 0x24 */ u16 duration;
    /* 0x26 */ u16 timer;
    /* 0x28 */ u16 color;
    /* 0x2A */ u16 mode;
    /* 0x2C */ u8 slot;
};

struct StagedColor {
    /* 0x00 */ s8 isStaged;
    /* 0x01 */ u8 pad_01[0x3];
    /* 0x04 */ u16 color;
};

struct BomberEntity {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x28];
    /* 0x38 */ struct BomberStats *stats;
};

struct PangoBombData {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 kickable;
    /* 0x08 */ s32 kickTimer;
    /* 0x0C */ struct BomberEntity *owner;
};

struct BomberStats {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ struct AttackRecord *attack;
    /* 0x08 */ s32 attackArg;
    /* 0x0C */ u8 pad_0C[0x8];
    /* 0x14 */ u16 attackPower;
    /* 0x16 */ u16 specialPower;
    /* 0x18 */ u16 defense;
    /* 0x1A */ u16 agility;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ s32 characterRecord;
    /* 0x24 */ u8 pad_24[0x2];
    /* 0x26 */ u8 bombCount;
    /* 0x27 */ s8 characterIndex;
};

struct PartyMemberRanks {
    /* 0x00 */ u8 klonoaRank;
    /* 0x01 */ u8 guntzRank;
    /* 0x02 */ u8 pangoRank;
};

struct PauseMenuEntity {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 state;
    /* 0x03 */ u8 substate;
    /* 0x04 */ u8 pad_04[0x40];
    /* 0x44 */ s32 cursor;
    /* 0x48 */ s32 selection;
    /* 0x4C */ s32 frameChangeStep;
    /* 0x50 */ s32 frameGraphic;
};

struct PickupData {
    /* 0x00 */ s32 itemTypeOrAmount;
    /* 0x04 */ s32 itemNumber;
    /* 0x08 */ s32 visibleOrShowTimer;
    /* 0x0C */ s32 kind;
};

struct MapObjectRecord {
    /* 0x00 */ u16 type;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 z;
    /* 0x08 */ u8 kind;
    /* 0x09 */ u8 typeParam1;
    /* 0x0A */ u8 typeParam2;
    /* 0x0B */ u8 typeParam3;
    /* 0x0C */ u8 typeParams4To7[4];
};

struct ItemIdDigits {
    /* 0x00 */ s8 itemCharacter;
    /* 0x01 */ s8 itemCategory;
    /* 0x02 */ s8 itemHundreds;
    /* 0x03 */ s8 itemTens;
    /* 0x04 */ s8 itemOnes;
};

struct PlayerData {
    /* 0x00 */ struct Entity *timerShotOrDirection;
    /* 0x04 */ s32 targetIndexOrCounter;
    /* 0x08 */ s32 counterOrHitFlag;
    /* 0x0C */ struct AttackRecord *savedAttackQueuedOrVelocity;
    /* 0x10 */ u8 pad_10[0x4];
    /* 0x14 */ s16 attackType;
    /* 0x16 */ s16 chargeButton;
    /* 0x18 */ s16 invincibilityTimer;
    /* 0x1A */ u8 pad_1A[0x2];
    /* 0x1C */ s32 sprite;
    /* 0x20 */ struct Stats *stats;
    /* 0x24 */ s16 floorDamageTimer;
    /* 0x26 */ s16 stageExp;
};

struct PlayerEffectData {
    /* 0x00 */ s32 kind;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s32 lifetime;
};

struct GuntzEntity {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s8 state;
    /* 0x03 */ u8 substate;
    /* 0x04 */ u8 pad_04[0x28];
    /* 0x2C */ s8 playerIndex;
    /* 0x2D */ u8 pad_2D[0x2];
    /* 0x2F */ s8 direction;
    /* 0x30 */ u8 pad_30[0x4];
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ void *stats;
};

struct PangoEntity {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s8 state;
    /* 0x03 */ u8 substate;
    /* 0x04 */ u8 pad_04[0x28];
    /* 0x2C */ s8 playerIndex;
    /* 0x2D */ u8 pad_2D[0x2];
    /* 0x2F */ s8 direction;
    /* 0x30 */ u8 pad_30[0x4];
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ void *stats;
};

struct PlayerSlotView {
    /* 0x00 */ u8 pad_00[0x134];
    /* 0x134 */ s32 playerEntity;
    /* 0x138 */ u8 pad_138[0x8];
    /* 0x140 */ u16 keysHeld;
    /* 0x142 */ u16 keysPressed;
};

struct PlayerAddHpStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
};

struct PlayerGainHpStats {
    /* 0x00 */ s16 hp;
    /* 0x02 */ s16 maxHp;
};

struct PlayerKnockbackStats {
    /* 0x00 */ u8 pad_00[0x2C];
    /* 0x2C */ s32 statusFlags;
    /* 0x30 */ u8 pad_30[0xC];
    /* 0x3C */ s16 knockbackDirection;
    /* 0x3E */ u8 pad_3E[0x2];
    /* 0x40 */ s32 knockbackSpeed;
    /* 0x44 */ s32 knockbackDivisor;
};

struct PlayerSetHpStats {
    /* 0x00 */ u16 hp;
    /* 0x02 */ s16 maxHp;
};

struct PlayerShotData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ struct ShooterEntity *owner;
};

struct ShooterStats {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ struct AttackRecord *attack;
    /* 0x08 */ s32 attackArg;
    /* 0x0C */ u8 pad_0C[0x8];
    /* 0x14 */ u16 attackPower;
    /* 0x16 */ u16 specialPower;
    /* 0x18 */ u16 defense;
    /* 0x1A */ u16 agility;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ struct Entity *characterRecord;
    /* 0x24 */ u8 pad_24[0x2];
    /* 0x26 */ s8 shotCount;
    /* 0x27 */ s8 characterIndex;
};

struct ShooterEntity {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 posX;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x1F];
    /* 0x2F */ s8 direction;
    /* 0x30 */ u8 pad_30[0x8];
    /* 0x38 */ struct ShooterStats *stats;
    /* 0x3C */ u8 pad_3C[0xC];
    /* 0x48 */ s32 burstShotCount;
};

struct PlayerWarpData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 travelTime;
    /* 0x08 */ s32 isShort;
    /* 0x0C */ s32 destSection;
};

struct PortraitData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 portrait;
    /* 0x08 */ s32 nextPortrait;
    /* 0x0C */ s32 portraitCopy;
};

struct PressStartLetterData {
    /* 0x00 */ s32 frameTimer;
    /* 0x04 */ struct Entity *parent;
    /* 0x08 */ s32 delay;
    /* 0x0C */ s32 tile;
};

struct SaveProgressHeader {
    /* 0x00 */ u16 magic;
    /* 0x02 */ s16 headerSize;
    /* 0x04 */ s16 sectionsSize;
    /* 0x06 */ u8 storyWorld;
    /* 0x07 */ u8 storyStage;
    /* 0x08 */ u16 storyStep;
    /* 0x0A */ u8 partySkills;
    /* 0x0B */ u8 partyMembers;
    /* 0x0C */ s32 money;
    /* 0x10 */ u8 windowFrame;
    /* 0x11 */ u8 options;
    /* 0x12 */ u8 sectionOrder;
    /* 0x13 */ u8 activeCharacter;
    /* 0x14 */ u8 nextWorld;
    /* 0x15 */ u8 nextStage;
    /* 0x16 */ u8 nextArea;
    /* 0x17 */ u8 nextEntrance;
    /* 0x18 */ s32 reservedZero0;
    /* 0x1C */ s32 reservedZero1;
    /* 0x20 */ u16 klonoaLevel;
    /* 0x22 */ u16 klonoaExp;
    /* 0x24 */ u16 klonoaHp;
    /* 0x26 */ u16 klonoaGauge;
    /* 0x28 */ s32 klonoaAilments;
    /* 0x2C */ u8 klonoaMedal;
    /* 0x2D */ u8 pad_2D[0x3];
    /* 0x30 */ u16 guntzLevel;
    /* 0x32 */ u16 guntzExp;
    /* 0x34 */ u16 guntzHp;
    /* 0x36 */ u16 guntzGauge;
    /* 0x38 */ s32 guntzAilments;
    /* 0x3C */ u8 guntzMedal;
    /* 0x3D */ u8 pad_3D[0x3];
    /* 0x40 */ u16 pangoLevel;
    /* 0x42 */ u16 pangoExp;
    /* 0x44 */ u16 pangoHp;
    /* 0x46 */ u16 pangoGauge;
    /* 0x48 */ s32 pangoAilments;
    /* 0x4C */ u8 pangoMedal;
    /* 0x4D */ u8 pad_4D[0x3];
    /* 0x50 */ s32 mapFlagsPosition;
    /* 0x54 */ s32 eventFlagsPosition;
    /* 0x58 */ s32 seenEventsPosition;
    /* 0x5C */ s32 globalVarsPosition;
};

struct SavedEquipmentOut {
    /* 0x00 */ u16 points[5];
    /* 0x0A */ u16 equippedWeapon;
    /* 0x0C */ u16 weaponCount;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ u16 weapons[0xA];
    /* 0x24 */ u16 equippedArmor;
    /* 0x26 */ u16 armorCount;
    /* 0x28 */ u16 armors[0xA];
    /* 0x3C */ u16 wornAccessories[2];
};

struct SavedEquipmentIn {
    /* 0x00 */ u16 points[5];
    /* 0x0A */ u16 equippedWeapon;
    /* 0x0C */ u16 weaponCount;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ u16 weapons[0xA];
    /* 0x24 */ u16 equippedArmor;
    /* 0x26 */ u16 armorCount;
    /* 0x28 */ u16 armors[0xA];
    /* 0x3C */ u16 wornAccessories[2];
};

struct SaveWriteBuffer {
    /* 0x00 */ s32 signature;
    /* 0x04 */ u16 accessories[0x1E];
    /* 0x40 */ u16 keyItemCount;
    /* 0x42 */ u16 consumableTotal;
    /* 0x44 */ u16 keyItems[0x20];
    /* 0x84 */ u8 keyItemQuantities[0x20];
    /* 0xA4 */ u8 consumableQuantities[8];
    /* 0xAC */ u8 pad_AC[0xC0];
    /* 0x16C */ u16 alwaysZero1;
    /* 0x16E */ u16 alwaysZero2;
};

struct EepromConfig {
    /* 0x00 */ u32 size;
    /* 0x04 */ u16 blockCount;
};

struct SaveBuffer {
    /* 0x00 */ u32 signatureOrSaveCount;
    /* 0x04 */ u16 accessories[0x1E];
    /* 0x40 */ u16 keyItemCount;
    /* 0x42 */ u16 consumableTotal;
    /* 0x44 */ u16 keyItems[0x20];
    /* 0x84 */ u8 keyItemQuantities[0x20];
    /* 0xA4 */ u8 consumableQuantities[8];
};

struct KeyState {
    /* 0x00 */ volatile u16 held;
    /* 0x02 */ volatile u16 pressed;
    /* 0x04 */ volatile u16 repeat;
};

struct ScreenTransitionData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 fadeSpeedOrBaseTile;
    /* 0x08 */ s32 stopMusicOrFrameIndex;
    /* 0x0C */ struct FileData *archiveOrTargetMode;
};

struct SectionSpawnerData {
    /* 0x00 */ s32 nextIndex;
    /* 0x04 */ s32 section;
    /* 0x08 */ s32 count;
    /* 0x0C */ struct EnemyPlacement *nextRecord;
};

struct Shop {
    /* 0x00 */ u16 stockItems[0x40];
    /* 0x80 */ u16 stockKinds[0x40];
    /* 0x100 */ s32 stockCount;
    /* 0x104 */ u16 listItems[0x40];
    /* 0x184 */ s32 listCount;
    /* 0x188 */ s32 shopKind;
    /* 0x18C */ struct ShopId *shopId;
    /* 0x190 */ s16 mainCursor;
    /* 0x192 */ s16 sellCharacterCursors[2];
    /* 0x196 */ s16 sellCategoryCursor;
    /* 0x198 */ s16 savedCharacterIndex;
    /* 0x19A */ u16 drawFlags;
};

struct ShopId {
    /* 0x00 */ u8 kind;
    /* 0x01 */ u8 townDigit;
    /* 0x02 */ u8 stockDigit;
    /* 0x03 */ u8 rankStockDigit;
};

struct EquipmentRecord {
    /* 0x00 */ u8 itemId[8];
    /* 0x08 */ u16 nameAndStats[0x1C];
    /* 0x40 */ u32 price;
    /* 0x44 */ u8 shopText[0x30];
};

struct ShopInitArchive {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 equipmentPanelOffset;
    /* 0x08 */ s32 itemPanelOffset;
    /* 0x0C */ s32 customizeHintOffset;
    /* 0x10 */ s32 townGraphicsOffset;
    /* 0x14 */ s32 weaponShopPortraitsOffset;
    /* 0x18 */ s32 armorShopPortraitsOffset;
};

struct ShopStockRecord {
    /* 0x00 */ u8 itemCharacter;
    /* 0x01 */ u8 itemCategory;
    /* 0x02 */ u8 itemDigit1;
    /* 0x03 */ u8 itemDigit2;
    /* 0x04 */ u16 count;
};

struct ShopFullTextArchive {
    /* 0x00 */ u8 pad_00[0x34];
    /* 0x34 */ s32 cannotCarryMoreTextOffset;
    /* 0x38 */ s32 belongingsFullTextOffset;
    /* 0x3C */ s32 klonoaNameOffset;
    /* 0x40 */ s32 guntzNameOffset;
    /* 0x44 */ s32 pangoNameOffset;
    /* 0x48 */ u8 pad_48[0x1C];
    /* 0x64 */ s32 weaponWordOffset;
    /* 0x68 */ s32 armorWordOffset;
    /* 0x6C */ s32 accessoryWordOffset;
};

struct ShopPanelArchive {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 topLeftPieceOffset;
    /* 0x08 */ s32 topMiddlePieceOffset;
    /* 0x0C */ s32 topRightPieceOffset;
    /* 0x10 */ s32 bottomLeftPieceOffset;
    /* 0x14 */ s32 bottomMiddlePieceOffset;
    /* 0x18 */ s32 bottomRightPieceOffset;
};

struct ShopPortraitArchive {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 topLeftPieceOffset;
    /* 0x08 */ s32 bottomLeftPieceOffset;
    /* 0x0C */ s32 rightTopPieceOffset;
    /* 0x10 */ s32 rightMiddlePieceOffset;
    /* 0x14 */ s32 rightBottomPieceOffset;
};

struct ShopMenuTextArchive {
    /* 0x00 */ u8 pad_00[0x20];
    /* 0x20 */ s32 mainMenuTextOffset;
    /* 0x24 */ u8 pad_24[0x50];
    /* 0x74 */ s32 shop511HighRankTextOffset;
    /* 0x78 */ s32 shop511LowRankTextOffset;
    /* 0x7C */ s32 shop721HighRankTextOffset;
    /* 0x80 */ s32 shop721LowRankTextOffset;
};

struct ShopUpdateArchive {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 equipmentPanelOffset;
    /* 0x08 */ s32 itemPanelOffset;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ s32 townGraphicsOffset;
};

struct ShopSellCharacter {
    /* 0x00 */ u8 pad_00[0xA0];
    /* 0xA0 */ s16 wornAccessories[2];
};

struct SongTableEntry {
    /* 0x00 */ s32 header;
    /* 0x04 */ u16 player;
};

struct SoundTestData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 trackCount;
    /* 0x0C */ s16 *playOrder;
};

struct SpritePoolDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct OamPosition {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ u16 xBits;
};

struct SpriteInfo3 {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ volatile u16 xBits;
};

struct SpriteInfo4 {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ volatile u16 xBits;
};

struct SpriteInfo5 {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ volatile u16 xBits;
};

struct SpriteInfo6 {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ volatile u16 xBits;
};

struct SpriteInfo7 {
    /* 0x00 */ u16 yBits;
    /* 0x02 */ volatile u16 xBits;
};

struct StageTitleData {
    /* 0x00 */ s32 titleWork[4];
};

struct StageTitleEntity {
    /* 0x00 */ u8 pad_00[0x1];
    /* 0x01 */ s8 type;
    /* 0x02 */ u8 state;
    /* 0x03 */ s8 substate;
    /* 0x04 */ u8 pad_04[0x40];
    /* 0x44 */ s32 timer;
    /* 0x48 */ u8 pad_48[0x4];
    /* 0x4C */ u32 savedRegs;
};

struct StoryScene {
    /* 0x00 */ u8 pad_00[0xB4];
    /* 0xB4 */ s32 script;
    /* 0xB8 */ s32 returnScript;
    /* 0xBC */ u8 pad_BC[0x28];
    /* 0xE4 */ s32 sceneFlags;
    /* 0xE8 */ s32 deferredFlagCount;
    /* 0xEC */ void *deferredFlagCmds[4];
    /* 0xFC */ s32 contextCount;
    /* 0x100 */ s32 contexts;
    /* 0x104 */ u8 pad_104[0x90];
    /* 0x194 */ struct StoryText *textRenderer;
    /* 0x198 */ s32 screenFlags;
    /* 0x19C */ u8 pad_19C[0x4];
    /* 0x1A0 */ s16 textWindowTimer;
    /* 0x1A2 */ s16 textWindowDuration;
    /* 0x1A4 */ u8 pad_1A4[0x8];
    /* 0x1AC */ u8 windowPalette;
    /* 0x1AD */ u8 windowReloadPending;
    /* 0x1AE */ u8 pad_1AE[0x162];
    /* 0x310 */ u16 menuState;
    /* 0x312 */ u16 scriptVarB;
    /* 0x314 */ struct CutsceneCommand *mainJumpTarget;
};

struct StoryText {
    /* 0x00 */ u16 charTimer;
    /* 0x02 */ u16 charDelay;
    /* 0x04 */ s32 typedCount;
    /* 0x08 */ struct FileData *textStart;
    /* 0x0C */ struct FileData *pageStart;
    /* 0x10 */ struct FileData *cursor;
    /* 0x14 */ struct FileData *nextPage;
    /* 0x18 */ s32 flags;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 frameCounter;
    /* 0x24 */ u8 pad_24[0x4];
    /* 0x28 */ s32 hidden;
    /* 0x2C */ u8 pad_2C[0x4];
    /* 0x30 */ s32 skipDelay;
    /* 0x34 */ s16 posY;
    /* 0x36 */ s16 posX;
    /* 0x38 */ s32 pendingSize;
    /* 0x3C */ s32 glyphBuffer;
    /* 0x40 */ s32 vramAddress;
    /* 0x44 */ u16 dirtyNames;
    /* 0x46 */ u16 nameCount;
    /* 0x48 */ u16 nameIds[3];
    /* 0x4E */ u8 pad_4E[0x2];
    /* 0x50 */ struct FileData *palettes;
    /* 0x54 */ s16 paletteCount;
    /* 0x56 */ s16 paletteIndex;
    /* 0x58 */ s8 hasName;
    /* 0x59 */ s8 objMode;
};

struct MemoryClearDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct TimeAttackCourseMenu {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u8 *textArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 pad_09[0x1];
    /* 0x0A */ s8 courseCursor;
    /* 0x0B */ s8 courseId;
    /* 0x0C */ u8 pad_0C[0x44C];
    /* 0x458 */ u16 placeholderChar;
    /* 0x45A */ u8 pad_45A[0x2];
    /* 0x45C */ u8 nextState;
    /* 0x45D */ u8 choiceCursor;
    /* 0x45E */ u8 pad_45E[0x1];
    /* 0x45F */ s8 courseCount;
    /* 0x460 */ s8 courseScroll;
    /* 0x461 */ u8 pad_461[0x3];
    /* 0x464 */ u8 arrowTimer;
    /* 0x465 */ u8 pad_465[0x3];
    /* 0x468 */ u8 courseIds[8];
};

struct TimeAttackFadeOutWork {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s8 state;
    /* 0x09 */ u8 fadeLevel;
};

struct TimeAttackInitWork {
    /* 0x00 */ u8 *graphicsArchive;
    /* 0x04 */ struct FileData *textArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 fadeLevel;
    /* 0x0A */ s8 courseCursor;
    /* 0x0B */ s8 courseId;
    /* 0x0C */ u8 pad_0C[0x44C];
    /* 0x458 */ u16 placeholderChar;
    /* 0x45A */ u8 pad_45A[0x5];
    /* 0x45F */ s8 courseCount;
    /* 0x460 */ u8 courseScroll;
    /* 0x461 */ s8 returnedFromCourse;
    /* 0x462 */ u8 courseFinished;
    /* 0x463 */ u8 pad_463[0x1];
    /* 0x464 */ u8 arrowTimer;
    /* 0x465 */ u8 clearedWithArrowTimer;
    /* 0x466 */ u8 pad_466[0x2];
    /* 0x468 */ u8 courseIds[8];
    /* 0x470 */ u8 courseCleared[8];
};

struct TimeAttackConfirmWork {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u8 *textArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 fadeLevel;
    /* 0x0A */ u8 pad_0A[0x1];
    /* 0x0B */ u8 courseId;
    /* 0x0C */ u8 pad_0C[0x451];
    /* 0x45D */ s8 choiceCursor;
    /* 0x45E */ u8 pad_45E[0x5];
    /* 0x463 */ u8 startCourse;
};

struct TimeAttackChoiceWork {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u8 *textArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 pad_09[0x44B];
    /* 0x454 */ u8 *choiceStates;
    /* 0x458 */ u8 pad_458[0x5];
    /* 0x45D */ s8 choiceCursor;
    /* 0x45E */ s8 choiceTextId;
};

struct TimeAttackMessageWork {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ void *textArchive;
    /* 0x08 */ s8 state;
    /* 0x09 */ s8 fadeLevel;
    /* 0x0A */ u8 pad_0A[0x1];
    /* 0x0B */ s8 courseId;
    /* 0x0C */ u8 pad_0C[0x44C];
    /* 0x458 */ u16 placeholderChar;
    /* 0x45A */ u8 pad_45A[0x2];
    /* 0x45C */ s8 nextState;
    /* 0x45D */ u8 pad_45D[0x5];
    /* 0x462 */ u8 courseFinished;
    /* 0x463 */ s8 startCourse;
};

struct TimeAttackSimpleSelectWork {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s8 state;
    /* 0x09 */ s8 fadeLevel;
    /* 0x0A */ u8 courseCursor;
    /* 0x0B */ u8 courseId;
    /* 0x0C */ u8 pad_0C[0x457];
    /* 0x463 */ s8 startCourse;
};

struct TimeAttackDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct TimeAttackFadeInWork {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s8 state;
    /* 0x09 */ s8 fadeLevel;
    /* 0x0A */ u8 pad_0A[0x457];
    /* 0x461 */ s8 returnedFromCourse;
};

struct TimeAttackStartChoiceWork {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s8 state;
    /* 0x09 */ u8 pad_09[0x1];
    /* 0x0A */ s8 courseCursor;
    /* 0x0B */ u8 pad_0B[0x449];
    /* 0x454 */ s32 choiceStates;
    /* 0x458 */ u8 pad_458[0x5];
    /* 0x45D */ s8 choiceCursor;
    /* 0x45E */ s8 choiceTextId;
};

struct TimeAttackWork {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u8 *textArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 pad_09[0x2];
    /* 0x0B */ s8 courseId;
    /* 0x0C */ u16 savedScreenWidth;
    /* 0x0E */ u16 savedScreenHeight;
    /* 0x10 */ s16 bgScrollX;
    /* 0x12 */ s16 bgScrollY;
    /* 0x14 */ u8 pad_14[0x44B];
    /* 0x45F */ s8 courseCount;
    /* 0x460 */ s8 courseScroll;
    /* 0x461 */ u8 returnedFromCourse;
    /* 0x462 */ u8 pad_462[0x1];
    /* 0x463 */ s8 startCourse;
    /* 0x464 */ u8 pad_464[0x4];
    /* 0x468 */ u8 courseIds[8];
    /* 0x470 */ u8 courseCleared[8];
};

struct TimeLimitData {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 framesLeft;
    /* 0x08 */ s32 minutesLeft;
    /* 0x0C */ struct MapObjectRecord *record;
};

struct TimeLimitEntity {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u8 state;
    /* 0x03 */ s8 substate;
    /* 0x04 */ s32 posX;
    /* 0x08 */ u8 pad_08[0x4];
    /* 0x0C */ s32 posZ;
    /* 0x10 */ u8 pad_10[0x1D];
    /* 0x2D */ s8 warningActive;
    /* 0x2E */ u8 pad_2E[0xA];
    /* 0x38 */ u8 *stats;
    /* 0x3C */ u8 pad_3C[0x8];
    /* 0x44 */ s32 explosionTimer;
    /* 0x48 */ s32 framesLeft;
    /* 0x4C */ s32 minutesLeft;
};

struct TitleData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 vramDestOrFlashStep;
    /* 0x08 */ s32 fileIndex;
    /* 0x0C */ struct FileData *archive;
};

struct TitleSparkData {
    /* 0x00 */ s32 timer;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 animCounter;
    /* 0x0C */ s32 baseTile;
};

struct CursorFrameGraphic {
    /* 0x00 */ u16 magic;
    /* 0x02 */ s16 width;
    /* 0x04 */ s16 height;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s32 paletteOffset;
    /* 0x0C */ u8 pad_0C[0x8];
    /* 0x14 */ s32 tilesOffset;
    /* 0x18 */ s32 mapLength;
    /* 0x1C */ s32 mapOffset;
};

struct CursorFrameDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct DetailTextDmaRegs {
    /* 0x00 */ volatile u32 source;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct TopicMenuWork {
    /* 0x00 */ struct FileData *uiArchive;
    /* 0x04 */ u8 *topicArchive;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 cursor;
    /* 0x0A */ s8 cursorRow;
    /* 0x0B */ u8 fadeLevel;
    /* 0x0C */ s8 prevCursor;
    /* 0x0D */ u8 textScroll;
    /* 0x0E */ s8 textLineCount;
    /* 0x0F */ s8 prevTextScroll;
    /* 0x10 */ s8 maxTitleLength;
    /* 0x11 */ s8 totalTopicCount;
    /* 0x12 */ u8 pad_12[0x2];
    /* 0x14 */ s32 topicIndex;
    /* 0x18 */ s16 savedScreenWidth;
    /* 0x1A */ u16 savedScreenHeight;
    /* 0x1C */ u16 bgScrollX;
    /* 0x1E */ u16 bgScrollY;
    /* 0x20 */ s32 windowX;
    /* 0x24 */ s32 windowY;
    /* 0x28 */ u8 unlockedBits[0x10];
    /* 0x38 */ s32 topicCount;
    /* 0x3C */ s32 frameTile;
    /* 0x40 */ u8 titleMap[0x40];
    /* 0x80 */ u8 pad_80[0x7C0];
    /* 0x840 */ s32 titleTile;
    /* 0x844 */ u8 pad_844[0x804];
    /* 0x1048 */ struct Sprite *cursorSprite;
    /* 0x104C */ s32 cursorX;
    /* 0x1050 */ s32 cursorY;
    /* 0x1054 */ s32 cursorZ;
    /* 0x1058 */ s32 cursorDirection;
    /* 0x105C */ u8 arrowTimer;
    /* 0x105D */ u8 clearedWithArrowTimer;
    /* 0x105E */ u8 pad_105E[0x2];
    /* 0x1060 */ u8 frameGraphic[0x800];
    /* 0x1860 */ u8 graphicBuffer[0x800];
};

struct WorldMapExitCode {
    /* 0x00 */ u8 kind;
    /* 0x01 */ u8 worldDigit;
    /* 0x02 */ u8 indexDigit;
    /* 0x03 */ u8 partDigit;
    /* 0x04 */ u8 terminator;
};

struct WorldMapInfo {
    /* 0x00 */ s16 objectId;
    /* 0x02 */ s8 angleLowOrAction;
    /* 0x03 */ s8 angleHighOrArgument;
    /* 0x04 */ s16 radius;
    /* 0x06 */ s16 nodeParam;
    /* 0x08 */ s16 nodeX;
    /* 0x0A */ s16 nodeY;
};

struct WorldMapInfo10 {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 pad_04[0xA];
    /* 0x0E */ u8 paletteIndex;
    /* 0x0F */ u8 paletteSlot;
};

struct WorldMapObjects {
    /* 0x00 */ u8 loadedPalettes[0x10];
    /* 0x10 */ s16 paletteCount;
    /* 0x12 */ u8 pad_12[0x2];
    /* 0x14 */ s16 objectCount;
    /* 0x16 */ u8 pad_16[0x2];
    /* 0x18 */ s16 frameEntryCount;
    /* 0x1A */ u8 pad_1A[0x2];
    /* 0x1C */ s16 tileCount;
    /* 0x1E */ u8 pad_1E[0x6];
    /* 0x24 */ struct WorldMapInfo10 *objects;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ u8 *tiles;
    /* 0x30 */ struct WorldMapWork *palettes;
};

struct StatusPanelUpdateDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct WorldMapInfo4 {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ u16 attr0;
    /* 0x0A */ u16 attr1;
    /* 0x0C */ u16 attr2;
    /* 0x0E */ u8 paletteIndex;
    /* 0x0F */ u8 paletteSlot;
};

struct StatusPanelInitDma {
    /* 0x00 */ volatile u32 src;
    /* 0x04 */ volatile u32 dest;
    /* 0x08 */ volatile u32 control;
};

struct WorldMapObjectsInit {
    /* 0x00 */ u8 pad_00[0x10];
    /* 0x10 */ s16 paletteCount;
    /* 0x12 */ s16 maxPalettes;
    /* 0x14 */ s16 objectCount;
    /* 0x16 */ s16 maxObjects;
    /* 0x18 */ s16 frameEntryCount;
    /* 0x1A */ s16 maxFrameEntries;
    /* 0x1C */ s16 tileCount;
    /* 0x1E */ s16 maxTiles;
    /* 0x20 */ void *buffers[4];
};

struct WorldMapObject {
    /* 0x00 */ s32 id;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 attr0;
    /* 0x0A */ s16 attr1;
    /* 0x0C */ u16 attr2;
    /* 0x0E */ u8 paletteIndex;
    /* 0x0F */ u8 paletteSlot;
};

struct WorldMapInfo8 {
    /* 0x00 */ u8 pad_00[0x18];
    /* 0x18 */ u16 ailmentColor0;
    /* 0x1A */ u16 ailmentColor1;
    /* 0x1C */ u16 ailmentColor2;
};

struct WorldMapProgress {
    /* 0x00 */ s32 value;
};

struct WorldMapWork {
    /* 0x00 */ u8 pad_00[0x1000];
    /* 0x1000 */ u16 heldKeys;
    /* 0x1002 */ u16 pressedKeys;
    /* 0x1004 */ u16 repeatKeys;
    /* 0x1006 */ u8 pad_1006[0x22];
    /* 0x1028 */ u8 viewEditMode;
    /* 0x1029 */ u8 drawBuffer;
    /* 0x102A */ s8 screenMode;
    /* 0x102B */ s8 world;
    /* 0x102C */ s8 node;
    /* 0x102D */ s8 shownNode;
    /* 0x102E */ s8 revealTimer;
    /* 0x102F */ s8 noticeTimer;
    /* 0x1030 */ s16 projectionDistance;
    /* 0x1032 */ s16 centerX;
    /* 0x1034 */ s16 centerY;
    /* 0x1036 */ s16 cameraDistance;
    /* 0x1038 */ s16 scaleY;
    /* 0x103A */ s16 scaleX;
    /* 0x103C */ s16 rotation;
    /* 0x103E */ u8 frameCounter;
    /* 0x103F */ u8 labelTimer;
    /* 0x1040 */ s8 shownLabelFile;
    /* 0x1041 */ s8 nextLabelFile;
    /* 0x1042 */ s16 nextAnim;
    /* 0x1044 */ s16 currentAnim;
    /* 0x1046 */ s16 nextDirection;
    /* 0x1048 */ s16 currentDirection;
    /* 0x104A */ u8 pad_104A[0x2];
    /* 0x104C */ s32 targetX;
    /* 0x1050 */ s32 targetY;
    /* 0x1054 */ s32 positionX;
    /* 0x1058 */ s32 positionY;
    /* 0x105C */ s32 groundSlope;
    /* 0x1060 */ struct WorldMapFile *areaTiles;
    /* 0x1064 */ struct Sprite *playerSprite;
    /* 0x1068 */ s32 playerX;
    /* 0x106C */ s32 playerY;
    /* 0x1070 */ s32 playerZ;
    /* 0x1074 */ struct Sprite *noticeSprite;
    /* 0x1078 */ s32 noticeX;
    /* 0x107C */ s32 noticeY;
    /* 0x1080 */ s32 noticeZ;
    /* 0x1084 */ s16 tileSlots1[0x80];
    /* 0x1184 */ s16 tileSlots0[0x80];
    /* 0x1284 */ s16 lineScales[0xA0];
    /* 0x13C4 */ s16 lineOffsetsY[0xA0];
    /* 0x1504 */ s16 unk_1504;
    /* 0x1506 */ u8 pad_1506[0x9FE];
    /* 0x1F04 */ u16 flags;
    /* 0x1F06 */ s16 fadeLevel;
    /* 0x1F08 */ s16 exitKind;
    /* 0x1F0A */ s16 exitParam;
    /* 0x1F0C */ u16 nextPosition;
    /* 0x1F0E */ s16 exitTimer;
    /* 0x1F10 */ s8 windowState;
    /* 0x1F11 */ u8 klonoaCondition;
    /* 0x1F12 */ u8 guntzCondition;
    /* 0x1F13 */ u8 pangoCondition;
    /* 0x1F14 */ s16 altPlayerSprite;
    /* 0x1F16 */ s16 moveSoundTimer;
};

struct WorldMapFile {
    /* 0x00 */ u16 sizeOrPanelTileCount;
    /* 0x02 */ u8 attr0High;
    /* 0x03 */ u8 attr1High;
    /* 0x04 */ u8 tileCount;
    /* 0x05 */ u8 paletteIndex;
    /* 0x06 */ u8 pad_06[0x6];
    /* 0x0C */ u8 worldTile;
    /* 0x0D */ u8 worldTileCount;
    /* 0x0E */ u8 nodeLabelTile;
    /* 0x0F */ u8 nodeLabelTileCount;
    /* 0x10 */ u32 tilesSizeOrPanelMap;
    /* 0x14 */ u32 tilesOffset;
    /* 0x18 */ u32 tilemapSize;
    /* 0x1C */ u32 tilemapOffset;
    /* 0x20 */ u8 palettes[1];
};



struct Entity50Data {
    /* 0x00 */ s32 lifeTimer;
};

struct Entity53Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 explosionSize;
};



















struct Entity96Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 flags;
};


struct EntityA9Data {
    /* 0x00 */ s32 phase;
};



struct GlobalVars {
    /* 0x00 */ u8 pad_00[0x174];
    /* 0x174 */ s16 timeAttackStateLow;
    /* 0x176 */ s16 timeAttackStateHigh;
    /* 0x178 */ s16 bossTimerLow;
    /* 0x17A */ s16 bossTimerHigh;
};

struct SharedWork {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 flags;
    /* 0x04 */ u8 direction;
    /* 0x05 */ u8 pad_05[0x2];
    /* 0x07 */ u8 partCommands;
    /* 0x08 */ s8 spawnXLowByte;
    /* 0x09 */ u8 pad_09[0x1];
    /* 0x0A */ u16 spawnXHigh;
    /* 0x0C */ u16 spawnYLow;
    /* 0x0E */ u16 spawnYHigh;
    /* 0x10 */ u16 spawnZLow;
    /* 0x12 */ u16 spawnZHigh;
    /* 0x14 */ s8 sideToggle;
    /* 0x15 */ u8 pad_15[0x1];
    /* 0x16 */ s8 trailSpawnCount;
    /* 0x17 */ u8 pad_17[0x1];
    /* 0x18 */ s16 entity80Count;
    /* 0x1A */ u16 pad_1A;
    /* 0x1C */ u16 partCountLow;
    /* 0x1E */ u16 partCountHigh;
    /* 0x20 */ u8 pad_20[0x4];
    /* 0x24 */ s32 topPart;
    /* 0x28 */ u8 pad_28[0x20];
    /* 0x48 */ s32 chainReleased;
};





struct V3_006AF8 { s32 x, y, z; };
struct S11EA0_011EA0 { s16 t; u16 f; u16 g; u8 a:4; u8 b:4; };
struct M_020680 { u8 *f0; u32 *f4; u8 *f8; u8 pad[0x16]; s16 f22; s16 f24; s16 f26; s16 a[12]; s16 b[8][64]; s16 c[256]; s16 n[9]; };
struct M5C_020E5C { u8 p[0x14]; s8 f14; u8 p2[5]; s8 f1A, f1B, f1C, f1D, f1E, f1F; u8 p3[4]; s16 f24; u16 f26; s16 f28[0x30C]; u16 f640[4][1]; };
struct S38x_021FC0 { s16 f0; u8 p[0x2A]; s16 f2C; };
struct V3x_022750 { s32 x, y, z; };
struct E750_022750 { u8 f0, f1, f2, f3; struct V3x_022750 pos, vel, acc; s32 f28; u8 p2C[3]; u8 dir; s32 f30; void *f34; s16 *f38; void *f3C, *f40; s32 f44; };
struct M2B8_0232B8 { s32 f0; u8 *f4; u8 f8; s8 f9, fA, fB, fC, fD, fE, fF; s32 f10, f14, f18, f1C, f20, f24; u8 bits[0x10]; s32 f38; s32 f3C; u8 f40[0x40]; u8 f80[0xFE0]; u8 f1060[0x800]; u8 f1860[0x800]; };
typedef struct { u8 *f0, *f4; s8 f8, f9, fA, fB, fC, fD, fE, fF; u8 f10, f11, p12[2]; s32 f14, f18, f1C, f20, f24; u8 bits[0x10]; s32 f38; s32 f3C; u8 f40[0x1020]; u8 f1060[0x800]; u8 f1860[0x800]; } M908_023908;
typedef struct { u8 p[0x1048]; u8 *f1048; s32 f104C, f1050, f1054, f1058; u8 f105C, f105D; } M908b_023908;
typedef struct { s32 x, y, z; } V3m_0267F4;
typedef struct { s32 f0; s32 n; s32 f8; u16 *p; s32 f10, f14; s32 fl; u8 p1C[0x3C]; s8 b58, b59; } T7_02E7B4;
struct V2_02FE3C { s32 x, y; };
struct FE_02FE3C { struct V2_02FE3C a; u16 p; u16 f; s16 d, e; s32 g; s32 h; };
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x30]; } Slot_0321A4;
typedef struct { u8 p0[8]; u8 f8; u8 p9[7]; } Pa_034B2C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0350BC;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_0350BC;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_0350BC;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_0350BC;
typedef struct { SprHd_0350BC *f0; Anim_0350BC *f4; Frame_0350BC *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_0350BC;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035278;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035278;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035278;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035278;
typedef struct { SprHd_035278 *f0; Anim_035278 *f4; Frame_035278 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035278;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035434;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035548;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_03564C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_03564C;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_03564C;
typedef struct { SprHd_03564C *f0; Anim_03564C *f4; Frame_03564C *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_03564C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0357C8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_0357C8;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_0357C8;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_0357C8;
typedef struct { SprHd_0357C8 *f0; Anim_0357C8 *f4; Frame_0357C8 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_0357C8;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0359C8;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035B0C;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035B0C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035B0C;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035B0C;
typedef struct { SprHd_035B0C *f0; Anim_035B0C *f4; Frame_035B0C *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035B0C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035CC8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035CC8;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035CC8;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035CC8;
typedef struct { SprHd_035CC8 *f0; Anim_035CC8 *f4; Frame_035CC8 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035CC8;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_036278;
typedef struct Ent_s036278 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036278 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036278;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_036278;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_036278;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036278 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_036278 *pl; u8 p138[8]; Key_036278 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_036278;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0362F4;
typedef struct Ent_s0362F4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0362F4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0362F4;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0362F4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0362F4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0362F4 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0362F4 *pl; u8 p138[8]; Key_0362F4 k[4]; u8 p160[0x36]; u8 f196; } Game_0362F4;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036404;
typedef struct Ent_s036404 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036404 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036404;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036404;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036404;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036404 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036404 *pl; u8 p138[8]; Key_036404 k[4]; u8 p160[0x36]; u8 f196; } Game_036404;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0364FC;
typedef struct Ent_s0364FC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0364FC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0364FC;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0364FC;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0364FC;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0364FC *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0364FC *pl; u8 p138[8]; Key_0364FC k[4]; u8 p160[0x36]; u8 f196; } Game_0364FC;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036574;
typedef struct Ent_s036574 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036574 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036574;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036574;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036574;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036574 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036574 *pl; u8 p138[8]; Key_036574 k[4]; u8 p160[0x36]; u8 f196; } Game_036574;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036640;
typedef struct Ent_s036640 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036640 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036640;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036640;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036640;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036640 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036640 *pl; u8 p138[8]; Key_036640 k[4]; u8 p160[0x36]; u8 f196; } Game_036640;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_03673C;
typedef struct Ent_s03673C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03673C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03673C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03673C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03673C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03673C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03673C *pl; u8 p138[8]; Key_03673C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03673C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_036808;
typedef struct Ent_s036808 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036808 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036808;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_036808;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036808;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036808 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_036808 *pl; u8 p138[8]; Key_036808 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_036808;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_0368D4;
typedef struct Ent_s0368D4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0368D4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0368D4;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0368D4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0368D4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0368D4 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0368D4 *pl; u8 p138[8]; Key_0368D4 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0368D4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_0369A0;
typedef struct Ent_s0369A0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0369A0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0369A0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0369A0;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_0369A0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0369A0 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0369A0 *pl; u8 p138[8]; Key_0369A0 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0369A0;
typedef struct { s32 x, y, z; } V3_036AC4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03727C;
typedef struct Ent_s03727C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03727C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03727C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03727C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03727C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03727C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03727C *pl; u8 p138[8]; Key_03727C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03727C;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0373F0;
typedef struct Ent_s0373F0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0373F0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0373F0;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0373F0;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0373F0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0373F0 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0373F0 *pl; u8 p138[8]; Key_0373F0 k[4]; u8 p160[0x36]; u8 f196; } Game_0373F0;
typedef struct { s8 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11; } S_0376DC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_037B00;
typedef struct Ent_s037B00 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_037B00 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_037B00;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_0385E4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_0387B4;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_039050;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_039524;
typedef struct Ent_s039524 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039524 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039524;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039524;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039524;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039524 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039524 *pl; u8 p138[8]; Key_039524 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_039524;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_039A50;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_039B18;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039F70;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03B12C;
typedef struct Ent_s03B12C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B12C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03B12C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03B65C;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03B6E0;
typedef struct Ent_s03B6E0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B6E0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03B6E0;
typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03BE60;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03C1B8;
typedef struct Ent_s03C1B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C1B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C1B8;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C1B8;
typedef struct { u16 f0; s16 f2, f4, f6, f8; u8 fA, fB; u8 pC[4]; } MapObj_03C330;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C5E4;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C6C4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03C8FC;
typedef struct Ent_s03C8FC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C8FC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C8FC;
typedef struct { s32 x, y, z; } V3_03C8FC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03CB30;
typedef struct Ent_s03CB30 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CB30 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CB30;
typedef struct { s32 x, y, z; } V3_03CB30;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03CCB0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03CDD0;
typedef struct Ent_s03CDD0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CDD0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CDD0;
typedef struct { s32 x, y, z; } V3_03CDD0;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03D06C;
typedef struct Ent_s03D06C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D06C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D06C;
typedef struct { s32 x, y, z; } V3_03D06C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03D23C;
typedef struct Ent_s03D23C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D23C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D23C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03D23C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03D23C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03D23C *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03D23C *pl; u8 p138[8]; Key_03D23C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03D23C;
typedef struct { s32 x, y, z; } V3_03D23C;
typedef struct { u8 p0[0x20]; s32 f20, f24; } St2_03D23C;
typedef struct { s32 x, y, z; } V3_03D38C;
typedef struct { s32 a[16]; } T16_03D38C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D548;
typedef struct Ent_s03D548 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D548 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D548;
typedef struct { s32 x, y, z; } V3_03D548;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03D690;
typedef struct Ent_s03D690 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D690 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D690;
typedef struct { s32 x, y, z; } V3_03D690;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D944;
typedef struct Ent_s03D944 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D944 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D944;
typedef struct { s32 x, y, z; } V3_03D944;
typedef struct { s16 a0, a1, a2, a3, a4, a5; } Sl_03DBD4;
typedef struct { s16 f0, f2; u8 p4[0x34]; s32 f38; u8 p3C[4]; Sl_03DBD4 s[2]; } Eq_03DBD4;
typedef struct { s16 a[6]; } Sl_03DE74;
typedef struct { u8 p0[0x38]; s32 f38; u8 p3C[4]; Sl_03DE74 s[2]; } Eq_03DE74;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03E60C;
typedef struct Ent_s03E60C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03E60C *st; void *cb; u8 p40[4]; } Ent_03E60C;
typedef struct { s32 x, y, z; } V3_03EB68;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03EB68;
typedef struct Ent_s03EB68 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03EB68 *st; void *cb; u8 p40[4]; } Ent_03EB68;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03F210;
typedef struct Ent_s03F210 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03F210 *st; void *cb; u8 p40[4]; } Ent_03F210;
typedef struct { s16 a0, a1, a2, a3, a4, a5; } Sl_0404B8;
typedef struct { s16 f0, f2; u8 p4[0xD]; u8 f11; u8 p12[0x26]; s32 f38; u8 p3C[4]; Sl_0404B8 s[2]; } Eq_0404B8;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_040A34;
typedef struct Ent_s040A34 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_040A34 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_040A34;
typedef struct { u8 p0[0x5A]; s16 f5A; } Eq_040A34;
struct S24_043F5C { s32 f0, f4, f8, fC; s16 f10, f12, f14, f16, f18; u8 f1A; s8 f1B; u8 p1C[4]; u32 f20; s32 f24, f28, f2C; };
struct E24_043F5C { u8 f0, f1, f2, f3; u8 p4[0x34]; struct S24_043F5C *f38; u8 p3C[8]; s32 f44, f48, f4C; s16 *f50; };
struct S24_04452C { s32 f0, f4, f8, fC; u8 p10[0xB]; s8 f1B; u8 p1C[4]; s32 f20, f24, f28, f2C; };
struct E24_04452C { u8 f0, f1, f2, f3; u8 p4[0x34]; struct S24_04452C *f38; u8 p3C[8]; s32 f44, f48, f4C; s16 *f50; };
struct K24_04452C { u8 p0[8]; volatile u16 f8, fA, fC, fE; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04A1E0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04A1E0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04A1E0;
typedef struct { s32 x, y, z; } V3_04A1E0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04A480;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04A480 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04A480;
typedef struct { s32 x, y, z; } V3_04A480;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04B960;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04B960 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04B960;
typedef struct { u8 p[8]; volatile u16 cur, new, rep, rel; } KS_04B960;
typedef struct { u8 p[72]; s32 x48, x4C, x50; } N_04BDD4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C420;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C420 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C420;
typedef struct { u8 a[252]; u16 mask; u8 b[66]; struct { volatile u16 a, b, c, d; } k[4]; } GG_04C420;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C590;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C590 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C590;
typedef struct { u8 a[252]; u16 mask; u8 b[66]; struct { volatile u16 a, b, c, d; } k[4]; } GG_04C590;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C6B0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C728;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C7A0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C818;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C890;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C9E8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C9E8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C9E8;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CBC4;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CBC4 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CBC4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CC9C;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CC9C *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CC9C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CDCC;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CDCC *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CDCC;
typedef struct { s32 x, y, z; } V3_04CDCC;
struct E_04D328 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
struct E_04D3CC { u8 f[3]; u8 st; u8 g[0x40]; s32 n; };
struct E_04D4F0 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
typedef struct { s32 x, y, z; } V3_04DC98;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04DD50;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04DD50 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04DD50;
typedef struct { s32 x, y, z; } V3_04DD50;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04DDDC;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04DDDC *s; void (*cb)(); s32 f40; s32 d[4]; } E_04DDDC;
typedef struct { s32 x, y, z; } V3_04DDDC;
struct Pos3_04DE6C { s32 x, y, z; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04E124;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04E124 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04E124;
typedef struct { s32 x, y, z; } V3_04E124;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04E1C8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04E1C8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04E1C8;
typedef struct { s32 x, y, z; } V3_04E1C8;
typedef struct { u8 p[12]; s16 rate; s16 x; s8 a[8]; s8 b[24]; } LT_04E360;
typedef struct { u8 p0[12]; struct { s32 a; u8 p[32]; } e[3]; u8 p78[0x64]; u16 fDC, fDE, fE0, fE2, fE4, fE6, fE8, fEA; } GF_04F79C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050D8C;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050D8C *s; void (*cb)(); s32 f40; s32 d[4]; } E_050D8C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050E04;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050E04 *s; void (*cb)(); s32 f40; s32 d[4]; } E_050E04;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_051058;
typedef struct { s32 x, y, z; } V3_05113C;
typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_05113C;
typedef struct { s32 x, y, z; } VV_05125C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_0513C8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_0513C8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_0513C8;
typedef struct { s32 x, y, z; } V3_0513C8;
typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_0513C8;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_051470;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_051470 *s; void (*cb)(); s32 f40; s32 d[4]; } E_051470;
typedef struct { s32 x, y, z; } VV_051470;
typedef struct { void *x0; s32 x4; s32 x8; s32 xC; s16 w, h; u8 p[16]; } BG_0518DC;
typedef struct { s32 on; s32 x4; s32 p[3]; s8 x14; s8 x15; u8 q[10]; u16 h20; u16 h22; } BGS_0523F4;
struct T_052684 { u8 a[72]; };
typedef struct { u8 p0[28]; s16 f1C, f1E, f20, f22, f24; u8 p26[0x5A]; } ItE_055AC4;
struct M5A_055AC4 { u8 p[0x202]; u16 f202[64]; };
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_056594;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_056594 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_056594;
typedef struct { u16 u[5]; u16 cur; u16 n; u16 pad; u16 a[10]; u16 cur2; u16 n2; u16 b[10]; u16 c[2]; } ST_056594;
typedef struct { u16 cur; u16 dn; u16 d[30]; u16 n; u16 g; u16 ids[32]; u8 q[32]; u8 e[8]; ST_056594 t[3]; u16 x364; u16 x366; } SV_056594;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05671C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05671C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_05671C;
typedef struct { u16 u[5]; u16 cur; u16 n; u16 pad; u16 a[10]; u16 cur2; u16 n2; u16 b[10]; u16 c[2]; } ST_05671C;
typedef struct { u16 cur; u16 dn; u16 d[30]; u16 n; u16 g; u16 ids[32]; u8 q[32]; u8 e[8]; ST_05671C t[3]; u16 x364; u16 x366; } SV_05671C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057A3C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057B4C;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0608F0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0608F0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_0608F0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0608F0;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_06096C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_06096C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_06096C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_06096C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0609EC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060A58;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061720;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061720 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061720;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061720;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061A5C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061A5C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061A5C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061A5C;

#endif

