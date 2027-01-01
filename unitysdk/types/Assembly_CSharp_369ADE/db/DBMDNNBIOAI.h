#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"

#define DBMDNNBIOAI_CTOR_OFFSET UNITYSDK_OFFSET(0xF84B850)
#define DBMDNNBIOAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF84B8B0)
#define DBMDNNBIOAI_LPOBAPPMDAM_OFFSET UNITYSDK_OFFSET(0xF84BBC0)
#define DBMDNNBIOAI_BGEBEKMJIPD_OFFSET UNITYSDK_OFFSET(0xF84BCF0)
#define DBMDNNBIOAI_ACDDMODKLBJ_OFFSET UNITYSDK_OFFSET(0xF84B900)
#define DBMDNNBIOAI_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0xF84BE40)
#define DBMDNNBIOAI_HFEMLLPLCKL_OFFSET UNITYSDK_OFFSET(0xF84C0C0)
#define DBMDNNBIOAI_EEFBKDNCPBD_OFFSET UNITYSDK_OFFSET(0xF84C4E0)
#define DBMDNNBIOAI_AABJPNHOGMD_OFFSET UNITYSDK_OFFSET(0xF84C310)
#define DBMDNNBIOAI_NPNJLDACKBJ_OFFSET UNITYSDK_OFFSET(0xF84C720)
#define DBMDNNBIOAI_OLGOHKJFGOH_OFFSET UNITYSDK_OFFSET(0xF84BEE0)
#define DBMDNNBIOAI_KLHEMNDJLGG_OFFSET UNITYSDK_OFFSET(0xF84BDB0)

