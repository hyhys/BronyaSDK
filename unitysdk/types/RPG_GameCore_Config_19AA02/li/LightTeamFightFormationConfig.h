#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BA950)
#define RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BA670)

namespace RPG::GameCore {
namespace offsets {
struct LightTeamFightFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17179u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultConfig = 0x10u;
    static constexpr ::std::size_t kField_ExtraConfig = 0x18u;
    static constexpr ::std::size_t kField_ServantCustomTeamFormationConfigs = 0x20u;
    static constexpr ::std::size_t kField_NormalMaxLocationCunt = 0x28u;
    static constexpr ::std::size_t kField_MaxLocationCount = 0x2Cu;
    static constexpr ::std::size_t kField_ServantUniformFollowOffset = 0x30u;
    static constexpr ::std::size_t kField_ServantTeamCenterFollowZOffset = 0x3Cu;
    static constexpr ::std::size_t kField_ServantTeamCenterFollowInterval = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BA950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BA670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightTeamFightFormationConfig_TypeDefinitionIndex = 17179u;
#pragma pack(push, 1)
class LightTeamFightFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LightTeamFightFormationParams* DefaultConfig; // 0x10
    ::RPG::GameCore::LightTeamFightFormationParams* ExtraConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::CustomTeamFormationConfig*>* ServantCustomTeamFormationConfigs; // 0x20
    ::System::Int32 NormalMaxLocationCunt; // 0x28
    ::System::Int32 MaxLocationCount; // 0x2C
    ::RPG::MVector3 ServantUniformFollowOffset; // 0x30
    ::System::Single ServantTeamCenterFollowZOffset; // 0x3C
    ::System::Single ServantTeamCenterFollowInterval; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightTeamFightFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LightTeamFightFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LightTeamFightFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIGHTTEAMFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightTeamFightFormationConfig) == 0x48, "LightTeamFightFormationConfig size mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, DefaultConfig) == 0x10, "LightTeamFightFormationConfig.DefaultConfig offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, ExtraConfig) == 0x18, "LightTeamFightFormationConfig.ExtraConfig offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, ServantCustomTeamFormationConfigs) == 0x20, "LightTeamFightFormationConfig.ServantCustomTeamFormationConfigs offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, NormalMaxLocationCunt) == 0x28, "LightTeamFightFormationConfig.NormalMaxLocationCunt offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, MaxLocationCount) == 0x2C, "LightTeamFightFormationConfig.MaxLocationCount offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, ServantUniformFollowOffset) == 0x30, "LightTeamFightFormationConfig.ServantUniformFollowOffset offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, ServantTeamCenterFollowZOffset) == 0x3C, "LightTeamFightFormationConfig.ServantTeamCenterFollowZOffset offset mismatch");
static_assert(offsetof(LightTeamFightFormationConfig, ServantTeamCenterFollowInterval) == 0x40, "LightTeamFightFormationConfig.ServantTeamCenterFollowInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
