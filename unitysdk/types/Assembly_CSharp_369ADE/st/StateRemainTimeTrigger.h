#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_GAMECORE_STATEREMAINTIMETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFC32C90)
#define RPG_GAMECORE_STATEREMAINTIMETRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFC329D0)
#define RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xFC32A60)
#define RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFC32BF0)
#define RPG_GAMECORE_STATEREMAINTIMETRIGGER_AKCIFIFGCLO_OFFSET UNITYSDK_OFFSET(0xFC32B10)

namespace RPG::GameCore {
namespace offsets {
struct StateRemainTimeTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59845u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerName = 0x18u;
    static constexpr ::std::size_t kField_RemainTime = 0x20u;
    static constexpr ::std::size_t kField_CalcSpeedScale = 0x24u;
    static constexpr ::std::size_t kField_SetTrigger = 0x25u;
    static constexpr ::std::size_t kField_m_Triggered = 0x26u;
    static constexpr ::std::size_t kField_m_TriggerHash = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC32C90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFC329D0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xFC32A60u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xFC32BF0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_AKCIFIFGCLO = 0xFC32B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateRemainTimeTrigger_TypeDefinitionIndex = 59845u;
#pragma pack(push, 1)
class StateRemainTimeTrigger : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* TriggerName; // 0x18
    ::System::Single RemainTime; // 0x20
    ::System::Boolean CalcSpeedScale; // 0x24
    ::System::Boolean SetTrigger; // 0x25
    ::System::Boolean m_Triggered; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 m_TriggerHash; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC32C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEREMAINTIMETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEREMAINTIMETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFC329D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEREMAINTIMETRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEREMAINTIMETRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xFC32A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xFC32BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEREMAINTIMETRIGGER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_AKCIFIFGCLO = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*);
    struct Hook_AKCIFIFGCLO { static constexpr ::std::uintptr_t rva = 0xFC32B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCIFIFGCLO"; using Fn = Fn_AKCIFIFGCLO; };
    ::System::Void AKCIFIFGCLO(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEREMAINTIMETRIGGER_AKCIFIFGCLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEREMAINTIMETRIGGER_AKCIFIFGCLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateRemainTimeTrigger) == 0x30, "StateRemainTimeTrigger size mismatch");
static_assert(offsetof(StateRemainTimeTrigger, TriggerName) == 0x18, "StateRemainTimeTrigger.TriggerName offset mismatch");
static_assert(offsetof(StateRemainTimeTrigger, RemainTime) == 0x20, "StateRemainTimeTrigger.RemainTime offset mismatch");
static_assert(offsetof(StateRemainTimeTrigger, CalcSpeedScale) == 0x24, "StateRemainTimeTrigger.CalcSpeedScale offset mismatch");
static_assert(offsetof(StateRemainTimeTrigger, SetTrigger) == 0x25, "StateRemainTimeTrigger.SetTrigger offset mismatch");
static_assert(offsetof(StateRemainTimeTrigger, m_Triggered) == 0x26, "StateRemainTimeTrigger.m_Triggered offset mismatch");
static_assert(offsetof(StateRemainTimeTrigger, m_TriggerHash) == 0x28, "StateRemainTimeTrigger.m_TriggerHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
