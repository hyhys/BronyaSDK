#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATETRANSITIONAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D92D0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF5D8820)
#define RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF5D8AC0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF5D8CA0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_CCLJAIADDGA_OFFSET UNITYSDK_OFFSET(0xF5D8970)
#define RPG_CLIENT_STATETRANSITIONAUDIO_PGDBOEHKJAI_OFFSET UNITYSDK_OFFSET(0xF5D8D50)
#define RPG_CLIENT_STATETRANSITIONAUDIO_FGHBEOLMDDC_OFFSET UNITYSDK_OFFSET(0xF5D9090)
#define RPG_CLIENT_STATETRANSITIONAUDIO_DBHKLIJGFHG_OFFSET UNITYSDK_OFFSET(0xF5D8DB0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_HGOJNFKDIMA_OFFSET UNITYSDK_OFFSET(0xF5D8BD0)
#define RPG_CLIENT_STATETRANSITIONAUDIO_CJCHJIHIMDH_OFFSET UNITYSDK_OFFSET(0xF5D9180)

namespace RPG::Client {
namespace offsets {
struct StateTransitionAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72004u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transferInfos = 0x18u;
    static constexpr ::std::size_t kField__isInExitTransfer = 0x20u;
    static constexpr ::std::size_t kField__transferBeginTrigger = 0x21u;
    static constexpr ::std::size_t kField__transfreEndTrigger = 0x22u;
    static constexpr ::std::size_t kField__triggerComp = 0x28u;
    static constexpr ::std::size_t kField__animator = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D92D0u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF5D8820u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF5D8AC0u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF5D8CA0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_CCLJAIADDGA = 0xF5D8970u;
    static constexpr ::std::uintptr_t kRva_PGDBOEHKJAI = 0xF5D8D50u;
    static constexpr ::std::uintptr_t kRva_FGHBEOLMDDC = 0xF5D9090u;
    static constexpr ::std::uintptr_t kRva_DBHKLIJGFHG = 0xF5D8DB0u;
    static constexpr ::std::uintptr_t kRva_HGOJNFKDIMA = 0xF5D8BD0u;
    static constexpr ::std::uintptr_t kRva_CJCHJIHIMDH = 0xF5D9180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTransitionAudio_TypeDefinitionIndex = 72004u;
#pragma pack(push, 1)
class StateTransitionAudio : public ::UnityEngine::StateMachineBehaviour {
public:
    using TransitionInfo = ::RPG::Client::StateTransitionAudio__TransitionInfo;
    ::Il2CppArray<::RPG::Client::StateTransitionAudio__TransitionInfo*>* transferInfos; // 0x18
    ::System::Boolean _isInExitTransfer; // 0x20
    ::System::Boolean _transferBeginTrigger; // 0x21
    ::System::Boolean _transfreEndTrigger; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::Client::MonoAnimationTrigger* _triggerComp; // 0x28
    ::UnityEngine::Animator* _animator; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF5D8820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF5D8AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF5D8CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_CCLJAIADDGA = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCLJAIADDGA { static constexpr ::std::uintptr_t rva = 0xF5D8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLJAIADDGA"; using Fn = Fn_CCLJAIADDGA; };
    ::System::Void CCLJAIADDGA(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_CCLJAIADDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_CCLJAIADDGA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGDBOEHKJAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGDBOEHKJAI { static constexpr ::std::uintptr_t rva = 0xF5D8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDBOEHKJAI"; using Fn = Fn_PGDBOEHKJAI; };
    ::System::Void PGDBOEHKJAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_PGDBOEHKJAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_PGDBOEHKJAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGHBEOLMDDC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FGHBEOLMDDC { static constexpr ::std::uintptr_t rva = 0xF5D9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHBEOLMDDC"; using Fn = Fn_FGHBEOLMDDC; };
    ::System::Void FGHBEOLMDDC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_FGHBEOLMDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_FGHBEOLMDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBHKLIJGFHG = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBHKLIJGFHG { static constexpr ::std::uintptr_t rva = 0xF5D8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHKLIJGFHG"; using Fn = Fn_DBHKLIJGFHG; };
    ::System::Void DBHKLIJGFHG(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_DBHKLIJGFHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_DBHKLIJGFHG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGOJNFKDIMA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HGOJNFKDIMA { static constexpr ::std::uintptr_t rva = 0xF5D8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOJNFKDIMA"; using Fn = Fn_HGOJNFKDIMA; };
    ::System::Void HGOJNFKDIMA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_HGOJNFKDIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_HGOJNFKDIMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJCHJIHIMDH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CJCHJIHIMDH { static constexpr ::std::uintptr_t rva = 0xF5D9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHJIHIMDH"; using Fn = Fn_CJCHJIHIMDH; };
    ::System::Void CJCHJIHIMDH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATETRANSITIONAUDIO_CJCHJIHIMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATETRANSITIONAUDIO_CJCHJIHIMDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTransitionAudio) == 0x38, "StateTransitionAudio size mismatch");
static_assert(offsetof(StateTransitionAudio, transferInfos) == 0x18, "StateTransitionAudio.transferInfos offset mismatch");
static_assert(offsetof(StateTransitionAudio, _isInExitTransfer) == 0x20, "StateTransitionAudio._isInExitTransfer offset mismatch");
static_assert(offsetof(StateTransitionAudio, _transferBeginTrigger) == 0x21, "StateTransitionAudio._transferBeginTrigger offset mismatch");
static_assert(offsetof(StateTransitionAudio, _transfreEndTrigger) == 0x22, "StateTransitionAudio._transfreEndTrigger offset mismatch");
static_assert(offsetof(StateTransitionAudio, _triggerComp) == 0x28, "StateTransitionAudio._triggerComp offset mismatch");
static_assert(offsetof(StateTransitionAudio, _animator) == 0x30, "StateTransitionAudio._animator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
