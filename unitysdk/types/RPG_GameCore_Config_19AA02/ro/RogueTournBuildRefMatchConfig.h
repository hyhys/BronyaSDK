#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEE210)
#define RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAEE090)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournBuildRefMatchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18466u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormulaRate = 0x10u;
    static constexpr ::std::size_t kField_HexMiracleRate = 0x18u;
    static constexpr ::std::size_t kField_AllOwnedTeamRate = 0x20u;
    static constexpr ::std::size_t kField_SelectingFormulaRate = 0x28u;
    static constexpr ::std::size_t kField_SelectingHexMiracleRate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEE210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAEE090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefMatchConfig_TypeDefinitionIndex = 18466u;
#pragma pack(push, 1)
class RogueTournBuildRefMatchConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RogueTournBuildRefMatchFormulaRateConfig* FormulaRate; // 0x10
    ::RPG::GameCore::RogueTournBuildRefMatchHexMiracleRateConfig* HexMiracleRate; // 0x18
    ::System::UInt32 AllOwnedTeamRate; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::RogueTournBuildRefMatchFormulaRateConfig* SelectingFormulaRate; // 0x28
    ::RPG::GameCore::RogueTournBuildRefMatchHexMiracleRateConfig* SelectingHexMiracleRate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefMatchConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAEE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournBuildRefMatchConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefMatchConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFMATCHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefMatchConfig) == 0x38, "RogueTournBuildRefMatchConfig size mismatch");
static_assert(offsetof(RogueTournBuildRefMatchConfig, FormulaRate) == 0x10, "RogueTournBuildRefMatchConfig.FormulaRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefMatchConfig, HexMiracleRate) == 0x18, "RogueTournBuildRefMatchConfig.HexMiracleRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefMatchConfig, AllOwnedTeamRate) == 0x20, "RogueTournBuildRefMatchConfig.AllOwnedTeamRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefMatchConfig, SelectingFormulaRate) == 0x28, "RogueTournBuildRefMatchConfig.SelectingFormulaRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefMatchConfig, SelectingHexMiracleRate) == 0x30, "RogueTournBuildRefMatchConfig.SelectingHexMiracleRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
