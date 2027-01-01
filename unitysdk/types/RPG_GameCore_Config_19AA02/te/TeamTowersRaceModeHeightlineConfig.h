#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD7420)
#define RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD7250)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersRaceModeHeightlineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartCountdown = 0x10u;
    static constexpr ::std::size_t kField_BossDamage = 0x14u;
    static constexpr ::std::size_t kField_DecreaseCountdownOnReset = 0x18u;
    static constexpr ::std::size_t kField_MinCountdown = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD7420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersRaceModeHeightlineConfig_TypeDefinitionIndex = 19757u;
#pragma pack(push, 1)
class TeamTowersRaceModeHeightlineConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single StartCountdown; // 0x10
    ::System::UInt32 BossDamage; // 0x14
    ::System::Single DecreaseCountdownOnReset; // 0x18
    ::System::Single MinCountdown; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersRaceModeHeightlineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersRaceModeHeightlineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersRaceModeHeightlineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSRACEMODEHEIGHTLINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersRaceModeHeightlineConfig) == 0x20, "TeamTowersRaceModeHeightlineConfig size mismatch");
static_assert(offsetof(TeamTowersRaceModeHeightlineConfig, StartCountdown) == 0x10, "TeamTowersRaceModeHeightlineConfig.StartCountdown offset mismatch");
static_assert(offsetof(TeamTowersRaceModeHeightlineConfig, BossDamage) == 0x14, "TeamTowersRaceModeHeightlineConfig.BossDamage offset mismatch");
static_assert(offsetof(TeamTowersRaceModeHeightlineConfig, DecreaseCountdownOnReset) == 0x18, "TeamTowersRaceModeHeightlineConfig.DecreaseCountdownOnReset offset mismatch");
static_assert(offsetof(TeamTowersRaceModeHeightlineConfig, MinCountdown) == 0x1C, "TeamTowersRaceModeHeightlineConfig.MinCountdown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
