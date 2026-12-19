#pragma once
#include <cstdint>
#include <windows.h>
#include <iostream>
#include <vector>
#include <cmath>
#include "../offsets.hpp"

struct Vec3 {
    float x, y, z;
    float dist2d(const Vec3& o) const {
        float dx = x - o.x;
        float dz = z - o.z;
        return sqrtf(dx * dx + dz * dz);
    }
};

struct Matrix44 {
    float m[4][4];
};

struct ScreenCoord {
    float x, y;
    bool onScreen;
};

// Example engine wrapper showing how to access the verified 26.24 offsets.
class LeagueEngine {
public:
    uintptr_t base;

    LeagueEngine(uintptr_t image_base = Offsets::ImageBase) : base(image_base) {}

    // Template memory reader (implement with RPM or driver)
    template <typename T>
    T Read(uintptr_t address) {
        T value{};
        // Memory read implementation here
        return value;
    }

    // Core globals
    uintptr_t GetLocalPlayer() {
        return Read<uintptr_t>(base + Offsets::Globals::LocalPlayer);
    }

    float GetGameTime() {
        uintptr_t clockManager = Read<uintptr_t>(base + Offsets::Globals::GameTime);
        if (!clockManager) return 0.0f;

        uintptr_t activeClock = Read<uintptr_t>(clockManager + Offsets::GameClock::ActiveClock);
        if (!activeClock) return 0.0f;

        uint8_t slot = Read<uint8_t>(activeClock + Offsets::GameClock::Slot);
        uintptr_t clockBase = Read<uintptr_t>(activeClock);
        if (!clockBase) return 0.0f;

        uintptr_t entryTable = Read<uintptr_t>(clockBase + Offsets::GameClock::EntryTable);
        if (!entryTable) return 0.0f;

        int64_t ticks = Read<int64_t>(entryTable + static_cast<uintptr_t>(slot) * Offsets::GameClock::EntryStride);
        return static_cast<float>(static_cast<double>(ticks) * Offsets::GameClock::SecondsPerTick);
    }

    // Object read helpers (Offsets::Object is an alias of Offsets::GameObject)
    Vec3 GetPosition(uintptr_t entity) {
        return Read<Vec3>(entity + Offsets::GameObject::Position);
    }

    float GetHealth(uintptr_t entity) {
        return Read<float>(entity + Offsets::GameObject::Health);
    }

    float GetMaxHealth(uintptr_t entity) {
        return Read<float>(entity + Offsets::GameObject::MaxHealth);
    }

    float GetMana(uintptr_t entity) {
        return Read<float>(entity + Offsets::GameObject::Mana);
    }

    float GetMaxMana(uintptr_t entity) {
        return Read<float>(entity + Offsets::GameObject::MaxMana);
    }

    float GetAttackRange(uintptr_t entity) {
        return Read<float>(entity + Offsets::GameObject::AttackRange);
    }

    uint8_t GetTeam(uintptr_t entity) {
        return Read<uint8_t>(entity + Offsets::GameObject::Team);
    }

    uint32_t GetNetworkID(uintptr_t entity) {
        return Read<uint32_t>(entity + Offsets::GameObject::NetworkID);
    }

    bool IsDead(uintptr_t entity) {
        uint32_t encoded = Read<uint32_t>(entity + Offsets::GameObject::IsDeadEncrypted);
        return Offsets::DecodeIsDead(encoded);
    }

    bool IsVisible(uintptr_t entity) {
        return Read<uint8_t>(entity + Offsets::GameObject::Visible) != 0;
    }

    // Manager iteration (HeroManager / MinionManager / TurretManager share layout)
    std::vector<uintptr_t> ReadManager(uintptr_t manager) {
        std::vector<uintptr_t> list;
        if (!manager) return list;

        uintptr_t array_ptr = Read<uintptr_t>(manager + Offsets::Manager::List);
        uint32_t count = Read<uint32_t>(manager + Offsets::Manager::Count);
        if (!array_ptr || count > 0x10000) return list;

        for (uint32_t i = 0; i < count; ++i) {
            uintptr_t object = Read<uintptr_t>(array_ptr + (i * sizeof(uintptr_t)));
            if (object) list.push_back(object);
        }
        return list;
    }

    std::vector<uintptr_t> GetChampions() {
        return ReadManager(Read<uintptr_t>(base + Offsets::Globals::HeroManager));
    }

    std::vector<uintptr_t> GetMinions() {
        return ReadManager(Read<uintptr_t>(base + Offsets::Globals::MinionManager));
    }

    std::vector<uintptr_t> GetTurrets() {
        return ReadManager(Read<uintptr_t>(base + Offsets::Globals::TurretManager));
    }

    // SpellBook / SpellSlot access (SpellBook is embedded inline in the object)
    uintptr_t GetSpellBook(uintptr_t entity) {
        return entity ? entity + Offsets::GameObject::SpellBook : 0;
    }

    uintptr_t GetSpellSlot(uintptr_t spellBook, uint32_t slotIndex) {
        if (!spellBook || slotIndex >= 64) return 0;
        return Read<uintptr_t>(spellBook + Offsets::SpellBook::SpellSlots + slotIndex * sizeof(uintptr_t));
    }

    float GetSpellSlotLevel(uintptr_t spellSlot) {
        return spellSlot ? static_cast<float>(Read<int32_t>(spellSlot + Offsets::SpellSlot::Level)) : 0.0f;
    }

    float GetSpellSlotCooldownExpire(uintptr_t spellSlot) {
        return spellSlot ? Read<float>(spellSlot + Offsets::SpellSlot::CooldownExpire) : 0.0f;
    }
};
