#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_BgmBeatTrigger__BeatTriggerTargetType.h"

#define RPG_CLIENT_EFFECT_BGMBEATTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE076CD0)
#define RPG_CLIENT_EFFECT_BGMBEATTRIGGER_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE076C80)

namespace RPG::Client {
namespace offsets {
struct Effect_BgmBeatTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73616u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetBgmStateName = 0x30u;
    static constexpr ::std::size_t kField_TargetType = 0x38u;
    static constexpr ::std::size_t kField_TargetAnimator = 0x40u;
    static constexpr ::std::size_t kField_AnimatorStateName = 0x48u;
    static constexpr ::std::size_t kField_AnimatorLayer = 0x50u;
    static constexpr ::std::size_t kField_TargetParticleSystem = 0x58u;
    static constexpr ::std::size_t kField_DefaultBeatConfig = 0x60u;
    static constexpr ::std::size_t kField_CueBeatConfigs = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE076CD0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE076C80u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_BgmBeatTrigger_TypeDefinitionIndex = 73616u;
#pragma pack(push, 1)
class Effect_BgmBeatTrigger : public ::Il2CppObject {
public:
    using BeatTriggerTargetType = ::RPG::Client::Effect_BgmBeatTrigger__BeatTriggerTargetType;
    using BeatTriggerConfig = ::RPG::Client::Effect_BgmBeatTrigger__BeatTriggerConfig;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* TargetBgmStateName; // 0x30
    ::RPG::Client::Effect_BgmBeatTrigger__BeatTriggerTargetType TargetType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Animator* TargetAnimator; // 0x40
    ::System::String* AnimatorStateName; // 0x48
    ::System::Int32 AnimatorLayer; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::ParticleSystem* TargetParticleSystem; // 0x58
    ::RPG::Client::Effect_BgmBeatTrigger__BeatTriggerConfig* DefaultBeatConfig; // 0x60
    ::Il2CppArray<::RPG::Client::Effect_BgmBeatTrigger__BeatTriggerConfig*>* CueBeatConfigs; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE076CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BGMBEATTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BGMBEATTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE076C80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BGMBEATTRIGGER_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BGMBEATTRIGGER_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_BgmBeatTrigger) == 0x70, "Effect_BgmBeatTrigger size mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, TargetBgmStateName) == 0x30, "Effect_BgmBeatTrigger.TargetBgmStateName offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, TargetType) == 0x38, "Effect_BgmBeatTrigger.TargetType offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, TargetAnimator) == 0x40, "Effect_BgmBeatTrigger.TargetAnimator offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, AnimatorStateName) == 0x48, "Effect_BgmBeatTrigger.AnimatorStateName offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, AnimatorLayer) == 0x50, "Effect_BgmBeatTrigger.AnimatorLayer offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, TargetParticleSystem) == 0x58, "Effect_BgmBeatTrigger.TargetParticleSystem offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, DefaultBeatConfig) == 0x60, "Effect_BgmBeatTrigger.DefaultBeatConfig offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger, CueBeatConfigs) == 0x68, "Effect_BgmBeatTrigger.CueBeatConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
