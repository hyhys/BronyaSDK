#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E4860)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_GET_PREVIOUSSIGNAL_OFFSET UNITYSDK_OFFSET(0xF4E3870)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_SET_PREVIOUSSIGNAL_OFFSET UNITYSDK_OFFSET(0xF4E3880)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xF4E3890)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xF4E30B0)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JEAIHCDNJAN_OFFSET UNITYSDK_OFFSET(0xF4E3A10)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_MCIJCDNIODO_OFFSET UNITYSDK_OFFSET(0xF4E3D20)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_KMEEEJDBIBH_OFFSET UNITYSDK_OFFSET(0xF4E3E50)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF4E3EB0)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF4E3F70)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xF4E3FD0)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xF4E4430)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_DPDJNAHGDPO_OFFSET UNITYSDK_OFFSET(0xF4E3920)
#define RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_AOBMHNHONFL_OFFSET UNITYSDK_OFFSET(0xF4E3DF0)

namespace RPG::Client {
namespace offsets {
struct SignalAnimationStateMachine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74169u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSignalNeedTransfer = 0x10u;
    static constexpr ::std::size_t kField_SignalAnimationStates = 0x18u;
    static constexpr ::std::size_t kField__currentState = 0x20u;
    static constexpr ::std::size_t kField__previousState = 0x28u;
    static constexpr ::std::size_t kField_m_PreviousSignal_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__animationComponent = 0x38u;
    static constexpr ::std::size_t kField__initialized = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E4860u;
    static constexpr ::std::uintptr_t kRva_get_PreviousSignal = 0xF4E3870u;
    static constexpr ::std::uintptr_t kRva_set_PreviousSignal = 0xF4E3880u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xF4E3890u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xF4E30B0u;
    static constexpr ::std::uintptr_t kRva_JEAIHCDNJAN = 0xF4E3A10u;
    static constexpr ::std::uintptr_t kRva_MCIJCDNIODO = 0xF4E3D20u;
    static constexpr ::std::uintptr_t kRva_KMEEEJDBIBH = 0xF4E3E50u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xF4E3EB0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xF4E3F70u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xF4E3FD0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xF4E4430u;
    static constexpr ::std::uintptr_t kRva_DPDJNAHGDPO = 0xF4E3920u;
    static constexpr ::std::uintptr_t kRva_AOBMHNHONFL = 0xF4E3DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalAnimationStateMachine_TypeDefinitionIndex = 74169u;
#pragma pack(push, 1)
class SignalAnimationStateMachine : public ::Il2CppObject {
public:
    ::System::Boolean IsSignalNeedTransfer; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::RPG::Client::SignalAnimationState*>* SignalAnimationStates; // 0x18
    ::RPG::Client::SignalAnimationState* _currentState; // 0x20
    ::RPG::Client::SignalAnimationState* _previousState; // 0x28
    ::System::Single m_PreviousSignal_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Animation* _animationComponent; // 0x38
    ::System::Boolean _initialized; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousSignal = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousSignal { static constexpr ::std::uintptr_t rva = 0xF4E3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousSignal"; using Fn = Fn_get_PreviousSignal; };
    ::System::Single get_PreviousSignal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_GET_PREVIOUSSIGNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_GET_PREVIOUSSIGNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousSignal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PreviousSignal { static constexpr ::std::uintptr_t rva = 0xF4E3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousSignal"; using Fn = Fn_set_PreviousSignal; };
    ::System::Void set_PreviousSignal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_SET_PREVIOUSSIGNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_SET_PREVIOUSSIGNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xF4E3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Animation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::Client::SignalAnimationState*, ::System::Single, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xF4E30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::Client::SignalAnimationState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SignalAnimationState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEAIHCDNJAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEAIHCDNJAN { static constexpr ::std::uintptr_t rva = 0xF4E3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAIHCDNJAN"; using Fn = Fn_JEAIHCDNJAN; };
    ::System::Void JEAIHCDNJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JEAIHCDNJAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JEAIHCDNJAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCIJCDNIODO = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MCIJCDNIODO { static constexpr ::std::uintptr_t rva = 0xF4E3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIJCDNIODO"; using Fn = Fn_MCIJCDNIODO; };
    ::System::Single MCIJCDNIODO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_MCIJCDNIODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_MCIJCDNIODO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMEEEJDBIBH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KMEEEJDBIBH { static constexpr ::std::uintptr_t rva = 0xF4E3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEEEJDBIBH"; using Fn = Fn_KMEEEJDBIBH; };
    ::System::String* KMEEEJDBIBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_KMEEEJDBIBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_KMEEEJDBIBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xF4E3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xF4E3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xF4E3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xF4E4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDJNAHGDPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPDJNAHGDPO { static constexpr ::std::uintptr_t rva = 0xF4E3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDJNAHGDPO"; using Fn = Fn_DPDJNAHGDPO; };
    ::System::Void DPDJNAHGDPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_DPDJNAHGDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_DPDJNAHGDPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOBMHNHONFL = ::System::UInt32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AOBMHNHONFL { static constexpr ::std::uintptr_t rva = 0xF4E3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBMHNHONFL"; using Fn = Fn_AOBMHNHONFL; };
    ::System::UInt32 AOBMHNHONFL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_AOBMHNHONFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATEMACHINE_AOBMHNHONFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalAnimationStateMachine) == 0x48, "SignalAnimationStateMachine size mismatch");
static_assert(offsetof(SignalAnimationStateMachine, IsSignalNeedTransfer) == 0x10, "SignalAnimationStateMachine.IsSignalNeedTransfer offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, SignalAnimationStates) == 0x18, "SignalAnimationStateMachine.SignalAnimationStates offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, _currentState) == 0x20, "SignalAnimationStateMachine._currentState offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, _previousState) == 0x28, "SignalAnimationStateMachine._previousState offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, m_PreviousSignal_k_u_BackingField) == 0x30, "SignalAnimationStateMachine.m_PreviousSignal_k_u_BackingField offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, _animationComponent) == 0x38, "SignalAnimationStateMachine._animationComponent offset mismatch");
static_assert(offsetof(SignalAnimationStateMachine, _initialized) == 0x40, "SignalAnimationStateMachine._initialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
