#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5550F0)
#define RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF554D30)
#define RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF554DC0)
#define RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_HLKLBKNLFFO_OFFSET UNITYSDK_OFFSET(0xF554EB0)
#define RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_COFOHFCAMCA_OFFSET UNITYSDK_OFFSET(0xF554FB0)

namespace RPG::Client {
namespace offsets {
struct StateInverseNormalizedTimeCrossFade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71984u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x18u;
    static constexpr ::std::size_t kField_StateNormalizedTime = 0x20u;
    static constexpr ::std::size_t kField_InverseNormalizedTime = 0x24u;
    static constexpr ::std::size_t kField_InverseTriggerImmediate = 0x28u;
    static constexpr ::std::size_t kField_Conditions = 0x30u;
    static constexpr ::std::size_t kField_InverseTransitionCondition = 0x38u;
    static constexpr ::std::size_t kField_m_LastNormalizedTime = 0x3Cu;
    static constexpr ::std::size_t kField_m_StateHash = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5550F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF554D30u;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF554DC0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_HLKLBKNLFFO = 0xF554EB0u;
    static constexpr ::std::uintptr_t kRva_COFOHFCAMCA = 0xF554FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateInverseNormalizedTimeCrossFade_TypeDefinitionIndex = 71984u;
#pragma pack(push, 1)
class StateInverseNormalizedTimeCrossFade : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* StateName; // 0x18
    ::System::Single StateNormalizedTime; // 0x20
    ::System::Single InverseNormalizedTime; // 0x24
    ::System::Boolean InverseTriggerImmediate; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppList<::RPG::Client::AnimationTransitionCondition*>* Conditions; // 0x30
    ::System::Boolean InverseTransitionCondition; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_LastNormalizedTime; // 0x3C
    ::System::Int32 m_StateHash; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5550F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF554D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF554DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_HLKLBKNLFFO = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_HLKLBKNLFFO { static constexpr ::std::uintptr_t rva = 0xF554EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKLBKNLFFO"; using Fn = Fn_HLKLBKNLFFO; };
    ::System::Boolean HLKLBKNLFFO(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_HLKLBKNLFFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_HLKLBKNLFFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COFOHFCAMCA = ::System::Boolean (*)(void*, ::RPG::Client::AnimationTransitionCondition*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_COFOHFCAMCA { static constexpr ::std::uintptr_t rva = 0xF554FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFOHFCAMCA"; using Fn = Fn_COFOHFCAMCA; };
    ::System::Boolean COFOHFCAMCA(::RPG::Client::AnimationTransitionCondition* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_COFOHFCAMCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AnimationTransitionCondition*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEINVERSENORMALIZEDTIMECROSSFADE_COFOHFCAMCA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateInverseNormalizedTimeCrossFade) == 0x48, "StateInverseNormalizedTimeCrossFade size mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, StateName) == 0x18, "StateInverseNormalizedTimeCrossFade.StateName offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, StateNormalizedTime) == 0x20, "StateInverseNormalizedTimeCrossFade.StateNormalizedTime offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, InverseNormalizedTime) == 0x24, "StateInverseNormalizedTimeCrossFade.InverseNormalizedTime offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, InverseTriggerImmediate) == 0x28, "StateInverseNormalizedTimeCrossFade.InverseTriggerImmediate offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, Conditions) == 0x30, "StateInverseNormalizedTimeCrossFade.Conditions offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, InverseTransitionCondition) == 0x38, "StateInverseNormalizedTimeCrossFade.InverseTransitionCondition offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, m_LastNormalizedTime) == 0x3C, "StateInverseNormalizedTimeCrossFade.m_LastNormalizedTime offset mismatch");
static_assert(offsetof(StateInverseNormalizedTimeCrossFade, m_StateHash) == 0x40, "StateInverseNormalizedTimeCrossFade.m_StateHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
