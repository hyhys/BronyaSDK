#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cg/CGNHALFCLJB__ReasonType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEOCDNBFEBF.h"

#define CGNHALFCLJB_CTOR_OFFSET UNITYSDK_OFFSET(0xE02D0A0)
#define CGNHALFCLJB_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE02C110)
#define CGNHALFCLJB_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE02C120)
#define CGNHALFCLJB_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE02C130)
#define CGNHALFCLJB_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE02C140)
#define CGNHALFCLJB_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE02C150)
#define CGNHALFCLJB_SET_REASON_OFFSET UNITYSDK_OFFSET(0xE02C160)
#define CGNHALFCLJB_JALAEJHFMEA_OFFSET UNITYSDK_OFFSET(0xE02C170)
#define CGNHALFCLJB_LCMOPBKEBLL_OFFSET UNITYSDK_OFFSET(0xE02C3B0)
#define CGNHALFCLJB_DMCBHFPMKJA_OFFSET UNITYSDK_OFFSET(0xE02C410)
#define CGNHALFCLJB_JCHHJBAEOOP_OFFSET UNITYSDK_OFFSET(0xE02C650)
#define CGNHALFCLJB_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xE02C6B0)
#define CGNHALFCLJB_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xE02CB40)
#define CGNHALFCLJB_FBAICNKOAOO_OFFSET UNITYSDK_OFFSET(0xE02CA40)
#define CGNHALFCLJB_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xE02CE30)
#define CGNHALFCLJB_ECFFBFGCALC_OFFSET UNITYSDK_OFFSET(0xE02CF90)
#define CGNHALFCLJB_GCAJOPNCJJK_OFFSET UNITYSDK_OFFSET(0xE02CFE0)

