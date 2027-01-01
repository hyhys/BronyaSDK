#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF552400)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ADD_COMPLETED_OFFSET UNITYSDK_OFFSET(0xF551EC0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_REMOVE_COMPLETED_OFFSET UNITYSDK_OFFSET(0xF551F40)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xF551FC0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ILCJPBOCAEB_OFFSET UNITYSDK_OFFSET(0xF551FD0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_PNDNGCGPEIA_OFFSET UNITYSDK_OFFSET(0xF552080)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF552130)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5521B0)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF552320)
#define RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CHKBHOHKOPK_OFFSET UNITYSDK_OFFSET(0xF5522A0)

namespace RPG::Client {
namespace offsets {
struct StateCompleteEventBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71979u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventName = 0x18u;
    static constexpr ::std::size_t kField_m_IsCompleted = 0x20u;
    static constexpr ::std::size_t kField_m_Completed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF552400u;
    static constexpr ::std::uintptr_t kRva_add_u_Completed = 0xF551EC0u;
    static constexpr ::std::uintptr_t kRva_remove_u_Completed = 0xF551F40u;
    static constexpr ::std::uintptr_t kRva_get_EventName = 0xF551FC0u;
    static constexpr ::std::uintptr_t kRva_ILCJPBOCAEB = 0xF551FD0u;
    static constexpr ::std::uintptr_t kRva_PNDNGCGPEIA = 0xF552080u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF552130u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5521B0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF552320u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_CHKBHOHKOPK = 0xF5522A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateCompleteEventBehaviour_TypeDefinitionIndex = 71979u;
#pragma pack(push, 1)
class StateCompleteEventBehaviour : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::String* m_EventName; // 0x18
    ::System::Boolean m_IsCompleted; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppObject* m_Completed; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF552400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_u_Completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_u_Completed { static constexpr ::std::uintptr_t rva = 0xF551EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__Completed"; using Fn = Fn_add_u_Completed; };
    ::System::Void add_u_Completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ADD_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ADD_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_Completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_u_Completed { static constexpr ::std::uintptr_t rva = 0xF551F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__Completed"; using Fn = Fn_remove_u_Completed; };
    ::System::Void remove_u_Completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_REMOVE_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_REMOVE_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventName { static constexpr ::std::uintptr_t rva = 0xF551FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventName"; using Fn = Fn_get_EventName; };
    ::System::String* get_EventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_GET_EVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_GET_EVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILCJPBOCAEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILCJPBOCAEB { static constexpr ::std::uintptr_t rva = 0xF551FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCJPBOCAEB"; using Fn = Fn_ILCJPBOCAEB; };
    ::System::Void ILCJPBOCAEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ILCJPBOCAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ILCJPBOCAEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNDNGCGPEIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNDNGCGPEIA { static constexpr ::std::uintptr_t rva = 0xF552080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDNGCGPEIA"; using Fn = Fn_PNDNGCGPEIA; };
    ::System::Void PNDNGCGPEIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_PNDNGCGPEIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_PNDNGCGPEIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF552130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5521B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF552320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_CHKBHOHKOPK = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_CHKBHOHKOPK { static constexpr ::std::uintptr_t rva = 0xF5522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKBHOHKOPK"; using Fn = Fn_CHKBHOHKOPK; };
    ::System::Void CHKBHOHKOPK(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CHKBHOHKOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATECOMPLETEEVENTBEHAVIOUR_CHKBHOHKOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateCompleteEventBehaviour) == 0x30, "StateCompleteEventBehaviour size mismatch");
static_assert(offsetof(StateCompleteEventBehaviour, m_EventName) == 0x18, "StateCompleteEventBehaviour.m_EventName offset mismatch");
static_assert(offsetof(StateCompleteEventBehaviour, m_IsCompleted) == 0x20, "StateCompleteEventBehaviour.m_IsCompleted offset mismatch");
static_assert(offsetof(StateCompleteEventBehaviour, m_Completed) == 0x28, "StateCompleteEventBehaviour.m_Completed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
