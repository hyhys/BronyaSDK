#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateCommonIdleTimer.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define RPG_CLIENT_STATESPECIALIDLETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xF559360)
#define RPG_CLIENT_STATESPECIALIDLETIMER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF559140)
#define RPG_CLIENT_STATESPECIALIDLETIMER_LMMKJBBALFC_OFFSET UNITYSDK_OFFSET(0xF5592D0)

namespace RPG::Client {
namespace offsets {
struct StateSpecialIdleTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72000u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF559360u;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF559140u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_LMMKJBBALFC = 0xF5592D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateSpecialIdleTimer_TypeDefinitionIndex = 72000u;
#pragma pack(push, 1)
class StateSpecialIdleTimer : public ::RPG::Client::StateCommonIdleTimer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF559360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESPECIALIDLETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESPECIALIDLETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF559140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESPECIALIDLETIMER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESPECIALIDLETIMER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_LMMKJBBALFC = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_LMMKJBBALFC { static constexpr ::std::uintptr_t rva = 0xF5592D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMKJBBALFC"; using Fn = Fn_LMMKJBBALFC; };
    ::System::Boolean LMMKJBBALFC(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESPECIALIDLETIMER_LMMKJBBALFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESPECIALIDLETIMER_LMMKJBBALFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateSpecialIdleTimer) == 0x40, "StateSpecialIdleTimer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
