#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F639250)
#define RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F639210)
#define RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F639260)

namespace RPG::GameCore {
namespace offsets {
struct CharacterTriggerAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21810u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetAlias = 0x20u;
    static constexpr ::std::size_t kField_ForceStart = 0x28u;
    static constexpr ::std::size_t kField_AutoExitToDefault = 0x29u;
    static constexpr ::std::size_t kField_AnimStateName = 0x30u;
    static constexpr ::std::size_t kField_AnimStateNameDS = 0x38u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x40u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x44u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F639250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F639210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F639260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTriggerAnimState_TypeDefinitionIndex = 21810u;
#pragma pack(push, 1)
class CharacterTriggerAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* CharacterUniqueName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetAlias; // 0x20
    ::System::Boolean ForceStart; // 0x28
    ::System::Boolean AutoExitToDefault; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* AnimStateName; // 0x30
    ::RPG::GameCore::DynamicString* AnimStateNameDS; // 0x38
    ::System::Single NormalizedTimeStart; // 0x40
    ::System::Single NormalizedTransitionDuration; // 0x44
    ::System::Single NormalizedTimeWait; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F639250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F639210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F639260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterTriggerAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterTriggerAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTriggerAnimState) == 0x50, "CharacterTriggerAnimState size mismatch");
static_assert(offsetof(CharacterTriggerAnimState, CharacterUniqueName) == 0x18, "CharacterTriggerAnimState.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, TargetAlias) == 0x20, "CharacterTriggerAnimState.TargetAlias offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, ForceStart) == 0x28, "CharacterTriggerAnimState.ForceStart offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, AutoExitToDefault) == 0x29, "CharacterTriggerAnimState.AutoExitToDefault offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, AnimStateName) == 0x30, "CharacterTriggerAnimState.AnimStateName offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, AnimStateNameDS) == 0x38, "CharacterTriggerAnimState.AnimStateNameDS offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, NormalizedTimeStart) == 0x40, "CharacterTriggerAnimState.NormalizedTimeStart offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, NormalizedTransitionDuration) == 0x44, "CharacterTriggerAnimState.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(CharacterTriggerAnimState, NormalizedTimeWait) == 0x48, "CharacterTriggerAnimState.NormalizedTimeWait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
