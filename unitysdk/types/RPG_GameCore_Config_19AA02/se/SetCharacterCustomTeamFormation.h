#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFollowOffsetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB53A60)
#define RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB53A20)
#define RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB53A80)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterCustomTeamFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23716u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FormationType = 0x20u;
    static constexpr ::std::size_t kField_LocationConfig = 0x28u;
    static constexpr ::std::size_t kField_FollowOffsetMode = 0x30u;
    static constexpr ::std::size_t kField_DelyRefresh = 0x34u;
    static constexpr ::std::size_t kField_FollowOffsetTransitionTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB53A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB53A20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB53A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterCustomTeamFormation_TypeDefinitionIndex = 23716u;
#pragma pack(push, 1)
class SetCharacterCustomTeamFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::CharacterFormationType FormationType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::LocationConfig* LocationConfig; // 0x28
    ::RPG::GameCore::CharacterFollowOffsetMode FollowOffsetMode; // 0x30
    ::System::Boolean DelyRefresh; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::DynamicFloat* FollowOffsetTransitionTime; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB53A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterCustomTeamFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB53A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterCustomTeamFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterCustomTeamFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterCustomTeamFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB53A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterCustomTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterCustomTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterCustomTeamFormation) == 0x40, "SetCharacterCustomTeamFormation size mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, TargetType) == 0x18, "SetCharacterCustomTeamFormation.TargetType offset mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, FormationType) == 0x20, "SetCharacterCustomTeamFormation.FormationType offset mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, LocationConfig) == 0x28, "SetCharacterCustomTeamFormation.LocationConfig offset mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, FollowOffsetMode) == 0x30, "SetCharacterCustomTeamFormation.FollowOffsetMode offset mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, DelyRefresh) == 0x34, "SetCharacterCustomTeamFormation.DelyRefresh offset mismatch");
static_assert(offsetof(SetCharacterCustomTeamFormation, FollowOffsetTransitionTime) == 0x38, "SetCharacterCustomTeamFormation.FollowOffsetTransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
