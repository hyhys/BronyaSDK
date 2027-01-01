#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF45AB0)
#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET UNITYSDK_OFFSET(0xEF45AD0)
#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF45AE0)
#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xEF45D80)
#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_RESOLVEBATTLE_OFFSET UNITYSDK_OFFSET(0xEF45EC0)
#define RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xEF45BA0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirCommandBattleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83972u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleRoundInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemySlots = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerSlots = 0x20u;
    static constexpr ::std::size_t kField_m_EnemyHP = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerHP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF45AB0u;
    static constexpr ::std::uintptr_t kRva_get_BattleRoundInfo = 0xEF45AD0u;
    static constexpr int kSlot_get_BattleRoundInfo = 4;
    static constexpr ::std::uintptr_t kRva_CreatePlayerPlaneSnapshot = 0xEF45AE0u;
    static constexpr int kSlot_CreatePlayerPlaneSnapshot = 5;
    static constexpr ::std::uintptr_t kRva_CreateEnemyPlaneSnapshots = 0xEF45D80u;
    static constexpr int kSlot_CreateEnemyPlaneSnapshots = 6;
    static constexpr ::std::uintptr_t kRva_ResolveBattle = 0xEF45EC0u;
    static constexpr int kSlot_ResolveBattle = 7;
    static constexpr ::std::uintptr_t kRva_m_CreatePlaneSnapshot = 0xEF45BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirCommandBattleAction_TypeDefinitionIndex = 83972u;
#pragma pack(push, 1)
class PixAirCommandBattleAction : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* m_BattleRoundInfo_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>* m_EnemySlots; // 0x18
    ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>* m_PlayerSlots; // 0x20
    ::RPG::GameCore::FixPoint m_EnemyHP; // 0x28
    ::RPG::GameCore::FixPoint m_PlayerHP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF45AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>* a3, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BattleRoundInfo = ::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRoundInfo { static constexpr ::std::uintptr_t rva = 0xEF45AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BattleRoundInfo"; using Fn = Fn_get_BattleRoundInfo; };
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* get_BattleRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameBattleRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_GET_BATTLEROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirGameBattleRoundData* CallVirtual_get_BattleRoundInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirGameBattleRoundData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreatePlayerPlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreatePlayerPlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xEF45AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreatePlayerPlaneSnapshot"; using Fn = Fn_CreatePlayerPlaneSnapshot; };
    ::HJMFDDMHOJC* CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLAYERPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HJMFDDMHOJC* CallVirtual_CreatePlayerPlaneSnapshot(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::HJMFDDMHOJC*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateEnemyPlaneSnapshots = ::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreateEnemyPlaneSnapshots { static constexpr ::std::uintptr_t rva = 0xEF45D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateEnemyPlaneSnapshots"; using Fn = Fn_CreateEnemyPlaneSnapshots; };
    ::Il2CppArray<::HJMFDDMHOJC*>* CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HJMFDDMHOJC*>* (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEENEMYPLANESNAPSHOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::HJMFDDMHOJC*>* CallVirtual_CreateEnemyPlaneSnapshots(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::HJMFDDMHOJC*>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ResolveBattle = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*);
    struct Hook_ResolveBattle { static constexpr ::std::uintptr_t rva = 0xEF45EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ResolveBattle"; using Fn = Fn_ResolveBattle; };
    ::System::Void ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_RESOLVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_RESOLVEBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ResolveBattle(::System::Boolean a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a2, ::RPG::Client::LittleGame::PixAir::PixAirPlaneStatistics* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_m_CreatePlaneSnapshot = ::HJMFDDMHOJC* (*)(void*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreatePlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xEF45BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePlaneSnapshot"; using Fn = Fn_m_CreatePlaneSnapshot; };
    ::HJMFDDMHOJC* m_CreatePlaneSnapshot(::RPG::GameCore::FixPoint a1, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(void*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::PixAirEquipmentPresetConfig*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRCOMMANDBATTLEACTION_CREATEPLANESNAPSHOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirCommandBattleAction) == 0x38, "PixAirCommandBattleAction size mismatch");
static_assert(offsetof(PixAirCommandBattleAction, m_BattleRoundInfo_k_u_BackingField) == 0x10, "PixAirCommandBattleAction.m_BattleRoundInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirCommandBattleAction, m_EnemySlots) == 0x18, "PixAirCommandBattleAction.m_EnemySlots offset mismatch");
static_assert(offsetof(PixAirCommandBattleAction, m_PlayerSlots) == 0x20, "PixAirCommandBattleAction.m_PlayerSlots offset mismatch");
static_assert(offsetof(PixAirCommandBattleAction, m_EnemyHP) == 0x28, "PixAirCommandBattleAction.m_EnemyHP offset mismatch");
static_assert(offsetof(PixAirCommandBattleAction, m_PlayerHP) == 0x30, "PixAirCommandBattleAction.m_PlayerHP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
