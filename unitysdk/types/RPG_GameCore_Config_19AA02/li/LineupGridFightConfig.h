#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C1140)
#define RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C0ED0)

namespace RPG::GameCore {
namespace offsets {
struct LineupGridFightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18911u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleList = 0x10u;
    static constexpr ::std::size_t kField_TraitParamList = 0x18u;
    static constexpr ::std::size_t kField_GlobalHp = 0x20u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x24u;
    static constexpr ::std::size_t kField_WaveIndex = 0x28u;
    static constexpr ::std::size_t kField_BackendAvatarList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C1140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C0ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineupGridFightConfig_TypeDefinitionIndex = 18911u;
#pragma pack(push, 1)
class LineupGridFightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LineupGridFightAvatarData*>* RoleList; // 0x10
    ::Il2CppArray<::RPG::GameCore::LineupGridFightTraitParam*>* TraitParamList; // 0x18
    ::System::UInt32 GlobalHp; // 0x20
    ::System::UInt32 PlayerLevel; // 0x24
    ::System::UInt32 WaveIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::BattleLineupAvatarConfig*>* BackendAvatarList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LineupGridFightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LineupGridFightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LineupGridFightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPGRIDFIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineupGridFightConfig) == 0x38, "LineupGridFightConfig size mismatch");
static_assert(offsetof(LineupGridFightConfig, RoleList) == 0x10, "LineupGridFightConfig.RoleList offset mismatch");
static_assert(offsetof(LineupGridFightConfig, TraitParamList) == 0x18, "LineupGridFightConfig.TraitParamList offset mismatch");
static_assert(offsetof(LineupGridFightConfig, GlobalHp) == 0x20, "LineupGridFightConfig.GlobalHp offset mismatch");
static_assert(offsetof(LineupGridFightConfig, PlayerLevel) == 0x24, "LineupGridFightConfig.PlayerLevel offset mismatch");
static_assert(offsetof(LineupGridFightConfig, WaveIndex) == 0x28, "LineupGridFightConfig.WaveIndex offset mismatch");
static_assert(offsetof(LineupGridFightConfig, BackendAvatarList) == 0x30, "LineupGridFightConfig.BackendAvatarList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
