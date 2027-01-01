#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD4FF0)
#define RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD4CB0)

namespace RPG::GameCore {
namespace offsets {
struct TeamMemberExpansionFightFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17180u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightMaxTeamMember = 0x10u;
    static constexpr ::std::size_t kField_DarkMaxTeamMember = 0x14u;
    static constexpr ::std::size_t kField_FrontGridNum = 0x18u;
    static constexpr ::std::size_t kField_BackGridNum = 0x1Cu;
    static constexpr ::std::size_t kField_GridMinInterval = 0x20u;
    static constexpr ::std::size_t kField_GridMaxInterval = 0x24u;
    static constexpr ::std::size_t kField_BackRowZOffset = 0x28u;
    static constexpr ::std::size_t kField_BackRowXOffset = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD4FF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamMemberExpansionFightFormationConfig_TypeDefinitionIndex = 17180u;
#pragma pack(push, 1)
class TeamMemberExpansionFightFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 LightMaxTeamMember; // 0x10
    ::System::Int32 DarkMaxTeamMember; // 0x14
    ::System::Int32 FrontGridNum; // 0x18
    ::System::Int32 BackGridNum; // 0x1C
    ::System::Single GridMinInterval; // 0x20
    ::System::Single GridMaxInterval; // 0x24
    ::System::Single BackRowZOffset; // 0x28
    ::System::Single BackRowXOffset; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamMemberExpansionFightFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamMemberExpansionFightFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamMemberExpansionFightFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMMEMBEREXPANSIONFIGHTFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamMemberExpansionFightFormationConfig) == 0x30, "TeamMemberExpansionFightFormationConfig size mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, LightMaxTeamMember) == 0x10, "TeamMemberExpansionFightFormationConfig.LightMaxTeamMember offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, DarkMaxTeamMember) == 0x14, "TeamMemberExpansionFightFormationConfig.DarkMaxTeamMember offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, FrontGridNum) == 0x18, "TeamMemberExpansionFightFormationConfig.FrontGridNum offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, BackGridNum) == 0x1C, "TeamMemberExpansionFightFormationConfig.BackGridNum offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, GridMinInterval) == 0x20, "TeamMemberExpansionFightFormationConfig.GridMinInterval offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, GridMaxInterval) == 0x24, "TeamMemberExpansionFightFormationConfig.GridMaxInterval offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, BackRowZOffset) == 0x28, "TeamMemberExpansionFightFormationConfig.BackRowZOffset offset mismatch");
static_assert(offsetof(TeamMemberExpansionFightFormationConfig, BackRowXOffset) == 0x2C, "TeamMemberExpansionFightFormationConfig.BackRowXOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
