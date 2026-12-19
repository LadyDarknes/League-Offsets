#pragma once
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace Offsets {
    constexpr uintptr_t ImageBase = 0X7FF677C20000;

    namespace Globals {
        constexpr uintptr_t LocalPlayer                    = 0X1CEB4E8;
        constexpr uintptr_t HeroManager                    = 0X1CAA0F0;
        constexpr uintptr_t MinionManager                  = 0X1CADAB0;
        constexpr uintptr_t TurretManager                  = 0X1CB4130;
        constexpr uintptr_t ViewPort                       = 0X1CADA80;
        constexpr uintptr_t MouseScreenVec2                = 0X1CADA88;
        constexpr uintptr_t UnderMouseObj                  = 0X1CADCF0;
        constexpr uintptr_t ObjectManager                  = 0X1CA9FA0;
        constexpr uintptr_t HandleManager                  = 0X1CA9FA0;
        constexpr uintptr_t GameTime                       = 0X1CA9FF0;
        constexpr uintptr_t MissileManager                 = 0X1CADAC8;
        constexpr uintptr_t HudInstance                    = 0X1CAA160;
        constexpr uintptr_t ChatManager                    = 0X1CC0120;
        constexpr uintptr_t NavGrid                        = 0X1CADA00;
        constexpr uintptr_t GameClient                     = 0X1CADA90;
        constexpr uintptr_t ChatClient                     = 0X1CE7BB0;
        constexpr uintptr_t ReplicationOverrideEnabled     = 0X1CB09E3;
        constexpr uintptr_t DamageConfigRoot               = 0X1CCA128;
        constexpr uintptr_t NetworkClient                  = 0X1CA9FC0;
        constexpr uintptr_t NetworkConnectionSentinel      = 0X1CEF46C;
        constexpr uintptr_t NetworkConnectionKeys          = 0X1CF0870;
        constexpr uintptr_t EntityList                     = 0X1CAA178;
        constexpr uintptr_t NetInstance                    = 0X1CAA000;
    }

    namespace Functions {
        constexpr uintptr_t TranslateString                      = 0XF6A1F0;
        constexpr uintptr_t CharacterDataStack__Push             = 0X3CAE90;
        constexpr uintptr_t CharacterDataStackUpdate             = 0X223920;
        constexpr uintptr_t BuffManagerClient__OnBuffRemove      = 0X70C660;
        constexpr uintptr_t BuffManagerClient__OnBuffAdd         = 0X70BB30;
        constexpr uintptr_t GetPing                              = 0X647110;
        constexpr uintptr_t GetAttackWindup                      = 0X56F420;
        constexpr uintptr_t GetBoundingRadius                    = 0X29F490;
        constexpr uintptr_t GetNextObject                        = 0X53E9D0;
        constexpr uintptr_t GetModelInstance                     = 0X2C1E80;
        constexpr uintptr_t OnDoCast                             = 0X75AE30;
        constexpr uintptr_t PrintChat                            = 0XF0B350;
        constexpr uintptr_t ProjectAndClip                       = 0X112C440;
        constexpr uintptr_t WorldToScreen                        = 0X112C520;
        constexpr uintptr_t TransformVec3                        = 0X112E3C0;
        constexpr uintptr_t SpellSlot__Cast                      = 0X6D7090;
        constexpr uintptr_t SpellSlot__GetCooldown               = 0X702BE0;
        constexpr uintptr_t GetSpellSlot                         = 0X747900;
        constexpr uintptr_t GraphicsPipelineD3D11_InitFromDesc   = 0X99A8F0;
        constexpr uintptr_t DistanceSq                           = 0X22E6F0;
        constexpr uintptr_t CastSpellSafe                        = 0X9E7C20;
        constexpr uintptr_t CastSpellTarget                      = 0X5391F0;
        constexpr uintptr_t IsDeadGetter                         = 0X2AF6F0;
        constexpr uintptr_t BuffManager__LookupActive            = 0X7026E0;
        constexpr uintptr_t BuffEntry__GetCount                  = 0X702CA0;
        constexpr uintptr_t AttackRangeGetter                    = 0X29D4A0;
        constexpr uintptr_t ResistanceCalculation                = 0X56F810;
        constexpr uintptr_t AttackSpeedGetter                    = 0X56F520;
        constexpr uintptr_t TargetableToTeamGetter               = 0X2A2210;
        constexpr uintptr_t TargetableFilter                     = 0X2B16D0;
        constexpr uintptr_t NavigationWrapperGetter              = 0X2A48A0;
        constexpr uintptr_t GameTimeSerializer                   = 0X6B60B0;
    }

    // Core object/unit layout.
    namespace GameObject {
        constexpr uintptr_t Handle                     = 0X20;
        constexpr uintptr_t NetworkID                  = 0X78;
        constexpr uintptr_t IsDeadEncrypted            = 0X150;
        constexpr uintptr_t Team                       = 0X154;
        constexpr uintptr_t Position                   = 0X158;
        constexpr uintptr_t FogOfWar                   = 0X1E0;
        constexpr uintptr_t Visible                    = 0X208;
        constexpr uintptr_t VisibleFlags               = 0X20C;
        constexpr uintptr_t Visible1                   = 0X208;
        constexpr uintptr_t Visible2                   = 0X210;
        constexpr uintptr_t Mana                       = 0X238;
        constexpr uintptr_t MaxMana                    = 0X260;
        constexpr uintptr_t SAR                        = 0X348;
        constexpr uintptr_t MaxSAR                     = 0X370;
        constexpr uintptr_t TargetableToTeamFlags      = 0X798;
        constexpr uintptr_t Health                     = 0X928;
        constexpr uintptr_t MaxHealth                  = 0X950;
        constexpr uintptr_t AllShield                  = 0X9C8;
        constexpr uintptr_t PhysicalShield             = 0X9F0;
        constexpr uintptr_t MagicalShield              = 0XA18;
        constexpr uintptr_t ChampSpecificHealth        = 0XA40;
        constexpr uintptr_t SizeMultiplier             = 0XFA4;
        constexpr uintptr_t AttackRange                = 0XFD4;
        constexpr uintptr_t CharacterStats             = 0X1380;
        constexpr uintptr_t CharacterDataOwner         = 0X3630;
        constexpr uintptr_t ModelScaleOverride         = 0X2430;
        constexpr uintptr_t AttackSpeedScale           = 0XF64;
        constexpr uintptr_t AttackSpeedMod             = 0XF88;
        constexpr uintptr_t AttackSpeedMultiplier      = 0XF88;
        constexpr uintptr_t FlatAttackSpeedMod         = 0X1038;
        constexpr uintptr_t Armor                      = 0XFB4;
        constexpr uintptr_t BonusArmor                 = 0XFB8;
        constexpr uintptr_t MagicResist                = 0XFBC;
        constexpr uintptr_t BonusMagicResist           = 0XFC0;
        constexpr uintptr_t FlatArmorPenetration       = 0XE88;
        constexpr uintptr_t FlatMagicPenetration       = 0XE8C;
        constexpr uintptr_t PercentArmorPenetration    = 0XE90;
        constexpr uintptr_t PercentMagicPenetration    = 0XE94;
        constexpr uintptr_t PercentBonusArmorPenetration = 0XE98;
        constexpr uintptr_t PercentBonusMagicPenetration = 0XE9C;
        constexpr uintptr_t PhysicalLethality          = 0XEA8;
        constexpr uintptr_t MagicLethality             = 0XEAC;
        constexpr uintptr_t IsTargetable               = 0X10E0;
        constexpr uintptr_t IsLocalPlayer              = 0X4AA0;
        constexpr uintptr_t Name                       = 0X38C8;
        constexpr uintptr_t ParticleEncName            = 0X9A8;
        constexpr uintptr_t ParticleEncName2           = 0XA16;
        constexpr uintptr_t ParticleName               = 0X45A8;
        constexpr uintptr_t ParticleXorKeyBase         = 0X29A8;
        constexpr uintptr_t ParticleXorKeyFlag         = 0X29BC;
        constexpr uintptr_t ParticleXorKeyCount        = 0X29BD;
        constexpr uintptr_t SpellBook                  = 0X28E0;
        constexpr uintptr_t BuffManager                = 0X2608;
        constexpr uintptr_t Inventory                  = 0X4120;
        constexpr uintptr_t Level                      = 0X40B8;
        constexpr uintptr_t LevelProvider              = 0X40D0;

        // Backward compatibility aliases
        constexpr uintptr_t oPosition                  = Position;
        constexpr uintptr_t oTeamID                    = Team;
        constexpr uintptr_t oHealth                    = Health;
        constexpr uintptr_t oMaxHealth                 = MaxHealth;
        constexpr uintptr_t oName                      = Name;
        constexpr uintptr_t oAttackRange               = AttackRange;
        constexpr uintptr_t oVisible                   = Visible;
        constexpr uintptr_t oNetworkID                 = NetworkID;
        constexpr uintptr_t oNetId                     = NetworkID;
        constexpr uintptr_t oDead                      = IsDeadEncrypted;
        constexpr uintptr_t Shield                     = AllShield;
        constexpr uintptr_t MagicShield                = MagicalShield;
    }

    // Mouse cursor picking state offsets.
    namespace CursorPick {
        constexpr uintptr_t CachedState                = 0X18;
    }

    // Damage configuration offsets.
    namespace DamageConfig {
        constexpr uintptr_t Config                     = 0X1C8;
        constexpr uintptr_t LethalityScaling           = 0X14;
    }

    // Game clock layout.
    namespace GameClock {
        constexpr uintptr_t Slot                       = 0X8;
        constexpr uintptr_t ActiveClock                = 0X10;
        constexpr uintptr_t EntryTable                 = 0X30;
        constexpr uintptr_t EntryStride                = 0X80;
        static constexpr double SecondsPerTick             = 1e-7;
    }

    // Network client layout.
    namespace NetworkClient {
        constexpr uintptr_t MetricsMap                 = 0XC8;
        constexpr uintptr_t ConnectionKeyStride        = 0X120;
        constexpr uintptr_t RttSend                    = 0X148;
        constexpr uintptr_t RttReceive                 = 0X158;
        constexpr uintptr_t ConnectionIndex            = 0X423;
    }

    // HUD instance layout.
    namespace HudInstance {
        constexpr uintptr_t SubUIController            = 0X18;
        constexpr uintptr_t UIRootContainer            = 0X28;
        constexpr uintptr_t ChatClient                 = 0X60;
        constexpr uintptr_t ActiveFocusedUI            = 0X68;
    }

    // Chat client layout.
    namespace ChatClient {
        constexpr uintptr_t IsOpen                     = 0X671;
    }

    // Camera manager/entity layout.
    namespace Camera {
        constexpr uintptr_t CamPos                     = 0X0;
        constexpr uintptr_t ViewMatrix                 = 0X1E4;
        constexpr uintptr_t ProjMatrix                 = 0X224;
        constexpr uintptr_t CamEntOffset               = 0X308;
        constexpr uintptr_t ViewportRect               = 0X310;
    }

    // Mouse screen UI hit-test offsets.
    namespace MouseScreen {
        constexpr uintptr_t ClickedComponentBox        = 0X20;
        constexpr uintptr_t HitlistManager             = 0X518;
    }

    // Shop controller layout.
    namespace ShopController {
        constexpr uintptr_t WindowComponent            = 0X10;
        constexpr uintptr_t DisplayedItemCount         = 0X18;
        constexpr uintptr_t ItemButtonArray            = 0X20;
        constexpr uintptr_t MaxItemCapacity            = 0X28;
        constexpr uintptr_t SelectedItemIndex          = 0X30;
        constexpr uintptr_t ResultsGridList            = 0X358;
    }

    // Shop item button layout and vtable indices.
    namespace ShopItemButton {
        constexpr uintptr_t BoundItemData              = 0X20;
        constexpr uintptr_t VTableBindItem             = 0X138;
        constexpr uintptr_t VTableSetVisible           = 0X170;
        constexpr uintptr_t VTableSelectSlot           = 0X178;
    }

    // CharacterData layout.
    namespace CharacterData {
        constexpr uintptr_t Resource                   = 0X28;
        constexpr uintptr_t GameplayRadius             = 0X618;
    }

    // Inventory layout.
    namespace Inventory {
        constexpr uintptr_t Slots                      = 0X40;
    }

    // Inventory slot layout.
    namespace InventorySlot {
        constexpr uintptr_t Stacks                     = 0X0;
        constexpr uintptr_t ItemInstance               = 0X10;
    }

    // Item instance layout.
    namespace ItemInstance {
        constexpr uintptr_t ItemData                   = 0X30;
    }

    // Item data layout.
    namespace ItemData {
        constexpr uintptr_t ItemID                     = 0XB4;
        constexpr uintptr_t Name                       = 0X5D8;
    }

    // Encoded unit type layout and class constants.
    namespace UnitType {
        constexpr uintptr_t EncryptedFlags             = 0X3C;
        constexpr uintptr_t ClassMask                  = 0XFF;
        constexpr uintptr_t TurretClass                = 0X42;
    }

    // Computed stat offsets relative to the unit; computed block starts at +0xD40.
    namespace ComputedStats {
        constexpr uintptr_t Block                      = 0XD40;
        constexpr uintptr_t BlockSize                  = 0X2A0;
        constexpr uintptr_t AbilityHasteBase           = 0XDA0;
        constexpr uintptr_t AbilityHasteScale          = 0XDA4;
        constexpr uintptr_t FlatBonusAD                = 0XEE8;
        constexpr uintptr_t PercentAD                  = 0XEEC;
        constexpr uintptr_t PercentAD2                 = 0XEF0;
        constexpr uintptr_t PercentBaseAD              = 0XEF4;
        constexpr uintptr_t FlatAP                     = 0XEF8;
        constexpr uintptr_t PercentAP                  = 0XEFC;
        constexpr uintptr_t BaseAD                     = 0XF8C;
        constexpr uintptr_t BaseAP                     = 0XF9C;
        constexpr uintptr_t MoveSpeed                  = 0XFCC;
    }

    // ObjectManager intrusive tree layout.
    namespace ObjectManager {
        constexpr uintptr_t NodeLeft                   = 0X0;
        constexpr uintptr_t TreeRoot                   = 0X8;
        constexpr uintptr_t NodeRight                  = 0X10;
        constexpr uintptr_t NodeIsNil                  = 0X19;
        constexpr uintptr_t NodeValue                  = 0X28;
        constexpr uintptr_t TreeHead                   = 0X38;
    }

    // BuffManager vector layout.
    namespace BuffManager {
        constexpr uintptr_t ArrayStart                 = 0X18;
        constexpr uintptr_t ArrayEnd                   = 0X20;
    }

    // Buff entry layout.
    namespace BuffEntry {
        constexpr uintptr_t Script                     = 0X10;
        constexpr uintptr_t StartTime                  = 0X18;
        constexpr uintptr_t ExpireTime                 = 0X20;
        constexpr uintptr_t ActiveCount                = 0X40;
        constexpr uintptr_t ActiveState                = 0X94;
        constexpr uintptr_t Count                      = 0X9C;
    }

    // Buff script layout.
    namespace BuffScript {
        constexpr uintptr_t BuffName                   = 0X60;
    }

    // Shared manager list layout.
    namespace Manager {
        constexpr uintptr_t List                       = 0X8;
        constexpr uintptr_t Count                      = 0X10;
    }

    // Hero manager layout.
    namespace HeroManager {
        constexpr uintptr_t List                       = 0X8;
        constexpr uintptr_t Count                      = 0X10;
    }

    // Minion manager layout.
    namespace MinionManager {
        constexpr uintptr_t List                       = 0X8;
        constexpr uintptr_t Count                      = 0X10;
    }

    // Turret manager layout.
    namespace TurretManager {
        constexpr uintptr_t List                       = 0X8;
        constexpr uintptr_t Count                      = 0X10;
    }

    // Spell book layout.
    namespace SpellBook {
        constexpr uintptr_t ActiveSpellCast            = 0X38;
        constexpr uintptr_t DelayPct                   = 0X308;
        constexpr uintptr_t SpellSlots                 = 0XAE0;
        constexpr uintptr_t LastCastTime               = 0XF10;
        constexpr uintptr_t LastCastSlot               = 0XF18;
    }

    // Spell instance layout.
    namespace SpellInstance {
        constexpr uintptr_t CastInfo                   = 0X8;
        constexpr uintptr_t ReleaseTime                = 0X1CC;
    }

    // Spell cast info layout.
    namespace SpellCastInfo {
        constexpr uintptr_t SpellData                  = 0X8;
        constexpr uintptr_t SpellName                  = 0X20;
        constexpr uintptr_t StartPosition              = 0XE8;
        constexpr uintptr_t CastPosition               = 0XF0;
        constexpr uintptr_t EndPosition                = 0XF4;
        constexpr uintptr_t TargetPosition             = 0XFC;
        constexpr uintptr_t TargetPosition2            = 0X108;
        constexpr uintptr_t Targets                    = 0X128;
        constexpr uintptr_t TargetCount                = 0X130;
        constexpr uintptr_t CastDelay                  = 0X138;
        constexpr uintptr_t Delay                      = 0X13C;
        constexpr uintptr_t SpellSlotID                = 0X178;
    }

    // Individual spell slot layout.
    namespace SpellSlot {
        constexpr uintptr_t CostFlat                   = 0X20;
        constexpr uintptr_t CostPercent                = 0X24;
        constexpr uintptr_t Level                      = 0X28;
        constexpr uintptr_t CooldownExpire             = 0X38;
        constexpr uintptr_t CastStartTime              = 0X40;
        constexpr uintptr_t Ammo                       = 0X5C;
        constexpr uintptr_t EncodedAmmo                = 0X64;
        constexpr uintptr_t MaxAmmoOverride            = 0X6C;
        constexpr uintptr_t SecondaryExpire            = 0X70;
        constexpr uintptr_t TotalCooldown              = 0X80;
        constexpr uintptr_t CastStartTimeSecondary     = 0X80;
        constexpr uintptr_t SlotID                     = 0XF4;
        constexpr uintptr_t SpellData                  = 0X138;
    }

    // Spell data layout.
    namespace SpellData {
        constexpr uintptr_t SpellName                  = 0X28;
        constexpr uintptr_t SpellInfo                  = 0X70;
    }

    // Spell data resource layout.
    namespace SpellDataResource {
        constexpr uintptr_t Flags                      = 0X10;
        constexpr uintptr_t AffectsTypeFlags           = 0X14;
        constexpr uintptr_t EffectAmounts              = 0XC0;
        constexpr uintptr_t EffectAmountStride         = 0X1C;
        constexpr uintptr_t EffectAmountCount          = 0XA;
        constexpr uintptr_t ConsideredAsAutoAttack     = 0X3CC;
        constexpr uintptr_t CastConeAngle              = 0X3D8;
        constexpr uintptr_t CastConeDistance           = 0X3DC;
        constexpr uintptr_t MissileSpec                = 0X3E8;
        constexpr uintptr_t CastType                   = 0X3F0;
        constexpr uintptr_t CastFrame                  = 0X3F4;
        constexpr uintptr_t MissileSpeed               = 0X3F8;
        constexpr uintptr_t LineWidth                  = 0X448;
        constexpr uintptr_t TargetingTypeData          = 0X630;
        constexpr uintptr_t BaseCost                   = 0X6D8;
        constexpr uintptr_t CooldownTime               = 0X708;
        constexpr uintptr_t CastRange                  = 0X778;
        constexpr uintptr_t CastRangeDisplayOverride   = 0X7B0;
        constexpr uintptr_t CastRadius                 = 0X7CC;
        constexpr uintptr_t CastRadiusSecondary        = 0X7E8;
        constexpr uintptr_t MaxAmmo                    = 0X808;
        constexpr uintptr_t Size                       = 0X860;

        // Backward compatibility aliases
        constexpr uintptr_t mLineWidth                 = LineWidth;
    }

    // TargetingTypeData subclass vtable RVAs; slot +0x20 returns targeting enum.
    namespace SpellTargetingVtableRVA {
        constexpr uintptr_t Self                       = 0X18E56A0;
        constexpr uintptr_t Target                     = 0X18E56D0;
        constexpr uintptr_t Area                       = 0X18E5700;
        constexpr uintptr_t AreaAoe                    = 0X18E5730;
        constexpr uintptr_t Cone                       = 0X18E5760;
        constexpr uintptr_t SelfAoe                    = 0X18E5790;
        constexpr uintptr_t TargetOrLocation           = 0X18E57C0;
        constexpr uintptr_t Location                   = 0X18E57F0;
        constexpr uintptr_t Direction                  = 0X18E5820;
        constexpr uintptr_t DirectionAlt               = 0X18E5850;
        constexpr uintptr_t DragDirection              = 0X18E5880;
        constexpr uintptr_t LineTargetToCaster         = 0X18E58B0;
        constexpr uintptr_t AreaClamped                = 0X18E58E0;
        constexpr uintptr_t LocationClamped            = 0X18E5910;
        constexpr uintptr_t TerrainLocation            = 0X18E5940;
        constexpr uintptr_t TerrainType                = 0X18E5970;
        constexpr uintptr_t WallDetection              = 0X18E59A0;
        constexpr uintptr_t SubType11                  = 0X18E59D0;
        constexpr uintptr_t SubType13                  = 0X18E5A00;
    }

    // Missile specification layout.
    namespace MissileSpecification {
        constexpr uintptr_t Size                       = 0X58;
        constexpr uintptr_t MissileWidth               = 0X8;
        constexpr uintptr_t MovementComponent          = 0X10;
    }

    // Shared missile movement specification prefix.
    namespace MissileMovementSpec {
        constexpr uintptr_t Size                       = 0X50;
        constexpr uintptr_t TracksTarget               = 0XA;
        constexpr uintptr_t StartDelay                 = 0X28;
    }

    // Missile movement subclass constructor/vtable RVAs.
    namespace MissileMovementVtableRVA {
        constexpr uintptr_t FixedSpeed                 = 0X18E1208;
        constexpr uintptr_t FixedTime                  = 0X192F210;
        constexpr uintptr_t Accelerating               = 0X192F1B0;
        constexpr uintptr_t AcceleratingB26E7D7D       = 0X192F1E0;
    }

    // AI manager/movement layout.
    namespace AIMgr {
        constexpr uintptr_t ServerPos                  = 0X8;
        constexpr uintptr_t WrapperAIMgr               = 0X28;
        constexpr uintptr_t IsDashing                  = 0X120;
        constexpr uintptr_t IsMoving                   = 0X31C;
        constexpr uintptr_t Component                  = 0X4060;
    }

    // Path controller/navigation layout. Offsets are relative to the decrypted virtual base.
    namespace Navigation {
        constexpr uintptr_t WrapperToPC                = 0X10;
        constexpr uintptr_t MoveSpeed                  = 0X2F8;
        constexpr uintptr_t EncryptedStopped           = 0X2FC;
        constexpr uintptr_t TimedDash                  = 0X300;
        constexpr uintptr_t CurrentWaypoint            = 0X308;
        constexpr uintptr_t RouteStart                 = 0X318;
        constexpr uintptr_t EndPos                     = 0X324;
        constexpr uintptr_t WaypointArray              = 0X330;
        constexpr uintptr_t WaypointCount              = 0X338;
        constexpr uintptr_t WaypointCapacity           = 0X33C;
        constexpr uintptr_t ForcedRoute                = 0X342;
        constexpr uintptr_t RouteSpeedOverride         = 0X348;
        constexpr uintptr_t ServerPos                  = 0X45C;
        constexpr uintptr_t StepDelta                  = 0X468;
        constexpr uintptr_t EncryptedWrapper           = 0X37B8;
        constexpr uintptr_t DecryptXor1                = 0XA60152E7;
        constexpr uintptr_t DecryptAdd                 = 0X12030535;
        constexpr uintptr_t DecryptXor2                = 0X16318287;
        constexpr uintptr_t DecryptRor                 = 0X3D;
        constexpr uintptr_t DecryptXor3                = 0X920F35DB;
    }

    // Missile manager layout; native projectile enumeration uses TreeHead.
    namespace MissileManager {
        constexpr uintptr_t TreeHead                   = 0X8;
        constexpr uintptr_t List                       = 0X18;
        constexpr uintptr_t Count                      = 0X20;
        constexpr uintptr_t ActiveMissileMap           = 0X48;
        constexpr uintptr_t ActiveMissileCount         = 0X50;
        constexpr uintptr_t LocalMissileMap            = 0X58;
    }

    // Missile client layout.
    namespace MissileClient {
        constexpr uintptr_t SpellCastData              = 0X1C0;
        constexpr uintptr_t SpellData                  = 0X1C8;
        constexpr uintptr_t SpellName                  = 0X1E0;
        constexpr uintptr_t CasterHandle               = 0X268;
        constexpr uintptr_t StartPos                   = 0X2A8;
        constexpr uintptr_t CastPos                    = 0X2B0;
        constexpr uintptr_t EndPos                     = 0X2B4;
        constexpr uintptr_t TargetList                 = 0X2E8;
        constexpr uintptr_t TargetCount                = 0X2F0;
        constexpr uintptr_t MovementPtr                = 0X420;
    }

    // MSVC std::string layout.
    namespace StdString {
        constexpr uintptr_t Data                       = 0X0;
        constexpr uintptr_t Length                     = 0X10;
        constexpr uintptr_t Capacity                   = 0X18;
    }

    namespace Misc {
        constexpr uintptr_t EntityListStride               = 0X1D8;
        constexpr uintptr_t SpellSlotMaxIndex              = 0X3F;
        constexpr uintptr_t DecodeIsDeadField              = 0X150;
    }

    namespace Object { using namespace Offsets::GameObject; }

    inline bool DecodeIsDead(uint32_t encoded)
    {
        const uint32_t field = _rotr(_rotr(encoded + 0x6DF0CA25u, 31) ^ 0x503F1D15u, 16);
        return static_cast<uint8_t>((field + 0x09BF9004u) >> 16) != 0;
    }

    inline bool DecodeBuffActiveState(uint32_t encoded)
    {
        const uint32_t value = _rotr(encoded - 0x12030535u, 0x1E);
        return static_cast<uint8_t>(value >> 5) != 0;
    }

    inline float DecryptBuffExpireTime(uint32_t enc)
    {
        const uint32_t bits = (_rotr(enc - 0x503F1D15u, 0x1F) ^ 0x340E673Cu) - 0x503F1D15u;
        float value = 0.0f;
        std::memcpy(&value, &bits, sizeof(value));
        return value;
    }

    inline uint32_t DecodeUnitType(uint32_t encoded)
    {
        return _rotr(_rotr(encoded, 0x11) ^ 0x460E9F92u, 0x1B);
    }

    inline bool IsTurretUnitType(uint32_t encoded)
    {
        return (DecodeUnitType(encoded) & Offsets::UnitType::ClassMask) == Offsets::UnitType::TurretClass;
    }

    inline uint64_t DecryptNavigationWrapper(uint64_t enc)
    {
        using namespace Offsets::Navigation;
        return (_rotr64((((enc ^ DecryptXor1) + DecryptAdd) ^ DecryptXor2), static_cast<unsigned int>(DecryptRor)) ^ DecryptXor3) - DecryptXor2;
    }

    inline bool DecodePathStopped(uint32_t encoded)
    {
        return ((static_cast<uint8_t>(_rotr((encoded ^ 0x340E673Cu) + 0x59FEAD19u, 12)) ^ 0xDBu) == 0x25u);
    }

    namespace Standard {
        namespace GameObject {
            using namespace Offsets::GameObject;
        }
        namespace Object {
            using namespace Offsets::GameObject;
        }
        namespace CursorPick {
            using namespace Offsets::CursorPick;
        }
        namespace DamageConfig {
            using namespace Offsets::DamageConfig;
        }
        namespace GameClock {
            using namespace Offsets::GameClock;
        }
        namespace NetworkClient {
            using namespace Offsets::NetworkClient;
        }
        namespace HudInstance {
            using namespace Offsets::HudInstance;
        }
        namespace ChatClient {
            using namespace Offsets::ChatClient;
        }
        namespace Camera {
            using namespace Offsets::Camera;
        }
        namespace MouseScreen {
            using namespace Offsets::MouseScreen;
        }
        namespace ShopController {
            using namespace Offsets::ShopController;
        }
        namespace ShopItemButton {
            using namespace Offsets::ShopItemButton;
        }
        namespace CharacterData {
            using namespace Offsets::CharacterData;
        }
        namespace Inventory {
            using namespace Offsets::Inventory;
        }
        namespace InventorySlot {
            using namespace Offsets::InventorySlot;
        }
        namespace ItemInstance {
            using namespace Offsets::ItemInstance;
        }
        namespace ItemData {
            using namespace Offsets::ItemData;
        }
        namespace UnitType {
            using namespace Offsets::UnitType;
        }
        namespace ComputedStats {
            using namespace Offsets::ComputedStats;
        }
        namespace ObjectManager {
            using namespace Offsets::ObjectManager;
        }
        namespace BuffManager {
            using namespace Offsets::BuffManager;
        }
        namespace BuffEntry {
            using namespace Offsets::BuffEntry;
        }
        namespace BuffScript {
            using namespace Offsets::BuffScript;
        }
        namespace Manager {
            using namespace Offsets::Manager;
        }
        namespace HeroManager {
            using namespace Offsets::HeroManager;
        }
        namespace MinionManager {
            using namespace Offsets::MinionManager;
        }
        namespace TurretManager {
            using namespace Offsets::TurretManager;
        }
        namespace SpellBook {
            using namespace Offsets::SpellBook;
        }
        namespace SpellInstance {
            using namespace Offsets::SpellInstance;
        }
        namespace SpellCastInfo {
            using namespace Offsets::SpellCastInfo;
        }
        namespace SpellSlot {
            using namespace Offsets::SpellSlot;
        }
        namespace SpellData {
            using namespace Offsets::SpellData;
        }
        namespace SpellDataResource {
            using namespace Offsets::SpellDataResource;
        }
        namespace SpellTargetingVtableRVA {
            using namespace Offsets::SpellTargetingVtableRVA;
        }
        namespace MissileSpecification {
            using namespace Offsets::MissileSpecification;
        }
        namespace MissileMovementSpec {
            using namespace Offsets::MissileMovementSpec;
        }
        namespace MissileMovementVtableRVA {
            using namespace Offsets::MissileMovementVtableRVA;
        }
        namespace AIMgr {
            using namespace Offsets::AIMgr;
        }
        namespace Navigation {
            using namespace Offsets::Navigation;
        }
        namespace MissileManager {
            using namespace Offsets::MissileManager;
        }
        namespace MissileClient {
            using namespace Offsets::MissileClient;
        }
        namespace StdString {
            using namespace Offsets::StdString;
        }
    }
}
