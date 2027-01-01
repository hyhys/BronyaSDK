#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoAnimatorStateSimpleEvent__StateEvent.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorTransitionInfo.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB722A0)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xEB72000)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_ABCJCKECPDN_OFFSET UNITYSDK_OFFSET(0xEB72120)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent__ExitEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71671u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllowTriggerOnTransition = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB722A0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xEB72000u;
    static constexpr int kSlot_JDEKJLHMPLG = 4;
    static constexpr ::std::uintptr_t kRva_ABCJCKECPDN = 0xEB72120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent__ExitEvent_TypeDefinitionIndex = 71671u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent__ExitEvent : public ::RPG::Client::MonoAnimatorStateSimpleEvent__StateEvent {
public:
    ::System::Boolean AllowTriggerOnTransition; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB722A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xEB72000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JDEKJLHMPLG(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ABCJCKECPDN = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, const ::MethodInfo*);
    struct Hook_ABCJCKECPDN { static constexpr ::std::uintptr_t rva = 0xEB72120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABCJCKECPDN"; using Fn = Fn_ABCJCKECPDN; };
    ::System::Void ABCJCKECPDN(::System::Int32 a1, ::UnityEngine::AnimatorStateInfo a2, ::UnityEngine::AnimatorTransitionInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_ABCJCKECPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EXITEVENT_ABCJCKECPDN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent__ExitEvent) == 0x40, "MonoAnimatorStateSimpleEvent__ExitEvent size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__ExitEvent, AllowTriggerOnTransition) == 0x38, "MonoAnimatorStateSimpleEvent__ExitEvent.AllowTriggerOnTransition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
