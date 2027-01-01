#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATESTANDBYBREAK_CTOR_OFFSET UNITYSDK_OFFSET(0xF559E80)
#define RPG_CLIENT_STATESTANDBYBREAK_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF559370)
#define RPG_CLIENT_STATESTANDBYBREAK_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF559540)
#define RPG_CLIENT_STATESTANDBYBREAK_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF559DC0)
#define RPG_CLIENT_STATESTANDBYBREAK_GAKJLJIBAGL_OFFSET UNITYSDK_OFFSET(0xF559C80)
#define RPG_CLIENT_STATESTANDBYBREAK_BOPEKOOHEHE_OFFSET UNITYSDK_OFFSET(0xF559850)
#define RPG_CLIENT_STATESTANDBYBREAK_MDONFHBHLIE_OFFSET UNITYSDK_OFFSET(0xF5599E0)
#define RPG_CLIENT_STATESTANDBYBREAK_JFPDIJMEIKG_OFFSET UNITYSDK_OFFSET(0xF5594D0)
#define RPG_CLIENT_STATESTANDBYBREAK_PDPDGPHPLID_OFFSET UNITYSDK_OFFSET(0xF559BA0)

namespace RPG::Client {
namespace offsets {
struct StateStandByBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72001u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinChangeGap = 0x18u;
    static constexpr ::std::size_t kField_MaxChangeGap = 0x1Cu;
    static constexpr ::std::size_t kField_ChangeDuration = 0x20u;
    static constexpr ::std::size_t kField_CannotChangeNormalizedTimeRange = 0x28u;
    static constexpr ::std::size_t kField_m_GapTimer = 0x30u;
    static constexpr ::std::size_t kField_m_ChangeTimer = 0x34u;
    static constexpr ::std::size_t kField_m_ChangeStartValue = 0x38u;
    static constexpr ::std::size_t kField_m_ChangeTargetValue = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsChanging = 0x40u;
    static constexpr ::std::size_t kField_m_EnableBreak = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF559E80u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF559370u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF559540u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF559DC0u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_GAKJLJIBAGL = 0xF559C80u;
    static constexpr ::std::uintptr_t kRva_BOPEKOOHEHE = 0xF559850u;
    static constexpr ::std::uintptr_t kRva_MDONFHBHLIE = 0xF5599E0u;
    static constexpr ::std::uintptr_t kRva_JFPDIJMEIKG = 0xF5594D0u;
    static constexpr ::std::uintptr_t kRva_PDPDGPHPLID = 0xF559BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateStandByBreak_TypeDefinitionIndex = 72001u;
#pragma pack(push, 1)
class StateStandByBreak : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Single MinChangeGap; // 0x18
    ::System::Single MaxChangeGap; // 0x1C
    ::System::Single ChangeDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::Single>* CannotChangeNormalizedTimeRange; // 0x28
    ::System::Single m_GapTimer; // 0x30
    ::System::Single m_ChangeTimer; // 0x34
    ::System::Single m_ChangeStartValue; // 0x38
    ::System::Single m_ChangeTargetValue; // 0x3C
    ::System::Boolean m_IsChanging; // 0x40
    ::System::Boolean m_EnableBreak; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF559E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF559370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF559540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF559DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GAKJLJIBAGL = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GAKJLJIBAGL { static constexpr ::std::uintptr_t rva = 0xF559C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKJLJIBAGL"; using Fn = Fn_GAKJLJIBAGL; };
    ::System::Void GAKJLJIBAGL(::UnityEngine::Animator* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_GAKJLJIBAGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_GAKJLJIBAGL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOPEKOOHEHE = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BOPEKOOHEHE { static constexpr ::std::uintptr_t rva = 0xF559850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPEKOOHEHE"; using Fn = Fn_BOPEKOOHEHE; };
    ::System::Void BOPEKOOHEHE(::UnityEngine::Animator* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_BOPEKOOHEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_BOPEKOOHEHE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MDONFHBHLIE = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_MDONFHBHLIE { static constexpr ::std::uintptr_t rva = 0xF5599E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDONFHBHLIE"; using Fn = Fn_MDONFHBHLIE; };
    ::System::Void MDONFHBHLIE(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_MDONFHBHLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_MDONFHBHLIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFPDIJMEIKG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JFPDIJMEIKG { static constexpr ::std::uintptr_t rva = 0xF5594D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPDIJMEIKG"; using Fn = Fn_JFPDIJMEIKG; };
    ::System::Single JFPDIJMEIKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_JFPDIJMEIKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_JFPDIJMEIKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDPDGPHPLID = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PDPDGPHPLID { static constexpr ::std::uintptr_t rva = 0xF559BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPDGPHPLID"; using Fn = Fn_PDPDGPHPLID; };
    ::System::Boolean PDPDGPHPLID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATESTANDBYBREAK_PDPDGPHPLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATESTANDBYBREAK_PDPDGPHPLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateStandByBreak) == 0x48, "StateStandByBreak size mismatch");
static_assert(offsetof(StateStandByBreak, MinChangeGap) == 0x18, "StateStandByBreak.MinChangeGap offset mismatch");
static_assert(offsetof(StateStandByBreak, MaxChangeGap) == 0x1C, "StateStandByBreak.MaxChangeGap offset mismatch");
static_assert(offsetof(StateStandByBreak, ChangeDuration) == 0x20, "StateStandByBreak.ChangeDuration offset mismatch");
static_assert(offsetof(StateStandByBreak, CannotChangeNormalizedTimeRange) == 0x28, "StateStandByBreak.CannotChangeNormalizedTimeRange offset mismatch");
static_assert(offsetof(StateStandByBreak, m_GapTimer) == 0x30, "StateStandByBreak.m_GapTimer offset mismatch");
static_assert(offsetof(StateStandByBreak, m_ChangeTimer) == 0x34, "StateStandByBreak.m_ChangeTimer offset mismatch");
static_assert(offsetof(StateStandByBreak, m_ChangeStartValue) == 0x38, "StateStandByBreak.m_ChangeStartValue offset mismatch");
static_assert(offsetof(StateStandByBreak, m_ChangeTargetValue) == 0x3C, "StateStandByBreak.m_ChangeTargetValue offset mismatch");
static_assert(offsetof(StateStandByBreak, m_IsChanging) == 0x40, "StateStandByBreak.m_IsChanging offset mismatch");
static_assert(offsetof(StateStandByBreak, m_EnableBreak) == 0x41, "StateStandByBreak.m_EnableBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
