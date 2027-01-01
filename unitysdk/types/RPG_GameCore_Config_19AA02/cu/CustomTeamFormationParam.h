#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFollowDirMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFollowOffsetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BC2B0)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6BC2D0)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6BC450)
#define RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_JDOCFPJELJD_OFFSET UNITYSDK_OFFSET(0x1F6BC260)

namespace RPG::GameCore {
namespace offsets {
struct CustomTeamFormationParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17187u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamGroupName = 0x10u;
    static constexpr ::std::size_t kField_FormationType = 0x18u;
    static constexpr ::std::size_t kField_LocationConfig = 0x20u;
    static constexpr ::std::size_t kField_FollowOffsetMode = 0x28u;
    static constexpr ::std::size_t kField_FollowDirMode = 0x2Cu;
    static constexpr ::std::size_t kField_Visible = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x34u;
    static constexpr ::std::size_t kField_AttachPointRedirect = 0x38u;
    static constexpr ::std::size_t kField_AttachPointRedirectRule = 0x40u;
    static constexpr ::std::size_t kField_ForceAnimName = 0x48u;
    static constexpr ::std::size_t kField_ForceAnimIgnoreList = 0x50u;
    static constexpr ::std::size_t kField_FollowOffsetTransitionTime = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BC2B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6BC2D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6BC450u;
    static constexpr ::std::uintptr_t kRva_JDOCFPJELJD = 0x1F6BC260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomTeamFormationParam_TypeDefinitionIndex = 17187u;
#pragma pack(push, 1)
class CustomTeamFormationParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ParamGroupName; // 0x10
    ::RPG::GameCore::CharacterFormationType FormationType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::LocationConfig* LocationConfig; // 0x20
    ::RPG::GameCore::CharacterFollowOffsetMode FollowOffsetMode; // 0x28
    ::RPG::GameCore::CharacterFollowDirMode FollowDirMode; // 0x2C
    ::System::Boolean Visible; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single Scale; // 0x34
    ::Il2CppDictionary<::System::String*, ::System::String*>* AttachPointRedirect; // 0x38
    ::System::String* AttachPointRedirectRule; // 0x40
    ::System::String* ForceAnimName; // 0x48
    ::Il2CppArray<::System::String*>* ForceAnimIgnoreList; // 0x50
    ::System::Single FollowOffsetTransitionTime; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6BC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomTeamFormationParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6BC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomTeamFormationParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDOCFPJELJD = ::System::Void (*)(void*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*);
    struct Hook_JDOCFPJELJD { static constexpr ::std::uintptr_t rva = 0x1F6BC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOCFPJELJD"; using Fn = Fn_JDOCFPJELJD; };
    ::System::Void JDOCFPJELJD(::RPG::GameCore::CustomTeamFormationParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_JDOCFPJELJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CustomTeamFormationParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMTEAMFORMATIONPARAM_JDOCFPJELJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomTeamFormationParam) == 0x60, "CustomTeamFormationParam size mismatch");
static_assert(offsetof(CustomTeamFormationParam, ParamGroupName) == 0x10, "CustomTeamFormationParam.ParamGroupName offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, FormationType) == 0x18, "CustomTeamFormationParam.FormationType offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, LocationConfig) == 0x20, "CustomTeamFormationParam.LocationConfig offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, FollowOffsetMode) == 0x28, "CustomTeamFormationParam.FollowOffsetMode offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, FollowDirMode) == 0x2C, "CustomTeamFormationParam.FollowDirMode offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, Visible) == 0x30, "CustomTeamFormationParam.Visible offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, Scale) == 0x34, "CustomTeamFormationParam.Scale offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, AttachPointRedirect) == 0x38, "CustomTeamFormationParam.AttachPointRedirect offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, AttachPointRedirectRule) == 0x40, "CustomTeamFormationParam.AttachPointRedirectRule offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, ForceAnimName) == 0x48, "CustomTeamFormationParam.ForceAnimName offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, ForceAnimIgnoreList) == 0x50, "CustomTeamFormationParam.ForceAnimIgnoreList offset mismatch");
static_assert(offsetof(CustomTeamFormationParam, FollowOffsetTransitionTime) == 0x58, "CustomTeamFormationParam.FollowOffsetTransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
