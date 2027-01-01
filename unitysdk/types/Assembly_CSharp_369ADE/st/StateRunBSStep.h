#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATERUNBSSTEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF556A20)
#define RPG_CLIENT_STATERUNBSSTEP_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF556510)
#define RPG_CLIENT_STATERUNBSSTEP_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF556610)

namespace RPG::Client {
namespace offsets {
struct StateRunBSStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isRunBS_R = 0x18u;
    static constexpr ::std::size_t kField__isRunBS_L = 0x19u;
    static constexpr ::std::size_t kField__isStop_R = 0x1Au;
    static constexpr ::std::size_t kField__isStop_L = 0x1Bu;
    static constexpr ::std::size_t kField__adventureCharacterCmpt = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF556A20u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF556510u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF556610u;
    static constexpr int kSlot_OnStateExit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateRunBSStep_TypeDefinitionIndex = 71997u;
#pragma pack(push, 1)
class StateRunBSStep : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Boolean _isRunBS_R; // 0x18
    ::System::Boolean _isRunBS_L; // 0x19
    ::System::Boolean _isStop_R; // 0x1A
    ::System::Boolean _isStop_L; // 0x1B
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::AdventureCharacterController* _adventureCharacterCmpt; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF556A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBSSTEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBSSTEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF556510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBSSTEP_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBSSTEP_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF556610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBSSTEP_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBSSTEP_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateRunBSStep) == 0x28, "StateRunBSStep size mismatch");
static_assert(offsetof(StateRunBSStep, _isRunBS_R) == 0x18, "StateRunBSStep._isRunBS_R offset mismatch");
static_assert(offsetof(StateRunBSStep, _isRunBS_L) == 0x19, "StateRunBSStep._isRunBS_L offset mismatch");
static_assert(offsetof(StateRunBSStep, _isStop_R) == 0x1A, "StateRunBSStep._isStop_R offset mismatch");
static_assert(offsetof(StateRunBSStep, _isStop_L) == 0x1B, "StateRunBSStep._isStop_L offset mismatch");
static_assert(offsetof(StateRunBSStep, _adventureCharacterCmpt) == 0x20, "StateRunBSStep._adventureCharacterCmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
