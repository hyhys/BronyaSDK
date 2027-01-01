#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENPCE07CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F700580)
#define RPG_GAMECORE_ENPCE07CONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F700170)
#define RPG_GAMECORE_ENPCE07CONFIG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1F700590)

namespace RPG::GameCore {
namespace offsets {
struct ENpcE07Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17119u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddSkillList = 0x10u;
    static constexpr ::std::size_t kField_AddAnimEventConfigList = 0x18u;
    static constexpr ::std::size_t kField_AddExtraPreloadSearchList = 0x20u;
    static constexpr ::std::size_t kField_AddAbilityList = 0x28u;
    static constexpr ::std::size_t kField_AddSkillAbilityList = 0x30u;
    static constexpr ::std::size_t kField_AddDynamicValues = 0x38u;
    static constexpr ::std::size_t kField_AddDynamicStrings = 0x40u;
    static constexpr ::std::size_t kField_AddCustomValues = 0x48u;
    static constexpr ::std::size_t kField_SkillParamModifyList = 0x50u;
    static constexpr ::std::size_t kField_AnimClipOverrideList = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F700580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F700170u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1F700590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENpcE07Config_TypeDefinitionIndex = 17119u;
#pragma pack(push, 1)
class ENpcE07Config : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SkillConfig*>* AddSkillList; // 0x10
    ::Il2CppArray<::System::String*>* AddAnimEventConfigList; // 0x18
    ::Il2CppArray<::System::String*>* AddExtraPreloadSearchList; // 0x20
    ::Il2CppArray<::System::String*>* AddAbilityList; // 0x28
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* AddSkillAbilityList; // 0x30
    ::ENEIHJJPNPI* AddDynamicValues; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* AddDynamicStrings; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::Int32>* AddCustomValues; // 0x48
    ::Il2CppArray<::FOFFCBGKLDD*>* SkillParamModifyList; // 0x50
    ::Il2CppArray<::RPG::GameCore::ENpcE07AnimClipOverrideConfig*>* AnimClipOverrideList; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F700580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENPCE07CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENPCE07CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ENpcE07Config**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F700170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ENpcE07Config** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENPCE07CONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ENpcE07Config**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENPCE07CONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1F700590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::CharacterConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENPCE07CONFIG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENPCE07CONFIG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENpcE07Config) == 0x60, "ENpcE07Config size mismatch");
static_assert(offsetof(ENpcE07Config, AddSkillList) == 0x10, "ENpcE07Config.AddSkillList offset mismatch");
static_assert(offsetof(ENpcE07Config, AddAnimEventConfigList) == 0x18, "ENpcE07Config.AddAnimEventConfigList offset mismatch");
static_assert(offsetof(ENpcE07Config, AddExtraPreloadSearchList) == 0x20, "ENpcE07Config.AddExtraPreloadSearchList offset mismatch");
static_assert(offsetof(ENpcE07Config, AddAbilityList) == 0x28, "ENpcE07Config.AddAbilityList offset mismatch");
static_assert(offsetof(ENpcE07Config, AddSkillAbilityList) == 0x30, "ENpcE07Config.AddSkillAbilityList offset mismatch");
static_assert(offsetof(ENpcE07Config, AddDynamicValues) == 0x38, "ENpcE07Config.AddDynamicValues offset mismatch");
static_assert(offsetof(ENpcE07Config, AddDynamicStrings) == 0x40, "ENpcE07Config.AddDynamicStrings offset mismatch");
static_assert(offsetof(ENpcE07Config, AddCustomValues) == 0x48, "ENpcE07Config.AddCustomValues offset mismatch");
static_assert(offsetof(ENpcE07Config, SkillParamModifyList) == 0x50, "ENpcE07Config.SkillParamModifyList offset mismatch");
static_assert(offsetof(ENpcE07Config, AnimClipOverrideList) == 0x58, "ENpcE07Config.AnimClipOverrideList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
