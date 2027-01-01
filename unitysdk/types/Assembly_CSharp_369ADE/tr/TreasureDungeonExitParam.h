#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TREASUREDUNGEONEXITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF787400)
#define RPG_CLIENT_TREASUREDUNGEONEXITPARAM_SYNC_OFFSET UNITYSDK_OFFSET(0xF7861F0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonExitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71336u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackExIcon = 0x10u;
    static constexpr ::std::size_t kField_IsFinish = 0x18u;
    static constexpr ::std::size_t kField_IsWin = 0x19u;
    static constexpr ::std::size_t kField_IsAllDead = 0x1Au;
    static constexpr ::std::size_t kField_TotalDefenceItemFound = 0x1Cu;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_TotalUltraItemFound = 0x24u;
    static constexpr ::std::size_t kField_AttackExName = 0x28u;
    static constexpr ::std::size_t kField_TotalBuffFound = 0x38u;
    static constexpr ::std::size_t kField_MaxFloor = 0x3Cu;
    static constexpr ::std::size_t kField_AttackAdd = 0x40u;
    static constexpr ::std::size_t kField_AttackExAdd = 0x44u;
    static constexpr ::std::size_t kField_CurFloor = 0x48u;
    static constexpr ::std::size_t kField_DefenceAdd = 0x4Cu;
    static constexpr ::std::size_t kField_TotalExploreUsed = 0x50u;
    static constexpr ::std::size_t kField_TotalEnemyKilled = 0x54u;
    static constexpr ::std::size_t kField_TotalTrialAvatarFound = 0x58u;
    static constexpr ::std::size_t kField_TotalAttackItemFound = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF787400u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF7861F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonExitParam_TypeDefinitionIndex = 71336u;
#pragma pack(push, 1)
class TreasureDungeonExitParam : public ::Il2CppObject {
public:
    ::System::String* AttackExIcon; // 0x10
    ::System::Boolean IsFinish; // 0x18
    ::System::Boolean IsWin; // 0x19
    ::System::Boolean IsAllDead; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::UInt32 TotalDefenceItemFound; // 0x1C
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 TotalUltraItemFound; // 0x24
    ::RPG::Client::TextID AttackExName; // 0x28
    ::System::UInt32 TotalBuffFound; // 0x38
    ::System::UInt32 MaxFloor; // 0x3C
    ::System::UInt32 AttackAdd; // 0x40
    ::System::UInt32 AttackExAdd; // 0x44
    ::System::UInt32 CurFloor; // 0x48
    ::System::UInt32 DefenceAdd; // 0x4C
    ::System::UInt32 TotalExploreUsed; // 0x50
    ::System::UInt32 TotalEnemyKilled; // 0x54
    ::System::UInt32 TotalTrialAvatarFound; // 0x58
    ::System::UInt32 TotalAttackItemFound; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF787400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONEXITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONEXITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KENIHFGIDEO*, ::RPG::Client::TreasureDungeonLevel*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF7861F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KENIHFGIDEO* a1, ::RPG::Client::TreasureDungeonLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONEXITPARAM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KENIHFGIDEO*, ::RPG::Client::TreasureDungeonLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONEXITPARAM_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonExitParam) == 0x60, "TreasureDungeonExitParam size mismatch");
static_assert(offsetof(TreasureDungeonExitParam, AttackExIcon) == 0x10, "TreasureDungeonExitParam.AttackExIcon offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, IsFinish) == 0x18, "TreasureDungeonExitParam.IsFinish offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, IsWin) == 0x19, "TreasureDungeonExitParam.IsWin offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, IsAllDead) == 0x1A, "TreasureDungeonExitParam.IsAllDead offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalDefenceItemFound) == 0x1C, "TreasureDungeonExitParam.TotalDefenceItemFound offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, GroupID) == 0x20, "TreasureDungeonExitParam.GroupID offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalUltraItemFound) == 0x24, "TreasureDungeonExitParam.TotalUltraItemFound offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, AttackExName) == 0x28, "TreasureDungeonExitParam.AttackExName offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalBuffFound) == 0x38, "TreasureDungeonExitParam.TotalBuffFound offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, MaxFloor) == 0x3C, "TreasureDungeonExitParam.MaxFloor offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, AttackAdd) == 0x40, "TreasureDungeonExitParam.AttackAdd offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, AttackExAdd) == 0x44, "TreasureDungeonExitParam.AttackExAdd offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, CurFloor) == 0x48, "TreasureDungeonExitParam.CurFloor offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, DefenceAdd) == 0x4C, "TreasureDungeonExitParam.DefenceAdd offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalExploreUsed) == 0x50, "TreasureDungeonExitParam.TotalExploreUsed offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalEnemyKilled) == 0x54, "TreasureDungeonExitParam.TotalEnemyKilled offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalTrialAvatarFound) == 0x58, "TreasureDungeonExitParam.TotalTrialAvatarFound offset mismatch");
static_assert(offsetof(TreasureDungeonExitParam, TotalAttackItemFound) == 0x5C, "TreasureDungeonExitParam.TotalAttackItemFound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
