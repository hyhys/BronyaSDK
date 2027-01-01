#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityEffectConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C70B0)
#define RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C7060)
#define RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C70C0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityTeamTowersSpawnIslandConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delta = 0x10u;
    static constexpr ::std::size_t kField_IslandConfigIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C70B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C7060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C70C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityTeamTowersSpawnIslandConfig_TypeDefinitionIndex = 22406u;
#pragma pack(push, 1)
class LittleGameAbilityTeamTowersSpawnIslandConfig : public ::RPG::GameCore::BaseLittleGameAbilityEffectConfig {
public:
    ::RPG::MVector2 Delta; // 0x10
    ::Il2CppArray<::System::UInt32>* IslandConfigIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityTeamTowersSpawnIslandConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYTEAMTOWERSSPAWNISLANDCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityTeamTowersSpawnIslandConfig) == 0x20, "LittleGameAbilityTeamTowersSpawnIslandConfig size mismatch");
static_assert(offsetof(LittleGameAbilityTeamTowersSpawnIslandConfig, Delta) == 0x10, "LittleGameAbilityTeamTowersSpawnIslandConfig.Delta offset mismatch");
static_assert(offsetof(LittleGameAbilityTeamTowersSpawnIslandConfig, IslandConfigIDs) == 0x18, "LittleGameAbilityTeamTowersSpawnIslandConfig.IslandConfigIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
