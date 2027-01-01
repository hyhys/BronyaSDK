#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5554D0)
#define RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF5552E0)
#define RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF555370)
#define RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5553F0)

namespace RPG::Client {
namespace offsets {
struct StateNormalizedTimeTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71988u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerName = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x20u;
    static constexpr ::std::size_t kField_EnableInverseNormalizedTime = 0x24u;
    static constexpr ::std::size_t kField_InverseNormalizedTime = 0x28u;
    static constexpr ::std::size_t kField_m_LastNormalizedTime = 0x2Cu;
    static constexpr ::std::size_t kField_m_TriggerHash = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5554D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF5552E0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF555370u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5553F0u;
    static constexpr int kSlot_OnStateUpdate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateNormalizedTimeTrigger_TypeDefinitionIndex = 71988u;
#pragma pack(push, 1)
class StateNormalizedTimeTrigger : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* TriggerName; // 0x18
    ::System::Single NormalizedTime; // 0x20
    ::System::Boolean EnableInverseNormalizedTime; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single InverseNormalizedTime; // 0x28
    ::System::Single m_LastNormalizedTime; // 0x2C
    ::System::Int32 m_TriggerHash; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF5552E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF555370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5553F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATENORMALIZEDTIMETRIGGER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateNormalizedTimeTrigger) == 0x38, "StateNormalizedTimeTrigger size mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, TriggerName) == 0x18, "StateNormalizedTimeTrigger.TriggerName offset mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, NormalizedTime) == 0x20, "StateNormalizedTimeTrigger.NormalizedTime offset mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, EnableInverseNormalizedTime) == 0x24, "StateNormalizedTimeTrigger.EnableInverseNormalizedTime offset mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, InverseNormalizedTime) == 0x28, "StateNormalizedTimeTrigger.InverseNormalizedTime offset mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, m_LastNormalizedTime) == 0x2C, "StateNormalizedTimeTrigger.m_LastNormalizedTime offset mismatch");
static_assert(offsetof(StateNormalizedTimeTrigger, m_TriggerHash) == 0x30, "StateNormalizedTimeTrigger.m_TriggerHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
