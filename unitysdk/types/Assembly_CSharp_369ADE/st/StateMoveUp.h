#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define STATEMOVEUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE83F80)
#define STATEMOVEUP_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xFE83A70)
#define STATEMOVEUP_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFE83B20)
#define STATEMOVEUP_NIJCGEIOIII_OFFSET UNITYSDK_OFFSET(0xFE83EB0)

namespace offsets {
struct StateMoveUp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isMoveUp = 0x18u;
    static constexpr ::std::size_t kField_WingsBlend = 0x1Cu;
    static constexpr ::std::size_t kField_WingsBlendSpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE83F80u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xFE83A70u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xFE83B20u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_NIJCGEIOIII = 0xFE83EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateMoveUp_TypeDefinitionIndex = 49148u;
#pragma pack(push, 1)
class StateMoveUp : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Boolean isMoveUp; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single WingsBlend; // 0x1C
    ::System::Single WingsBlendSpeed; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE83F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATEMOVEUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATEMOVEUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xFE83A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATEMOVEUP_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATEMOVEUP_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xFE83B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATEMOVEUP_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATEMOVEUP_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_NIJCGEIOIII = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NIJCGEIOIII { static constexpr ::std::uintptr_t rva = 0xFE83EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJCGEIOIII"; using Fn = Fn_NIJCGEIOIII; };
    ::System::Single NIJCGEIOIII(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STATEMOVEUP_NIJCGEIOIII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STATEMOVEUP_NIJCGEIOIII_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateMoveUp) == 0x28, "StateMoveUp size mismatch");
static_assert(offsetof(StateMoveUp, isMoveUp) == 0x18, "StateMoveUp.isMoveUp offset mismatch");
static_assert(offsetof(StateMoveUp, WingsBlend) == 0x1C, "StateMoveUp.WingsBlend offset mismatch");
static_assert(offsetof(StateMoveUp, WingsBlendSpeed) == 0x20, "StateMoveUp.WingsBlendSpeed offset mismatch");
UNITYSDK_DIAG_POP
