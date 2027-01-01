#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C6370)
#define RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C6180)

namespace RPG::GameCore {
namespace offsets {
struct DarkTeamFightFormationParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17178u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Interval = 0x10u;
    static constexpr ::std::size_t kField_MinWidth = 0x14u;
    static constexpr ::std::size_t kField_MaxWidth = 0x18u;
    static constexpr ::std::size_t kField_MinDistanceToLightTeam = 0x1Cu;
    static constexpr ::std::size_t kField_MaxDistanceToLightTeam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C6370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C6180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DarkTeamFightFormationParams_TypeDefinitionIndex = 17178u;
#pragma pack(push, 1)
class DarkTeamFightFormationParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Interval; // 0x10
    ::System::Single MinWidth; // 0x14
    ::System::Single MaxWidth; // 0x18
    ::System::Single MinDistanceToLightTeam; // 0x1C
    ::System::Single MaxDistanceToLightTeam; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DarkTeamFightFormationParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DarkTeamFightFormationParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DarkTeamFightFormationParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DARKTEAMFIGHTFORMATIONPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DarkTeamFightFormationParams) == 0x28, "DarkTeamFightFormationParams size mismatch");
static_assert(offsetof(DarkTeamFightFormationParams, Interval) == 0x10, "DarkTeamFightFormationParams.Interval offset mismatch");
static_assert(offsetof(DarkTeamFightFormationParams, MinWidth) == 0x14, "DarkTeamFightFormationParams.MinWidth offset mismatch");
static_assert(offsetof(DarkTeamFightFormationParams, MaxWidth) == 0x18, "DarkTeamFightFormationParams.MaxWidth offset mismatch");
static_assert(offsetof(DarkTeamFightFormationParams, MinDistanceToLightTeam) == 0x1C, "DarkTeamFightFormationParams.MinDistanceToLightTeam offset mismatch");
static_assert(offsetof(DarkTeamFightFormationParams, MaxDistanceToLightTeam) == 0x20, "DarkTeamFightFormationParams.MaxDistanceToLightTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
