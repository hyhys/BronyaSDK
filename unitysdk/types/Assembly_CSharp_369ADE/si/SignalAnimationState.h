#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIGNALANIMATIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E32D0)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_DLGAJPNGFIH_OFFSET UNITYSDK_OFFSET(0xF4E2A70)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_DPDJNAHGDPO_OFFSET UNITYSDK_OFFSET(0xF4E2BD0)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_NAHDIOLPDNN_OFFSET UNITYSDK_OFFSET(0xF4E2C20)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF4E2DB0)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_OKFKLBDNFME_OFFSET UNITYSDK_OFFSET(0xF4E31A0)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF4E31E0)
#define RPG_CLIENT_SIGNALANIMATIONSTATE_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF4E3260)

namespace RPG::Client {
namespace offsets {
struct SignalAnimationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74168u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_AnimationClip = 0x18u;
    static constexpr ::std::size_t kField_IsLooping = 0x20u;
    static constexpr ::std::size_t kField_PlaybackSpeed = 0x24u;
    static constexpr ::std::size_t kField_StateConnections = 0x28u;
    static constexpr ::std::size_t kField__controller = 0x30u;
    static constexpr ::std::size_t kField__stateTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E32D0u;
    static constexpr ::std::uintptr_t kRva_DLGAJPNGFIH = 0xF4E2A70u;
    static constexpr ::std::uintptr_t kRva_DPDJNAHGDPO = 0xF4E2BD0u;
    static constexpr ::std::uintptr_t kRva_NAHDIOLPDNN = 0xF4E2C20u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF4E2DB0u;
    static constexpr ::std::uintptr_t kRva_OKFKLBDNFME = 0xF4E31A0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xF4E31E0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xF4E3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalAnimationState_TypeDefinitionIndex = 74168u;
#pragma pack(push, 1)
class SignalAnimationState : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::UnityEngine::AnimationClip* AnimationClip; // 0x18
    ::System::Boolean IsLooping; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single PlaybackSpeed; // 0x24
    ::Il2CppList<::RPG::Client::SignalAnimationStateConnection*>* StateConnections; // 0x28
    ::RPG::Client::SignalAnimationStateMachine* _controller; // 0x30
    ::System::Single _stateTime; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGAJPNGFIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DLGAJPNGFIH { static constexpr ::std::uintptr_t rva = 0xF4E2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGAJPNGFIH"; using Fn = Fn_DLGAJPNGFIH; };
    ::System::Single DLGAJPNGFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_DLGAJPNGFIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_DLGAJPNGFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDJNAHGDPO = ::System::Void (*)(void*, ::RPG::Client::SignalAnimationStateMachine*, const ::MethodInfo*);
    struct Hook_DPDJNAHGDPO { static constexpr ::std::uintptr_t rva = 0xF4E2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDJNAHGDPO"; using Fn = Fn_DPDJNAHGDPO; };
    ::System::Void DPDJNAHGDPO(::RPG::Client::SignalAnimationStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_DPDJNAHGDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SignalAnimationStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_DPDJNAHGDPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAHDIOLPDNN = ::System::Void (*)(void*, ::UnityEngine::Animation*, ::RPG::Client::SignalAnimationState*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAHDIOLPDNN { static constexpr ::std::uintptr_t rva = 0xF4E2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHDIOLPDNN"; using Fn = Fn_NAHDIOLPDNN; };
    ::System::Void NAHDIOLPDNN(::UnityEngine::Animation* a1, ::RPG::Client::SignalAnimationState* a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_NAHDIOLPDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, ::RPG::Client::SignalAnimationState*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_NAHDIOLPDNN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationStateMachine*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF4E2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::System::Single a2, ::RPG::Client::SignalAnimationStateMachine* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKFKLBDNFME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKFKLBDNFME { static constexpr ::std::uintptr_t rva = 0xF4E31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKFKLBDNFME"; using Fn = Fn_OKFKLBDNFME; };
    ::System::Void OKFKLBDNFME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_OKFKLBDNFME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_OKFKLBDNFME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xF4E31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xF4E3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATE_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATE_HFKFNFKIEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalAnimationState) == 0x40, "SignalAnimationState size mismatch");
static_assert(offsetof(SignalAnimationState, StateName) == 0x10, "SignalAnimationState.StateName offset mismatch");
static_assert(offsetof(SignalAnimationState, AnimationClip) == 0x18, "SignalAnimationState.AnimationClip offset mismatch");
static_assert(offsetof(SignalAnimationState, IsLooping) == 0x20, "SignalAnimationState.IsLooping offset mismatch");
static_assert(offsetof(SignalAnimationState, PlaybackSpeed) == 0x24, "SignalAnimationState.PlaybackSpeed offset mismatch");
static_assert(offsetof(SignalAnimationState, StateConnections) == 0x28, "SignalAnimationState.StateConnections offset mismatch");
static_assert(offsetof(SignalAnimationState, _controller) == 0x30, "SignalAnimationState._controller offset mismatch");
static_assert(offsetof(SignalAnimationState, _stateTime) == 0x38, "SignalAnimationState._stateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