namespace offsets {
struct CGNHALFCLJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84203u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKICFKEABLH = 0x10u;
    static constexpr ::std::size_t kField_AGFLBCJNHLG = 0x18u;
    static constexpr ::std::size_t kField_OJNCNOHNEEH = 0x20u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02D0A0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xE02C110u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xE02C120u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xE02C130u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xE02C140u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xE02C150u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xE02C160u;
    static constexpr ::std::uintptr_t kRva_JALAEJHFMEA = 0xE02C170u;
    static constexpr ::std::uintptr_t kRva_LCMOPBKEBLL = 0xE02C3B0u;
    static constexpr ::std::uintptr_t kRva_DMCBHFPMKJA = 0xE02C410u;
    static constexpr ::std::uintptr_t kRva_JCHHJBAEOOP = 0xE02C650u;
    static constexpr ::std::uintptr_t kRva_LBBLNALEPMN = 0xE02C6B0u;
    static constexpr int kSlot_LBBLNALEPMN = 4;
    static constexpr ::std::uintptr_t kRva_AGIMGKGCLJP = 0xE02CB40u;
    static constexpr int kSlot_AGIMGKGCLJP = 5;
    static constexpr ::std::uintptr_t kRva_FBAICNKOAOO = 0xE02CA40u;
    static constexpr ::std::uintptr_t kRva_ANNGAHLCEHP = 0xE02CE30u;
    static constexpr ::std::uintptr_t kRva_ECFFBFGCALC = 0xE02CF90u;
    static constexpr ::std::uintptr_t kRva_GCAJOPNCJJK = 0xE02CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGNHALFCLJB_TypeDefinitionIndex = 84203u;
#pragma pack(push, 1)
class CGNHALFCLJB : public ::JEOCDNBFEBF {
public:
    using MOPGGGPBFCB = ::CGNHALFCLJB__MOPGGGPBFCB;
    using ReasonType = ::CGNHALFCLJB__ReasonType;
    using u_u_c = ::CGNHALFCLJB__u_u_c;
    ::EEHCJFEEOLF* HKICFKEABLH; // 0x10
    ::Il2CppObject* AGFLBCJNHLG; // 0x18
    ::Il2CppObject* OJNCNOHNEEH; // 0x20
    ::CGNHALFCLJB__MOPGGGPBFCB* m_Context_k_u_BackingField; // 0x28
    ::HFCHPMGNMOM* m_Source_k_u_BackingField; // 0x30
    ::CGNHALFCLJB__ReasonType m_Reason_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::CGNHALFCLJB__MOPGGGPBFCB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xE02C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::CGNHALFCLJB__MOPGGGPBFCB* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGNHALFCLJB__MOPGGGPBFCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::CGNHALFCLJB__MOPGGGPBFCB*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xE02C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::CGNHALFCLJB__MOPGGGPBFCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGNHALFCLJB__MOPGGGPBFCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xE02C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::HFCHPMGNMOM* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xE02C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::CGNHALFCLJB__ReasonType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xE02C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::CGNHALFCLJB__ReasonType get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CGNHALFCLJB__ReasonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::CGNHALFCLJB__ReasonType, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xE02C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::CGNHALFCLJB__ReasonType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGNHALFCLJB__ReasonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JALAEJHFMEA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JALAEJHFMEA { static constexpr ::std::uintptr_t rva = 0xE02C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALAEJHFMEA"; using Fn = Fn_JALAEJHFMEA; };
    ::Il2CppObject* JALAEJHFMEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_JALAEJHFMEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_JALAEJHFMEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMOPBKEBLL = ::NFICHOKOCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_LCMOPBKEBLL { static constexpr ::std::uintptr_t rva = 0xE02C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMOPBKEBLL"; using Fn = Fn_LCMOPBKEBLL; };
    ::NFICHOKOCMH* LCMOPBKEBLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_LCMOPBKEBLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFICHOKOCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_LCMOPBKEBLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCBHFPMKJA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DMCBHFPMKJA { static constexpr ::std::uintptr_t rva = 0xE02C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCBHFPMKJA"; using Fn = Fn_DMCBHFPMKJA; };
    ::Il2CppObject* DMCBHFPMKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_DMCBHFPMKJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_DMCBHFPMKJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCHHJBAEOOP = ::CKKMKFFFCAA* (*)(void*, const ::MethodInfo*);
    struct Hook_JCHHJBAEOOP { static constexpr ::std::uintptr_t rva = 0xE02C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHHJBAEOOP"; using Fn = Fn_JCHHJBAEOOP; };
    ::CKKMKFFFCAA* JCHHJBAEOOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_JCHHJBAEOOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKKMKFFFCAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_JCHHJBAEOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBLNALEPMN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBBLNALEPMN { static constexpr ::std::uintptr_t rva = 0xE02C6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLNALEPMN"; using Fn = Fn_LBBLNALEPMN; };
    ::System::Void LBBLNALEPMN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_LBBLNALEPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_LBBLNALEPMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBBLNALEPMN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AGIMGKGCLJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIMGKGCLJP { static constexpr ::std::uintptr_t rva = 0xE02CB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGIMGKGCLJP"; using Fn = Fn_AGIMGKGCLJP; };
    ::System::Void AGIMGKGCLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_AGIMGKGCLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_AGIMGKGCLJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGIMGKGCLJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FBAICNKOAOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBAICNKOAOO { static constexpr ::std::uintptr_t rva = 0xE02CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBAICNKOAOO"; using Fn = Fn_FBAICNKOAOO; };
    ::System::Boolean FBAICNKOAOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_FBAICNKOAOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_FBAICNKOAOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANNGAHLCEHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANNGAHLCEHP { static constexpr ::std::uintptr_t rva = 0xE02CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGAHLCEHP"; using Fn = Fn_ANNGAHLCEHP; };
    ::System::Void ANNGAHLCEHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_ANNGAHLCEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_ANNGAHLCEHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECFFBFGCALC = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ECFFBFGCALC { static constexpr ::std::uintptr_t rva = 0xE02CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECFFBFGCALC"; using Fn = Fn_ECFFBFGCALC; };
    ::System::Boolean ECFFBFGCALC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_ECFFBFGCALC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_ECFFBFGCALC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCAJOPNCJJK = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GCAJOPNCJJK { static constexpr ::std::uintptr_t rva = 0xE02CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCAJOPNCJJK"; using Fn = Fn_GCAJOPNCJJK; };
    ::System::Boolean GCAJOPNCJJK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNHALFCLJB_GCAJOPNCJJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNHALFCLJB_GCAJOPNCJJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGNHALFCLJB) == 0x40, "CGNHALFCLJB size mismatch");
static_assert(offsetof(CGNHALFCLJB, HKICFKEABLH) == 0x10, "CGNHALFCLJB.HKICFKEABLH offset mismatch");
static_assert(offsetof(CGNHALFCLJB, AGFLBCJNHLG) == 0x18, "CGNHALFCLJB.AGFLBCJNHLG offset mismatch");
static_assert(offsetof(CGNHALFCLJB, OJNCNOHNEEH) == 0x20, "CGNHALFCLJB.OJNCNOHNEEH offset mismatch");
static_assert(offsetof(CGNHALFCLJB, m_Context_k_u_BackingField) == 0x28, "CGNHALFCLJB.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(CGNHALFCLJB, m_Source_k_u_BackingField) == 0x30, "CGNHALFCLJB.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(CGNHALFCLJB, m_Reason_k_u_BackingField) == 0x38, "CGNHALFCLJB.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
