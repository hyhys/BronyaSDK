#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFC71B70)
#define RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFC717C0)
#define RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xFC71850)
#define RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFC71AD0)
#define RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AKCIFIFGCLO_OFFSET UNITYSDK_OFFSET(0xFC719A0)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindScanStartTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerName = 0x18u;
    static constexpr ::std::size_t kField_StartNormalizedTime = 0x20u;
    static constexpr ::std::size_t kField_m_SpreadMultipler = 0x28u;
    static constexpr ::std::size_t kField_m_Triggered = 0x30u;
    static constexpr ::std::size_t kField_m_TriggerHash = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC71B70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFC717C0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xFC71850u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xFC71AD0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_AKCIFIFGCLO = 0xFC719A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindScanStartTrigger_TypeDefinitionIndex = 59855u;
#pragma pack(push, 1)
class TimeRewindScanStartTrigger : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* TriggerName; // 0x18
    ::System::Single StartNormalizedTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::MonoEffectPluginSpreadMultiplier* m_SpreadMultipler; // 0x28
    ::System::Boolean m_Triggered; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 m_TriggerHash; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC71B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFC717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xFC71850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xFC71AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_AKCIFIFGCLO = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*);
    struct Hook_AKCIFIFGCLO { static constexpr ::std::uintptr_t rva = 0xFC719A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCIFIFGCLO"; using Fn = Fn_AKCIFIFGCLO; };
    ::System::Void AKCIFIFGCLO(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AKCIFIFGCLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDSCANSTARTTRIGGER_AKCIFIFGCLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindScanStartTrigger) == 0x38, "TimeRewindScanStartTrigger size mismatch");
static_assert(offsetof(TimeRewindScanStartTrigger, TriggerName) == 0x18, "TimeRewindScanStartTrigger.TriggerName offset mismatch");
static_assert(offsetof(TimeRewindScanStartTrigger, StartNormalizedTime) == 0x20, "TimeRewindScanStartTrigger.StartNormalizedTime offset mismatch");
static_assert(offsetof(TimeRewindScanStartTrigger, m_SpreadMultipler) == 0x28, "TimeRewindScanStartTrigger.m_SpreadMultipler offset mismatch");
static_assert(offsetof(TimeRewindScanStartTrigger, m_Triggered) == 0x30, "TimeRewindScanStartTrigger.m_Triggered offset mismatch");
static_assert(offsetof(TimeRewindScanStartTrigger, m_TriggerHash) == 0x34, "TimeRewindScanStartTrigger.m_TriggerHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
