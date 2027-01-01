#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PillarPuzzleBoardSeqenceHit.h"

#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0xF17F500)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_OGNEBGCDBEO_OFFSET UNITYSDK_OFFSET(0xF17E6A0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_HDBJHEPHFGP_OFFSET UNITYSDK_OFFSET(0xF17E880)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_NFMKMJMEOEH_OFFSET UNITYSDK_OFFSET(0xF17EA30)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_INITPILLARPROPS_OFFSET UNITYSDK_OFFSET(0xF17EC10)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTSTART_OFFSET UNITYSDK_OFFSET(0xF17EC70)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_FOLINGAHNAF_OFFSET UNITYSDK_OFFSET(0xF17ED50)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTEND_OFFSET UNITYSDK_OFFSET(0xF17EDE0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_EKHNKFHCGHD_OFFSET UNITYSDK_OFFSET(0xF17EE90)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF17EF20)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_DISAPPEAR_OFFSET UNITYSDK_OFFSET(0xF17EFE0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RECOVERFROMPUZZLESTATE_OFFSET UNITYSDK_OFFSET(0xF17F130)

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleBoardSequenceInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83652u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintInteractDelay = 0x90u;
    static constexpr ::std::size_t kField_ResetInteractDelay = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF17F500u;
    static constexpr ::std::uintptr_t kRva_OGNEBGCDBEO = 0xF17E6A0u;
    static constexpr ::std::uintptr_t kRva_HDBJHEPHFGP = 0xF17E880u;
    static constexpr ::std::uintptr_t kRva_NFMKMJMEOEH = 0xF17EA30u;
    static constexpr ::std::uintptr_t kRva_InitPillarProps = 0xF17EC10u;
    static constexpr int kSlot_InitPillarProps = 19;
    static constexpr ::std::uintptr_t kRva_OnHintStart = 0xF17EC70u;
    static constexpr int kSlot_OnHintStart = 26;
    static constexpr ::std::uintptr_t kRva_FOLINGAHNAF = 0xF17ED50u;
    static constexpr ::std::uintptr_t kRva_OnHintEnd = 0xF17EDE0u;
    static constexpr int kSlot_OnHintEnd = 27;
    static constexpr ::std::uintptr_t kRva_EKHNKFHCGHD = 0xF17EE90u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF17EF20u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Disappear = 0xF17EFE0u;
    static constexpr int kSlot_Disappear = 24;
    static constexpr ::std::uintptr_t kRva_RecoverFromPuzzleState = 0xF17F130u;
    static constexpr int kSlot_RecoverFromPuzzleState = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PillarPuzzleBoardSequenceInteract_TypeDefinitionIndex = 83652u;
#pragma pack(push, 1)
class PillarPuzzleBoardSequenceInteract : public ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoardSeqenceHit {
public:
    using u_u_OnHintEndCo_d_u_5 = ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoardSequenceInteract__u_u_OnHintEndCo_d_u_5;
    using u_u_OnResetPuzzleCo_d_u_7 = ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoardSequenceInteract__u_u_OnResetPuzzleCo_d_u_7;
    ::System::Single HintInteractDelay; // 0x90
    ::System::Single ResetInteractDelay; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF17F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNEBGCDBEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGNEBGCDBEO { static constexpr ::std::uintptr_t rva = 0xF17E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNEBGCDBEO"; using Fn = Fn_OGNEBGCDBEO; };
    ::System::Void OGNEBGCDBEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_OGNEBGCDBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_OGNEBGCDBEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDBJHEPHFGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDBJHEPHFGP { static constexpr ::std::uintptr_t rva = 0xF17E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBJHEPHFGP"; using Fn = Fn_HDBJHEPHFGP; };
    ::System::Void HDBJHEPHFGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_HDBJHEPHFGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_HDBJHEPHFGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFMKMJMEOEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFMKMJMEOEH { static constexpr ::std::uintptr_t rva = 0xF17EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMKMJMEOEH"; using Fn = Fn_NFMKMJMEOEH; };
    ::System::Void NFMKMJMEOEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_NFMKMJMEOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_NFMKMJMEOEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPillarProps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitPillarProps { static constexpr ::std::uintptr_t rva = 0xF17EC10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitPillarProps"; using Fn = Fn_InitPillarProps; };
    ::System::Boolean InitPillarProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_INITPILLARPROPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_INITPILLARPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InitPillarProps() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnHintStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHintStart { static constexpr ::std::uintptr_t rva = 0xF17EC70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnHintStart"; using Fn = Fn_OnHintStart; };
    ::System::Void OnHintStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHintStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_FOLINGAHNAF = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_FOLINGAHNAF { static constexpr ::std::uintptr_t rva = 0xF17ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLINGAHNAF"; using Fn = Fn_FOLINGAHNAF; };
    ::System::Collections::IEnumerator* FOLINGAHNAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_FOLINGAHNAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_FOLINGAHNAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHintEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHintEnd { static constexpr ::std::uintptr_t rva = 0xF17EDE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnHintEnd"; using Fn = Fn_OnHintEnd; };
    ::System::Void OnHintEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_ONHINTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHintEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_EKHNKFHCGHD = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_EKHNKFHCGHD { static constexpr ::std::uintptr_t rva = 0xF17EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHNKFHCGHD"; using Fn = Fn_EKHNKFHCGHD; };
    ::System::Collections::IEnumerator* EKHNKFHCGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_EKHNKFHCGHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_EKHNKFHCGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF17EF20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Disappear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disappear { static constexpr ::std::uintptr_t rva = 0xF17EFE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Disappear"; using Fn = Fn_Disappear; };
    ::System::Void Disappear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_DISAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_DISAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Disappear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_RecoverFromPuzzleState = ::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*);
    struct Hook_RecoverFromPuzzleState { static constexpr ::std::uintptr_t rva = 0xF17F130u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RecoverFromPuzzleState"; using Fn = Fn_RecoverFromPuzzleState; };
    ::System::Void RecoverFromPuzzleState(::ENLNFBCDEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RECOVERFROMPUZZLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARDSEQUENCEINTERACT_RECOVERFROMPUZZLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RecoverFromPuzzleState(::ENLNFBCDEIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PillarPuzzleBoardSequenceInteract) == 0x98, "PillarPuzzleBoardSequenceInteract size mismatch");
static_assert(offsetof(PillarPuzzleBoardSequenceInteract, HintInteractDelay) == 0x90, "PillarPuzzleBoardSequenceInteract.HintInteractDelay offset mismatch");
static_assert(offsetof(PillarPuzzleBoardSequenceInteract, ResetInteractDelay) == 0x94, "PillarPuzzleBoardSequenceInteract.ResetInteractDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::PillarPuzzle
