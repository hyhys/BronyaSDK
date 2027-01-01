#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATEAUTOBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xF551580)
#define RPG_CLIENT_STATEAUTOBLINK_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF551240)
#define RPG_CLIENT_STATEAUTOBLINK_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF551320)
#define RPG_CLIENT_STATEAUTOBLINK_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF5514D0)

namespace RPG::Client {
namespace offsets {
struct StateAutoBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71977u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disableAutoBlink = 0x18u;
    static constexpr ::std::size_t kField_MinBlinkGap = 0x1Cu;
    static constexpr ::std::size_t kField_MaxBlinkGap = 0x20u;
    static constexpr ::std::size_t kField_DoubleBlinkProbability = 0x24u;
    static constexpr ::std::size_t kField__blinkGapTimer = 0x28u;
    static constexpr ::std::size_t kField__isBoubleBlink = 0x2Cu;
    static constexpr ::std::size_t kField__isBlinking = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF551580u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF551240u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF551320u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF5514D0u;
    static constexpr int kSlot_OnStateExit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateAutoBlink_TypeDefinitionIndex = 71977u;
#pragma pack(push, 1)
class StateAutoBlink : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Boolean _disableAutoBlink; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MinBlinkGap; // 0x1C
    ::System::Single MaxBlinkGap; // 0x20
    ::System::Single DoubleBlinkProbability; // 0x24
    ::System::Single _blinkGapTimer; // 0x28
    ::System::Boolean _isBoubleBlink; // 0x2C
    ::System::Boolean _isBlinking; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF551580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEAUTOBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEAUTOBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF551240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEAUTOBLINK_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEAUTOBLINK_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF551320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEAUTOBLINK_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEAUTOBLINK_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF5514D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEAUTOBLINK_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEAUTOBLINK_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateAutoBlink) == 0x30, "StateAutoBlink size mismatch");
static_assert(offsetof(StateAutoBlink, _disableAutoBlink) == 0x18, "StateAutoBlink._disableAutoBlink offset mismatch");
static_assert(offsetof(StateAutoBlink, MinBlinkGap) == 0x1C, "StateAutoBlink.MinBlinkGap offset mismatch");
static_assert(offsetof(StateAutoBlink, MaxBlinkGap) == 0x20, "StateAutoBlink.MaxBlinkGap offset mismatch");
static_assert(offsetof(StateAutoBlink, DoubleBlinkProbability) == 0x24, "StateAutoBlink.DoubleBlinkProbability offset mismatch");
static_assert(offsetof(StateAutoBlink, _blinkGapTimer) == 0x28, "StateAutoBlink._blinkGapTimer offset mismatch");
static_assert(offsetof(StateAutoBlink, _isBoubleBlink) == 0x2C, "StateAutoBlink._isBoubleBlink offset mismatch");
static_assert(offsetof(StateAutoBlink, _isBlinking) == 0x2D, "StateAutoBlink._isBlinking offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
