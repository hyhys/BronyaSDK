#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_STATECOMMONIDLETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xF551D50)
#define RPG_CLIENT_STATECOMMONIDLETIMER_AKBCBGHALJK_OFFSET UNITYSDK_OFFSET(0xF5515A0)
#define RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF551910)
#define RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF551AA0)
#define RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF551B60)
#define RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEMOVE_OFFSET UNITYSDK_OFFSET(0xF551C70)
#define RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEIK_OFFSET UNITYSDK_OFFSET(0xF551CE0)
#define RPG_CLIENT_STATECOMMONIDLETIMER_KFCHIJHFLDN_OFFSET UNITYSDK_OFFSET(0xF551A40)
#define RPG_CLIENT_STATECOMMONIDLETIMER_PLFEIOCNDAN_OFFSET UNITYSDK_OFFSET(0xF551760)

namespace RPG::Client {
namespace offsets {
struct StateCommonIdleTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71978u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentTime = 0x18u;
    static constexpr ::std::size_t kField_TimerRandomRange = 0x1Cu;
    static constexpr ::std::size_t kField_UpdateEnable = 0x24u;
    static constexpr ::std::size_t kField_IdleRandomList = 0x28u;
    static constexpr ::std::size_t kField_RuntimeIdleRandomList = 0x30u;
    static constexpr ::std::size_t kField_ParamHashSet = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF551D50u;
    static constexpr ::std::uintptr_t kRva_AKBCBGHALJK = 0xF5515A0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF551910u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF551AA0u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF551B60u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateMove = 0xF551C70u;
    static constexpr int kSlot_OnStateMove = 7;
    static constexpr ::std::uintptr_t kRva_OnStateIK = 0xF551CE0u;
    static constexpr int kSlot_OnStateIK = 8;
    static constexpr ::std::uintptr_t kRva_KFCHIJHFLDN = 0xF551A40u;
    static constexpr ::std::uintptr_t kRva_PLFEIOCNDAN = 0xF551760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateCommonIdleTimer_TypeDefinitionIndex = 71978u;
#pragma pack(push, 1)
class StateCommonIdleTimer : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Single CurrentTime; // 0x18
    ::UnityEngine::Vector2 TimerRandomRange; // 0x1C
    ::System::Boolean UpdateEnable; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppList<::System::Int32>* IdleRandomList; // 0x28
    ::Il2CppList<::System::Int32>* RuntimeIdleRandomList; // 0x30
    ::Il2CppObject* ParamHashSet; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF551D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBCBGHALJK = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_AKBCBGHALJK { static constexpr ::std::uintptr_t rva = 0xF5515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBCBGHALJK"; using Fn = Fn_AKBCBGHALJK; };
    ::System::Void AKBCBGHALJK(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_AKBCBGHALJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_AKBCBGHALJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF551910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF551AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF551B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateMove { static constexpr ::std::uintptr_t rva = 0xF551C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnStateMove"; using Fn = Fn_OnStateMove; };
    ::System::Void OnStateMove(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateMove(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_OnStateIK = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateIK { static constexpr ::std::uintptr_t rva = 0xF551CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnStateIK"; using Fn = Fn_OnStateIK; };
    ::System::Void OnStateIK(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_ONSTATEIK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateIK(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_KFCHIJHFLDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFCHIJHFLDN { static constexpr ::std::uintptr_t rva = 0xF551A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHIJHFLDN"; using Fn = Fn_KFCHIJHFLDN; };
    ::System::Void KFCHIJHFLDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_KFCHIJHFLDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_KFCHIJHFLDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLFEIOCNDAN = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLFEIOCNDAN { static constexpr ::std::uintptr_t rva = 0xF551760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFEIOCNDAN"; using Fn = Fn_PLFEIOCNDAN; };
    ::System::Boolean PLFEIOCNDAN(::UnityEngine::Animator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMMONIDLETIMER_PLFEIOCNDAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMMONIDLETIMER_PLFEIOCNDAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateCommonIdleTimer) == 0x40, "StateCommonIdleTimer size mismatch");
static_assert(offsetof(StateCommonIdleTimer, CurrentTime) == 0x18, "StateCommonIdleTimer.CurrentTime offset mismatch");
static_assert(offsetof(StateCommonIdleTimer, TimerRandomRange) == 0x1C, "StateCommonIdleTimer.TimerRandomRange offset mismatch");
static_assert(offsetof(StateCommonIdleTimer, UpdateEnable) == 0x24, "StateCommonIdleTimer.UpdateEnable offset mismatch");
static_assert(offsetof(StateCommonIdleTimer, IdleRandomList) == 0x28, "StateCommonIdleTimer.IdleRandomList offset mismatch");
static_assert(offsetof(StateCommonIdleTimer, RuntimeIdleRandomList) == 0x30, "StateCommonIdleTimer.RuntimeIdleRandomList offset mismatch");
static_assert(offsetof(StateCommonIdleTimer, ParamHashSet) == 0x38, "StateCommonIdleTimer.ParamHashSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
