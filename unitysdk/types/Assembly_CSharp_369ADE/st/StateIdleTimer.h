#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateCommonIdleTimer.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define RPG_CLIENT_STATEIDLETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xF554C40)
#define RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET UNITYSDK_OFFSET(0xF553C00)
#define RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET_2 UNITYSDK_OFFSET(0xF553C90)
#define RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET UNITYSDK_OFFSET(0xF553EA0)
#define RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET_2 UNITYSDK_OFFSET(0xF553CF0)
#define RPG_CLIENT_STATEIDLETIMER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF5540B0)
#define RPG_CLIENT_STATEIDLETIMER_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF554530)
#define RPG_CLIENT_STATEIDLETIMER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5545F0)
#define RPG_CLIENT_STATEIDLETIMER_ONSTATEMOVE_OFFSET UNITYSDK_OFFSET(0xF554B60)
#define RPG_CLIENT_STATEIDLETIMER_ONSTATEIK_OFFSET UNITYSDK_OFFSET(0xF554BD0)
#define RPG_CLIENT_STATEIDLETIMER_DHLPAGIGBOA_OFFSET UNITYSDK_OFFSET(0xF553F00)

namespace RPG::Client {
namespace offsets {
struct StateIdleTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71982u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResetTimeOnStoryMode = 0x40u;
    static constexpr ::std::size_t kField_Connection = 0x48u;
    static constexpr ::std::size_t kField_EntityRef = 0x50u;
    static constexpr ::std::size_t kField_m_IdleValueForbidReasons = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF554C40u;
    static constexpr ::std::uintptr_t kRva_KFFBGNMGOOK = 0xF553C00u;
    static constexpr ::std::uintptr_t kRva_KFFBGNMGOOK_2 = 0xF553C90u;
    static constexpr ::std::uintptr_t kRva_PLDEAGHKJKO = 0xF553EA0u;
    static constexpr ::std::uintptr_t kRva_PLDEAGHKJKO_2 = 0xF553CF0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF5540B0u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF554530u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5545F0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateMove = 0xF554B60u;
    static constexpr int kSlot_OnStateMove = 7;
    static constexpr ::std::uintptr_t kRva_OnStateIK = 0xF554BD0u;
    static constexpr int kSlot_OnStateIK = 8;
    static constexpr ::std::uintptr_t kRva_DHLPAGIGBOA = 0xF553F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateIdleTimer_TypeDefinitionIndex = 71982u;
#pragma pack(push, 1)
class StateIdleTimer : public ::RPG::Client::StateCommonIdleTimer {
public:
    using IdleShowForbidReason = ::RPG::Client::StateIdleTimer__IdleShowForbidReason;
    ::System::Boolean ResetTimeOnStoryMode; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::EntityGameObjectConnection* Connection; // 0x48
    ::Il2CppObject* EntityRef; // 0x50
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_IdleValueForbidReasons; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF554C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFFBGNMGOOK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KFFBGNMGOOK { static constexpr ::std::uintptr_t rva = 0xF553C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFBGNMGOOK"; using Fn = Fn_KFFBGNMGOOK; };
    ::System::Void KFFBGNMGOOK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFFBGNMGOOK_2 = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::StateIdleTimer__IdleShowForbidReason, const ::MethodInfo*);
    struct Hook_KFFBGNMGOOK_2 { static constexpr ::std::uintptr_t rva = 0xF553C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFFBGNMGOOK"; using Fn = Fn_KFFBGNMGOOK_2; };
    ::System::Void KFFBGNMGOOK_2(::System::Boolean a1, ::RPG::Client::StateIdleTimer__IdleShowForbidReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::StateIdleTimer__IdleShowForbidReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_KFFBGNMGOOK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLDEAGHKJKO = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLDEAGHKJKO { static constexpr ::std::uintptr_t rva = 0xF553EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDEAGHKJKO"; using Fn = Fn_PLDEAGHKJKO; };
    ::System::Void PLDEAGHKJKO(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLDEAGHKJKO_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::StateIdleTimer__IdleShowForbidReason, const ::MethodInfo*);
    struct Hook_PLDEAGHKJKO_2 { static constexpr ::std::uintptr_t rva = 0xF553CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDEAGHKJKO"; using Fn = Fn_PLDEAGHKJKO_2; };
    ::System::Void PLDEAGHKJKO_2(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::StateIdleTimer__IdleShowForbidReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::StateIdleTimer__IdleShowForbidReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_PLDEAGHKJKO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF5540B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF554530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5545F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateMove { static constexpr ::std::uintptr_t rva = 0xF554B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnStateMove"; using Fn = Fn_OnStateMove; };
    ::System::Void OnStateMove(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_ONSTATEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_ONSTATEMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateMove(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_OnStateIK = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateIK { static constexpr ::std::uintptr_t rva = 0xF554BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnStateIK"; using Fn = Fn_OnStateIK; };
    ::System::Void OnStateIK(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_ONSTATEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_ONSTATEIK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateIK(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_DHLPAGIGBOA = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DHLPAGIGBOA { static constexpr ::std::uintptr_t rva = 0xF553F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLPAGIGBOA"; using Fn = Fn_DHLPAGIGBOA; };
    ::System::Void DHLPAGIGBOA(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEIDLETIMER_DHLPAGIGBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEIDLETIMER_DHLPAGIGBOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateIdleTimer) == 0x60, "StateIdleTimer size mismatch");
static_assert(offsetof(StateIdleTimer, ResetTimeOnStoryMode) == 0x40, "StateIdleTimer.ResetTimeOnStoryMode offset mismatch");
static_assert(offsetof(StateIdleTimer, Connection) == 0x48, "StateIdleTimer.Connection offset mismatch");
static_assert(offsetof(StateIdleTimer, EntityRef) == 0x50, "StateIdleTimer.EntityRef offset mismatch");
static_assert(offsetof(StateIdleTimer, m_IdleValueForbidReasons) == 0x58, "StateIdleTimer.m_IdleValueForbidReasons offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
