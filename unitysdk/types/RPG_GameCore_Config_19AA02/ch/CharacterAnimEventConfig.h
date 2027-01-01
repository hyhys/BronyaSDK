#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6290D0)
#define RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F628EA0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterAnimEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16892u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorStateEvents = 0x10u;
    static constexpr ::std::size_t kField_AnimatorBehaviourEvents = 0x18u;
    static constexpr ::std::size_t kField_AnimatorStateGroupEvents = 0x20u;
    static constexpr ::std::size_t kField_LogicAnimEvents = 0x28u;
    static constexpr ::std::size_t kField_ReferenceJsonConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6290D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F628EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAnimEventConfig_TypeDefinitionIndex = 16892u;
#pragma pack(push, 1)
class CharacterAnimEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>* AnimatorStateEvents; // 0x10
    ::Il2CppArray<::RPG::GameCore::SingleAnimBehaviourEvent*>* AnimatorBehaviourEvents; // 0x18
    ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>* AnimatorStateGroupEvents; // 0x20
    ::Il2CppArray<::RPG::GameCore::LogicAnimEventEntry*>* LogicAnimEvents; // 0x28
    ::System::String* ReferenceJsonConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAnimEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F628EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterAnimEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAnimEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAnimEventConfig) == 0x38, "CharacterAnimEventConfig size mismatch");
static_assert(offsetof(CharacterAnimEventConfig, AnimatorStateEvents) == 0x10, "CharacterAnimEventConfig.AnimatorStateEvents offset mismatch");
static_assert(offsetof(CharacterAnimEventConfig, AnimatorBehaviourEvents) == 0x18, "CharacterAnimEventConfig.AnimatorBehaviourEvents offset mismatch");
static_assert(offsetof(CharacterAnimEventConfig, AnimatorStateGroupEvents) == 0x20, "CharacterAnimEventConfig.AnimatorStateGroupEvents offset mismatch");
static_assert(offsetof(CharacterAnimEventConfig, LogicAnimEvents) == 0x28, "CharacterAnimEventConfig.LogicAnimEvents offset mismatch");
static_assert(offsetof(CharacterAnimEventConfig, ReferenceJsonConfig) == 0x30, "CharacterAnimEventConfig.ReferenceJsonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
