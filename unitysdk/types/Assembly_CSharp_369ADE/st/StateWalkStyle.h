#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATEWALKSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D9C90)
#define RPG_CLIENT_STATEWALKSTYLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF5D9300)
#define RPG_CLIENT_STATEWALKSTYLE_IBCCBCKNHDM_OFFSET UNITYSDK_OFFSET(0xF5D9350)
#define RPG_CLIENT_STATEWALKSTYLE_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF5D9410)
#define RPG_CLIENT_STATEWALKSTYLE_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5D97C0)
#define RPG_CLIENT_STATEWALKSTYLE_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF5D99C0)
#define RPG_CLIENT_STATEWALKSTYLE_APNONENBDPE_OFFSET UNITYSDK_OFFSET(0xF5D98D0)
#define RPG_CLIENT_STATEWALKSTYLE_ONCEBAHPNLN_OFFSET UNITYSDK_OFFSET(0xF5D9620)

namespace RPG::Client {
namespace offsets {
struct StateWalkStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72007u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_walkStyleChangeDuration = 0x18u;
    static constexpr ::std::size_t kField_WalkTranInfos = 0x20u;
    static constexpr ::std::size_t kField__walkStyleInfoDict = 0x28u;
    static constexpr ::std::size_t kField__currentWalkStyleTo = 0x30u;
    static constexpr ::std::size_t kField__currentWalkStyle_X = 0x34u;
    static constexpr ::std::size_t kField__currentWalkStyle_Y = 0x38u;
    static constexpr ::std::size_t kField__transitionRatio = 0x3Cu;
    static constexpr ::std::size_t kField__transitionDuration = 0x40u;
    static constexpr ::std::size_t kField__transitonTimer = 0x44u;
    static constexpr ::std::size_t kField__isInExit = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D9C90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF5D9300u;
    static constexpr ::std::uintptr_t kRva_IBCCBCKNHDM = 0xF5D9350u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF5D9410u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5D97C0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF5D99C0u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_APNONENBDPE = 0xF5D98D0u;
    static constexpr ::std::uintptr_t kRva_ONCEBAHPNLN = 0xF5D9620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateWalkStyle_TypeDefinitionIndex = 72007u;
#pragma pack(push, 1)
class StateWalkStyle : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Single walkStyleChangeDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::WalkStyleTranInfo*>* WalkTranInfos; // 0x20
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::WalkStyleTranInfo*>* _walkStyleInfoDict; // 0x28
    ::System::Int32 _currentWalkStyleTo; // 0x30
    ::System::Single _currentWalkStyle_X; // 0x34
    ::System::Single _currentWalkStyle_Y; // 0x38
    ::System::Single _transitionRatio; // 0x3C
    ::System::Single _transitionDuration; // 0x40
    ::System::Single _transitonTimer; // 0x44
    ::System::Boolean _isInExit; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF5D9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCCBCKNHDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBCCBCKNHDM { static constexpr ::std::uintptr_t rva = 0xF5D9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCCBCKNHDM"; using Fn = Fn_IBCCBCKNHDM; };
    ::System::Void IBCCBCKNHDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_IBCCBCKNHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_IBCCBCKNHDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF5D9410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5D97C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF5D99C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_APNONENBDPE = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_APNONENBDPE { static constexpr ::std::uintptr_t rva = 0xF5D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNONENBDPE"; using Fn = Fn_APNONENBDPE; };
    ::System::Void APNONENBDPE(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_APNONENBDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_APNONENBDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONCEBAHPNLN = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONCEBAHPNLN { static constexpr ::std::uintptr_t rva = 0xF5D9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCEBAHPNLN"; using Fn = Fn_ONCEBAHPNLN; };
    ::System::Void ONCEBAHPNLN(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEWALKSTYLE_ONCEBAHPNLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEWALKSTYLE_ONCEBAHPNLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateWalkStyle) == 0x50, "StateWalkStyle size mismatch");
static_assert(offsetof(StateWalkStyle, walkStyleChangeDuration) == 0x18, "StateWalkStyle.walkStyleChangeDuration offset mismatch");
static_assert(offsetof(StateWalkStyle, WalkTranInfos) == 0x20, "StateWalkStyle.WalkTranInfos offset mismatch");
static_assert(offsetof(StateWalkStyle, _walkStyleInfoDict) == 0x28, "StateWalkStyle._walkStyleInfoDict offset mismatch");
static_assert(offsetof(StateWalkStyle, _currentWalkStyleTo) == 0x30, "StateWalkStyle._currentWalkStyleTo offset mismatch");
static_assert(offsetof(StateWalkStyle, _currentWalkStyle_X) == 0x34, "StateWalkStyle._currentWalkStyle_X offset mismatch");
static_assert(offsetof(StateWalkStyle, _currentWalkStyle_Y) == 0x38, "StateWalkStyle._currentWalkStyle_Y offset mismatch");
static_assert(offsetof(StateWalkStyle, _transitionRatio) == 0x3C, "StateWalkStyle._transitionRatio offset mismatch");
static_assert(offsetof(StateWalkStyle, _transitionDuration) == 0x40, "StateWalkStyle._transitionDuration offset mismatch");
static_assert(offsetof(StateWalkStyle, _transitonTimer) == 0x44, "StateWalkStyle._transitonTimer offset mismatch");
static_assert(offsetof(StateWalkStyle, _isInExit) == 0x48, "StateWalkStyle._isInExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
