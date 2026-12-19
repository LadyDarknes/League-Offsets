<h1 align="center">League — Offset & Pattern Database</h1>

<p align="center">
  <img src="https://img.shields.io/badge/Patch-26.24-blue?style=flat-square" alt="Patch" />
  <img src="https://img.shields.io/badge/Arch-x64%20PE-lightgrey?style=flat-square" alt="Arch" />
  <img src="https://img.shields.io/badge/Tool-IDA%20Pro%209.4-orange?style=flat-square" alt="Tool" />
  <img src="https://img.shields.io/badge/Status-verified-brightgreen?style=flat-square" alt="Status" />
</p>

<p align="center">
  <strong>Star For Support ⭐</strong><br>
  Core RVA offsets, AOB signatures, decode helpers, and structure layouts verified from the 26.24 game client.
</p>

## Repository Layout

```
League-Offsets/
├── assets/
│   └── offset_tree.png        ← visual memory architecture tree
├── src/
│   ├── offsets.hpp            ← generated C++ header (globals, functions, structs, decoders)
│   ├── offsets.json           ← verified RVAs, AOB patterns, and struct fields
│   └── quick_usage/
│       └── all_offsets.hpp    ← example reader using the verified layouts
└── dump/
    └── ida_dumper.py          ← IDA pattern resolver and offsets.hpp generator
```

## Build Info

| Field | Value |
| ----- | ----- |
| Patch | 26.24 |
| Timestamp | `6B1A6C3C` |
| Imagebase | `7FF677C20000` |
| Build | `16.24.846.9498 (Dec 10 2026/01:09:33) [PUBLIC]` |
| SHA-256 | `4ff6af54acb89a6273989cf456ab8abf50aecd893f874cfa925a222224590eaf` |
| Compiler | Visual C++ · x64 PE |

## Verified Globals

| Name | RVA | Notes |
| ---- | --- | ----- |
| LocalPlayer | `1CEB4E8` | Local player object pointer |
| HeroManager | `1CAA0F0` | Hero/champion manager |
| MinionManager | `1CADAB0` | Minion manager |
| TurretManager | `1CB4130` | Turret manager |
| ViewPort | `1CADA80` | Viewport/camera manager |
| MouseScreenVec2 | `1CADA88` | Mouse screen/UI hit-test state |
| UnderMouseObj | `1CADCF0` | Cursor-picked object |
| ObjectManager | `1CA9FA0` | Object/handle manager |
| HandleManager | `1CA9FA0` | Same storage as ObjectManager |
| GameTime | `1CA9FF0` | Game clock manager pointer (see `GameClock`) |
| MissileManager | `1CADAC8` | Missile manager |
| HudInstance | `1CAA160` | HUD instance |
| ChatManager | `1CC0120` | Chat manager |
| NavGrid | `1CADA00` | Navigation grid |
| GameClient | `1CADA90` | Game client state |
| ChatClient | `1CE7BB0` | Chat client |
| ReplicationOverrideEnabled | `1CB09E3` | Replicated level dispatch byte |
| DamageConfigRoot | `1CCA128` | Damage configuration root |
| NetworkClient | `1CA9FC0` | Network client / RTT source |
| NetworkConnectionSentinel | `1CEF46C` | Connection sentinel byte |
| NetworkConnectionKeys | `1CF0870` | Connection key table |
| EntityList | `1CAA178` | Entity list base (`0x1D8` stride) |
| NetInstance | `1CAA000` | Network instance |

Unverified global slots (`0x1CAA020`, `0x1CAA130`, `0x1CADAB8`) and the stale `ChampionManager` / `MissileContainer` labels are intentionally omitted rather than published with misleading names.

## Verified Functions & Internal Helpers

| Name | RVA | Name | RVA |
| ---- | --- | ---- | --- |
| TranslateString | `F6A1F0` | GetBoundingRadius | `29F490` |
| CharacterDataStack__Push | `3CAE90` | GetNextObject | `53E9D0` |
| CharacterDataStackUpdate | `223920` | GetModelInstance | `2C1E80` |
| BuffManagerClient__OnBuffRemove | `70C660` | OnDoCast | `75AE30` |
| BuffManagerClient__OnBuffAdd | `70BB30` | PrintChat | `F0B350` |
| GetPing | `647110` | ProjectAndClip | `112C440` |
| GetAttackWindup | `56F420` | WorldToScreen | `112C520` |
| TransformVec3 | `112E3C0` | SpellSlot__Cast | `6D7090` |
| SpellSlot__GetCooldown | `702BE0` | GetSpellSlot | `747900` |
| GraphicsPipelineD3D11_InitFromDesc | `99A8F0` | DistanceSq | `22E6F0` |
| CastSpellSafe | `9E7C20` | CastSpellTarget | `5391F0` |
| IsDeadGetter | `2AF6F0` | BuffManager__LookupActive | `7026E0` |
| BuffEntry__GetCount | `702CA0` | AttackRangeGetter | `29D4A0` |
| ResistanceCalculation | `56F810` | AttackSpeedGetter | `56F520` |
| TargetableToTeamGetter | `2A2210` | TargetableFilter | `2B16D0` |
| NavigationWrapperGetter | `2A48A0` | GameTimeSerializer | `6B60B0` |

All 32 function signatures in `src/offsets.json` match exactly one location in `.text` at the listed function start. All 23 global patterns are unique; the included resolver verifies patterns against `.text` and updates RVAs from the current binary.

## Verified Layouts & Decode Helpers

`src/offsets.hpp` and `src/offsets.json` include the verified layouts for `GameObject` (`Object` alias), `NetworkClient`, `HudInstance`, `ChatClient`, `Camera`, `MouseScreen`, `ShopController`, `ShopItemButton`, `CharacterData`, `Inventory`, `InventorySlot`, `ItemInstance`, `ItemData`, `UnitType`, `ComputedStats`, `ObjectManager`, `BuffManager`, `BuffEntry`, `BuffScript`, manager layouts, `SpellBook`, `SpellInstance`, `SpellCastInfo`, `SpellSlot`, `SpellData`, `SpellDataResource`, targeting/missile vtables, `AIMgr`, `Navigation`, `MissileManager`, `MissileClient`, `StdString`, `GameClock`, `CursorPick`, and `DamageConfig`.

Key corrections in 26.24 include `Object::Position = 0x158`, `Team = 0x154`, `Health = 0x928`, `MaxHealth = 0x950`, `NetworkID = 0x78`, `IsDeadEncrypted = 0x150`, and the corrected globals listed above.

Inline decode helpers in `src/offsets.hpp` (`Offsets::DecodeIsDead`, `DecodeBuffActiveState`, `DecryptBuffExpireTime`, `DecodeUnitType`, `IsTurretUnitType`, `DecryptNavigationWrapper`, `DecodePathStopped`) are validated against native code paths and exposed through the generated header.

## Memory & Offset Architecture Tree

<p align="center">
  <img src="assets/offset_tree.png" alt="Memory & Offset Architecture Tree" width="100%" />
</p>

---

## Contact
Discord — **swansizz**  
Or open an [issue](../../issues) if a pattern is missing or broken.
