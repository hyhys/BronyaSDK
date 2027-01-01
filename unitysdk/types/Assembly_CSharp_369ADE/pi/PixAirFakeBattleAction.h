#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5AC40)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET UNITYSDK_OFFSET(0xEF5AC50)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF5AC60)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xEF5B440)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_RESOLVEBATTLE_OFFSET UNITYSDK_OFFSET(0xEF5B6D0)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF5AD30)
#define RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEEQUIPMENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF5B740)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirFakeBattleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83976u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresetConfig = 0x10u;
    static constexpr ::std::size_t kField_m_BattleRoundInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5AC40u;
    static constexpr ::std::uintptr_t kRva_get_BattleRoundInfo = 0xEF5AC50u;
    static constexpr int kSlot_get_BattleRoundInfo = 4;
    static constexpr ::std::uintptr_t kRva_CreatePlayerPlaneSnapshot = 0xEF5AC60u;
    static constexpr int kSlot_CreatePlayerPlaneSnapshot = 5;
    static constexpr ::std::uintptr_t kRva_CreateEnemyPlaneSnapshots = 0xEF5B440u;
    static constexpr int kSlot_CreateEnemyPlaneSnapshots = 6;
    static constexpr ::std::uintptr_t kRva_ResolveBattle = 0xEF5B6D0u;
    static constexpr int kSlot_ResolveBattle = 7;
    static constexpr ::std::uintptr_t kRva_m_CreatePlaneSnapshot = 0xEF5AD30u;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipmentSnapshot = 0xEF5B740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirFakeBattleAction_TypeDefinitionIndex = 83976u;
#pragma pack(push, 1)
class PixAirFakeBattleAction : public ::Il2CppObject {
public:
    ::RPG::GameCore::PixAirGamePresetConfig* m_PresetConfig; // 0x10
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* m_BattleRoundInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PixAirGamePresetConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PixAirGamePresetConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PixAirGamePresetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleRoundInfo = ::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRoundInfo { static constexpr ::std::uintptr_t rva = 0xEF5AC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BattleRoundInfo"; using Fn = Fn_get_BattleRoundInfo; };
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* get_BattleRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* CallVirtual_get_BattleRoundInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirGameBattleRoundData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreatePlayerPlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreatePlayerPlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xEF5AC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreatePlayerPlaneSnapshot"; using Fn = Fn_CreatePlayerPlaneSnapshot; };
    ::HJMFDDMHOJC* CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HJMFDDMHOJC* CallVirtual_CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::HJMFDDMHOJC*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateEnemyPlaneSnapshots = ::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreateEnemyPlaneSnapshots { static constexpr ::std::uintptr_t rva = 0xEF5B440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateEnemyPlaneSnapshots"; using Fn = Fn_CreateEnemyPlaneSnapshots; };
    ::Il2CppArray<::HJMFDDMHOJC*>* CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::HJMFDDMHOJC*>* CallVirtual_CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::HJMFDDMHOJC*>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ResolveBattle = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_ResolveBattle { static constexpr ::std::uintptr_t rva = 0xEF5B6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResolveBattle"; using Fn = Fn_ResolveBattle; };
    ::System::Void ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_RESOLVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_RESOLVEBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_m_CreatePlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::GameCore::PixAirPlanePresetConfig*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreatePlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xEF5AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePlaneSnapshot"; using Fn = Fn_m_CreatePlaneSnapshot; };
    ::HJMFDDMHOJC* m_CreatePlaneSnapshot(::RPG::GameCore::PixAirPlanePresetConfig* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::GameCore::PixAirPlanePresetConfig*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateEquipmentSnapshot = ::PMGIMPDMIKC* (*)(void*, ::RPG::GameCore::PixAirEquipmentPresetConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateEquipmentSnapshot { static constexpr ::std::uintptr_t rva = 0xEF5B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipmentSnapshot"; using Fn = Fn_m_CreateEquipmentSnapshot; };
    ::PMGIMPDMIKC* m_CreateEquipmentSnapshot(::RPG::GameCore::PixAirEquipmentPresetConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEEQUIPMENTSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMGIMPDMIKC* (*)(void*, ::RPG::GameCore::PixAirEquipmentPresetConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRFAKEBATTLEACTION_CREATEEQUIPMENTSNAPSHOT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirFakeBattleAction) == 0x20, "PixAirFakeBattleAction size mismatch");
static_assert(offsetof(PixAirFakeBattleAction, m_PresetConfig) == 0x10, "PixAirFakeBattleAction.m_PresetConfig offset mismatch");
static_assert(offsetof(PixAirFakeBattleAction, m_BattleRoundInfo_k_u_BackingField) == 0x18, "PixAirFakeBattleAction.m_BattleRoundInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
