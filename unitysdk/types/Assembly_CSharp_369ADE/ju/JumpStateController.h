#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define JUMPSTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EF880)
#define JUMPSTATECONTROLLER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xC1EF480)
#define JUMPSTATECONTROLLER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC1EF7F0)
#define JUMPSTATECONTROLLER_NKINPIODEJH_OFFSET UNITYSDK_OFFSET(0xC1EF5A0)

namespace offsets {
struct JumpStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49146u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_verticalVelocityParameter = 0x18u;
    static constexpr ::std::size_t kField_risingCurve = 0x20u;
    static constexpr ::std::size_t kField_fallingCurve = 0x28u;
    static constexpr ::std::size_t kField_smoothTime = 0x30u;
    static constexpr ::std::size_t kField_motionTimeParameter = 0x38u;
    static constexpr ::std::size_t kField__verticalVelocityHash = 0x40u;
    static constexpr ::std::size_t kField__motionTimeHash = 0x44u;
    static constexpr ::std::size_t kField__currentSmoothedTime = 0x48u;
    static constexpr ::std::size_t kField__smoothingVelocity = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EF880u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xC1EF480u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xC1EF7F0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_NKINPIODEJH = 0xC1EF5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JumpStateController_TypeDefinitionIndex = 49146u;
#pragma pack(push, 1)
class JumpStateController : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* verticalVelocityParameter; // 0x18
    ::UnityEngine::AnimationCurve* risingCurve; // 0x20
    ::UnityEngine::AnimationCurve* fallingCurve; // 0x28
    ::System::Single smoothTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* motionTimeParameter; // 0x38
    ::System::Int32 _verticalVelocityHash; // 0x40
    ::System::Int32 _motionTimeHash; // 0x44
    ::System::Single _currentSmoothedTime; // 0x48
    ::System::Single _smoothingVelocity; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JUMPSTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JUMPSTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xC1EF480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JUMPSTATECONTROLLER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JUMPSTATECONTROLLER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xC1EF7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JUMPSTATECONTROLLER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JUMPSTATECONTROLLER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_NKINPIODEJH = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKINPIODEJH { static constexpr ::std::uintptr_t rva = 0xC1EF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKINPIODEJH"; using Fn = Fn_NKINPIODEJH; };
    ::System::Void NKINPIODEJH(::UnityEngine::Animator* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JUMPSTATECONTROLLER_NKINPIODEJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JUMPSTATECONTROLLER_NKINPIODEJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JumpStateController) == 0x50, "JumpStateController size mismatch");
static_assert(offsetof(JumpStateController, verticalVelocityParameter) == 0x18, "JumpStateController.verticalVelocityParameter offset mismatch");
static_assert(offsetof(JumpStateController, risingCurve) == 0x20, "JumpStateController.risingCurve offset mismatch");
static_assert(offsetof(JumpStateController, fallingCurve) == 0x28, "JumpStateController.fallingCurve offset mismatch");
static_assert(offsetof(JumpStateController, smoothTime) == 0x30, "JumpStateController.smoothTime offset mismatch");
static_assert(offsetof(JumpStateController, motionTimeParameter) == 0x38, "JumpStateController.motionTimeParameter offset mismatch");
static_assert(offsetof(JumpStateController, _verticalVelocityHash) == 0x40, "JumpStateController._verticalVelocityHash offset mismatch");
static_assert(offsetof(JumpStateController, _motionTimeHash) == 0x44, "JumpStateController._motionTimeHash offset mismatch");
static_assert(offsetof(JumpStateController, _currentSmoothedTime) == 0x48, "JumpStateController._currentSmoothedTime offset mismatch");
static_assert(offsetof(JumpStateController, _smoothingVelocity) == 0x4C, "JumpStateController._smoothingVelocity offset mismatch");
UNITYSDK_DIAG_POP
