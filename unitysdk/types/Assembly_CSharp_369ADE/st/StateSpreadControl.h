#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define STATESPREADCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE84270)
#define STATESPREADCONTROL_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xFE83F90)
#define STATESPREADCONTROL_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFE840A0)
#define STATESPREADCONTROL_AKCIFIFGCLO_OFFSET UNITYSDK_OFFSET(0xFE84150)

namespace offsets {
struct StateSpreadControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49501u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsStart = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x1Cu;
    static constexpr ::std::size_t kField_TransitionTime = 0x20u;
    static constexpr ::std::size_t kField_m_SpeedControlParam = 0x28u;
    static constexpr ::std::size_t kField_m_ModifyTransforms = 0x30u;
    static constexpr ::std::size_t kField_m_SpreadMultipler = 0x38u;
    static constexpr ::std::size_t kField_m_Triggered = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE84270u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xFE83F90u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xFE840A0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_AKCIFIFGCLO = 0xFE84150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateSpreadControl_TypeDefinitionIndex = 49501u;
#pragma pack(push, 1)
class StateSpreadControl : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Boolean IsStart; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single NormalizedTime; // 0x1C
    ::System::Single TransitionTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* m_SpeedControlParam; // 0x28
    ::Il2CppArray<::UnityEngine::Transform*>* m_ModifyTransforms; // 0x30
    ::RPG::Client::MonoEffectPluginSpreadMultiplier* m_SpreadMultipler; // 0x38
    ::System::Boolean m_Triggered; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE84270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATESPREADCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATESPREADCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xFE83F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATESPREADCONTROL_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATESPREADCONTROL_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xFE840A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATESPREADCONTROL_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATESPREADCONTROL_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_AKCIFIFGCLO = ::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*);
    struct Hook_AKCIFIFGCLO { static constexpr ::std::uintptr_t rva = 0xFE84150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCIFIFGCLO"; using Fn = Fn_AKCIFIFGCLO; };
    ::System::Void AKCIFIFGCLO(::UnityEngine::AnimatorStateInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATESPREADCONTROL_AKCIFIFGCLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATESPREADCONTROL_AKCIFIFGCLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateSpreadControl) == 0x48, "StateSpreadControl size mismatch");
static_assert(offsetof(StateSpreadControl, IsStart) == 0x18, "StateSpreadControl.IsStart offset mismatch");
static_assert(offsetof(StateSpreadControl, NormalizedTime) == 0x1C, "StateSpreadControl.NormalizedTime offset mismatch");
static_assert(offsetof(StateSpreadControl, TransitionTime) == 0x20, "StateSpreadControl.TransitionTime offset mismatch");
static_assert(offsetof(StateSpreadControl, m_SpeedControlParam) == 0x28, "StateSpreadControl.m_SpeedControlParam offset mismatch");
static_assert(offsetof(StateSpreadControl, m_ModifyTransforms) == 0x30, "StateSpreadControl.m_ModifyTransforms offset mismatch");
static_assert(offsetof(StateSpreadControl, m_SpreadMultipler) == 0x38, "StateSpreadControl.m_SpreadMultipler offset mismatch");
static_assert(offsetof(StateSpreadControl, m_Triggered) == 0x40, "StateSpreadControl.m_Triggered offset mismatch");
UNITYSDK_DIAG_POP
