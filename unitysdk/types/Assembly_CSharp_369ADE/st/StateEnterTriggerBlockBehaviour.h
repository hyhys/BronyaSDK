#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorControllerPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF552FA0)
#define RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF552C20)
#define RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF552E00)
#define RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_DCCJKGEDEMP_OFFSET UNITYSDK_OFFSET(0xF552CB0)
#define RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CHJGMFGLJCK_OFFSET UNITYSDK_OFFSET(0xF552EA0)

namespace RPG::Client {
namespace offsets {
struct StateEnterTriggerBlockBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlockID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF552FA0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF552C20u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF552E00u;
    static constexpr int kSlot_OnStateExit = 13;
    static constexpr ::std::uintptr_t kRva_DCCJKGEDEMP = 0xF552CB0u;
    static constexpr ::std::uintptr_t kRva_CHJGMFGLJCK = 0xF552EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateEnterTriggerBlockBehaviour_TypeDefinitionIndex = 72191u;
#pragma pack(push, 1)
class StateEnterTriggerBlockBehaviour : public ::UnityEngine::StateMachineBehaviour {
public:
    ::std::uint8_t m_BlockID[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF552FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF552C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF552E00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, ::UnityEngine::Animations::AnimatorControllerPlayable a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, ::UnityEngine::Animations::AnimatorControllerPlayable a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_DCCJKGEDEMP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DCCJKGEDEMP { static constexpr ::std::uintptr_t rva = 0xF552CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCJKGEDEMP"; using Fn = Fn_DCCJKGEDEMP; };
    ::System::Void DCCJKGEDEMP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_DCCJKGEDEMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_DCCJKGEDEMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHJGMFGLJCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHJGMFGLJCK { static constexpr ::std::uintptr_t rva = 0xF552EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJGMFGLJCK"; using Fn = Fn_CHJGMFGLJCK; };
    ::System::Void CHJGMFGLJCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CHJGMFGLJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERBLOCKBEHAVIOUR_CHJGMFGLJCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateEnterTriggerBlockBehaviour) == 0x20, "StateEnterTriggerBlockBehaviour size mismatch");
static_assert(offsetof(StateEnterTriggerBlockBehaviour, m_BlockID) == 0x18, "StateEnterTriggerBlockBehaviour.m_BlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
