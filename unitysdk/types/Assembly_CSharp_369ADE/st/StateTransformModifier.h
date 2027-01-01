#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STATETRANSFORMMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D8800)
#define RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF5D8580)
#define RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5D86C0)

namespace RPG::Client {
namespace offsets {
struct StateTransformModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72003u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localPosition = 0x18u;
    static constexpr ::std::size_t kField_localRotation = 0x24u;
    static constexpr ::std::size_t kField_localScale = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D8800u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF5D8580u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5D86C0u;
    static constexpr int kSlot_OnStateUpdate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTransformModifier_TypeDefinitionIndex = 72003u;
#pragma pack(push, 1)
class StateTransformModifier : public ::UnityEngine::StateMachineBehaviour {
public:
    ::UnityEngine::Vector3 localPosition; // 0x18
    ::UnityEngine::Quaternion localRotation; // 0x24
    ::UnityEngine::Vector3 localScale; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSFORMMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSFORMMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF5D8580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5D86C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSFORMMODIFIER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTransformModifier) == 0x40, "StateTransformModifier size mismatch");
static_assert(offsetof(StateTransformModifier, localPosition) == 0x18, "StateTransformModifier.localPosition offset mismatch");
static_assert(offsetof(StateTransformModifier, localRotation) == 0x24, "StateTransformModifier.localRotation offset mismatch");
static_assert(offsetof(StateTransformModifier, localScale) == 0x34, "StateTransformModifier.localScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