namespace offsets {
struct DBMDNNBIOAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71924u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFPEBOOCBCA = 0x10u;
    static constexpr ::std::size_t kField_FCJMMJPPFGN = 0x20u;
    static constexpr ::std::size_t kField_BNGAPGKMAEG = 0x28u;
    static constexpr ::std::size_t kField_PNELGAPKCLO = 0x30u;
    static constexpr ::std::size_t kField_JMLEIELGEJH = 0x38u;
    static constexpr ::std::size_t kField_KELHPJAOMHP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84B850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF84B8B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LPOBAPPMDAM = 0xF84BBC0u;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD = 0xF84BCF0u;
    static constexpr ::std::uintptr_t kRva_ACDDMODKLBJ = 0xF84B900u;
    static constexpr ::std::uintptr_t kRva_ENJMMHDCAPH = 0xF84BE40u;
    static constexpr ::std::uintptr_t kRva_HFEMLLPLCKL = 0xF84C0C0u;
    static constexpr ::std::uintptr_t kRva_EEFBKDNCPBD = 0xF84C4E0u;
    static constexpr ::std::uintptr_t kRva_AABJPNHOGMD = 0xF84C310u;
    static constexpr ::std::uintptr_t kRva_NPNJLDACKBJ = 0xF84C720u;
    static constexpr ::std::uintptr_t kRva_OLGOHKJFGOH = 0xF84BEE0u;
    static constexpr ::std::uintptr_t kRva_KLHEMNDJLGG = 0xF84BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBMDNNBIOAI_TypeDefinitionIndex = 71924u;
#pragma pack(push, 1)
class DBMDNNBIOAI : public ::Il2CppObject {
public:
    ::EAPGFKLGCDH OFPEBOOCBCA; // 0x10
    ::Il2CppList<::HPPNJDAKAKO>* FCJMMJPPFGN; // 0x20
    ::UnityEngine::Animator* BNGAPGKMAEG; // 0x28
    ::Il2CppObject* PNELGAPKCLO; // 0x30
    ::RPG::Client::TriggerEffectParamsRef JMLEIELGEJH; // 0x38
    ::System::Boolean KELHPJAOMHP; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF84B8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LPOBAPPMDAM = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_LPOBAPPMDAM { static constexpr ::std::uintptr_t rva = 0xF84BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOBAPPMDAM"; using Fn = Fn_LPOBAPPMDAM; };
    ::System::Void LPOBAPPMDAM(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_LPOBAPPMDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_LPOBAPPMDAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEBEKMJIPD = ::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD { static constexpr ::std::uintptr_t rva = 0xF84BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD; };
    ::RPG::Client::MonoEffect* BGEBEKMJIPD(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_BGEBEKMJIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_BGEBEKMJIPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDDMODKLBJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACDDMODKLBJ { static constexpr ::std::uintptr_t rva = 0xF84B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDDMODKLBJ"; using Fn = Fn_ACDDMODKLBJ; };
    ::System::Void ACDDMODKLBJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_ACDDMODKLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_ACDDMODKLBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJMMHDCAPH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_ENJMMHDCAPH { static constexpr ::std::uintptr_t rva = 0xF84BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMMHDCAPH"; using Fn = Fn_ENJMMHDCAPH; };
    ::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_ENJMMHDCAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_ENJMMHDCAPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFEMLLPLCKL = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFEMLLPLCKL { static constexpr ::std::uintptr_t rva = 0xF84C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFEMLLPLCKL"; using Fn = Fn_HFEMLLPLCKL; };
    ::System::Void HFEMLLPLCKL(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_HFEMLLPLCKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_HFEMLLPLCKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEFBKDNCPBD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEFBKDNCPBD { static constexpr ::std::uintptr_t rva = 0xF84C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFBKDNCPBD"; using Fn = Fn_EEFBKDNCPBD; };
    ::System::Void EEFBKDNCPBD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_EEFBKDNCPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_EEFBKDNCPBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AABJPNHOGMD = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AABJPNHOGMD { static constexpr ::std::uintptr_t rva = 0xF84C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABJPNHOGMD"; using Fn = Fn_AABJPNHOGMD; };
    ::System::Void AABJPNHOGMD(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_AABJPNHOGMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_AABJPNHOGMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPNJLDACKBJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NPNJLDACKBJ { static constexpr ::std::uintptr_t rva = 0xF84C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPNJLDACKBJ"; using Fn = Fn_NPNJLDACKBJ; };
    ::System::Void NPNJLDACKBJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_NPNJLDACKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_NPNJLDACKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLGOHKJFGOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLGOHKJFGOH { static constexpr ::std::uintptr_t rva = 0xF84BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGOHKJFGOH"; using Fn = Fn_OLGOHKJFGOH; };
    ::System::Void OLGOHKJFGOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_OLGOHKJFGOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_OLGOHKJFGOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLHEMNDJLGG = ::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*);
    struct Hook_KLHEMNDJLGG { static constexpr ::std::uintptr_t rva = 0xF84BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHEMNDJLGG"; using Fn = Fn_KLHEMNDJLGG; };
    ::RPG::Client::TriggerEffectParams* KLHEMNDJLGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMDNNBIOAI_KLHEMNDJLGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMDNNBIOAI_KLHEMNDJLGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBMDNNBIOAI) == 0x50, "DBMDNNBIOAI size mismatch");
static_assert(offsetof(DBMDNNBIOAI, OFPEBOOCBCA) == 0x10, "DBMDNNBIOAI.OFPEBOOCBCA offset mismatch");
static_assert(offsetof(DBMDNNBIOAI, FCJMMJPPFGN) == 0x20, "DBMDNNBIOAI.FCJMMJPPFGN offset mismatch");
static_assert(offsetof(DBMDNNBIOAI, BNGAPGKMAEG) == 0x28, "DBMDNNBIOAI.BNGAPGKMAEG offset mismatch");
static_assert(offsetof(DBMDNNBIOAI, PNELGAPKCLO) == 0x30, "DBMDNNBIOAI.PNELGAPKCLO offset mismatch");
static_assert(offsetof(DBMDNNBIOAI, JMLEIELGEJH) == 0x38, "DBMDNNBIOAI.JMLEIELGEJH offset mismatch");
static_assert(offsetof(DBMDNNBIOAI, KELHPJAOMHP) == 0x48, "DBMDNNBIOAI.KELHPJAOMHP offset mismatch");
UNITYSDK_DIAG_POP
