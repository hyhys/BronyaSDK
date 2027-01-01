#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD3650)
#define RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD3540)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationTemplateSingleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17182u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateName = 0x10u;
    static constexpr ::std::size_t kField_LightTeamFightFormation = 0x18u;
    static constexpr ::std::size_t kField_DarkTeamFightFormation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD3650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD3540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationTemplateSingleConfig_TypeDefinitionIndex = 17182u;
#pragma pack(push, 1)
class TeamFormationTemplateSingleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TemplateName; // 0x10
    ::RPG::GameCore::LightTeamFightFormationConfig* LightTeamFightFormation; // 0x18
    ::RPG::GameCore::DarkTeamFightFormationConfig* DarkTeamFightFormation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamFormationTemplateSingleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamFormationTemplateSingleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamFormationTemplateSingleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONTEMPLATESINGLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationTemplateSingleConfig) == 0x28, "TeamFormationTemplateSingleConfig size mismatch");
static_assert(offsetof(TeamFormationTemplateSingleConfig, TemplateName) == 0x10, "TeamFormationTemplateSingleConfig.TemplateName offset mismatch");
static_assert(offsetof(TeamFormationTemplateSingleConfig, LightTeamFightFormation) == 0x18, "TeamFormationTemplateSingleConfig.LightTeamFightFormation offset mismatch");
static_assert(offsetof(TeamFormationTemplateSingleConfig, DarkTeamFightFormation) == 0x20, "TeamFormationTemplateSingleConfig.DarkTeamFightFormation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
