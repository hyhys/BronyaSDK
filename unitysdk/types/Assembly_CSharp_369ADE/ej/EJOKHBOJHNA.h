#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJOKHBOJHNA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFB960)
#define EJOKHBOJHNA_BJFIIIGMEJG_OFFSET UNITYSDK_OFFSET(0x16EFB800)
#define EJOKHBOJHNA_APNHKKNJCPA_OFFSET UNITYSDK_OFFSET(0x16EFB850)
#define EJOKHBOJHNA_ADD_AGENDACOMPLETED_OFFSET UNITYSDK_OFFSET(0x16EFB8A0)
#define EJOKHBOJHNA_REMOVE_AGENDACOMPLETED_OFFSET UNITYSDK_OFFSET(0x16EFB900)
#define EJOKHBOJHNA_LEGODONNFCD_OFFSET UNITYSDK_OFFSET(0x16EFB980)
#define EJOKHBOJHNA_ANELIPPLCFA_OFFSET UNITYSDK_OFFSET(0x16EFBAB0)
#define EJOKHBOJHNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EFC030)
#define EJOKHBOJHNA_GDJPDEGBAFL_OFFSET UNITYSDK_OFFSET(0x16EFBC60)
#define EJOKHBOJHNA_GAPCBNFPHAL_OFFSET UNITYSDK_OFFSET(0x16EFC150)
#define EJOKHBOJHNA_FGDEFEANFHJ_OFFSET UNITYSDK_OFFSET(0x16EFC200)
#define EJOKHBOJHNA_OPBNCBJGFEI_OFFSET UNITYSDK_OFFSET(0x16EFC290)
#define EJOKHBOJHNA_BGIALOABHHB_OFFSET UNITYSDK_OFFSET(0x16EFC480)
#define EJOKHBOJHNA_EMOMELIMGEE_OFFSET UNITYSDK_OFFSET(0x16EFCD80)
#define EJOKHBOJHNA_KJCEELKNCJG_OFFSET UNITYSDK_OFFSET(0x16EFC8C0)
#define EJOKHBOJHNA_FHOCMIDOLKD_OFFSET UNITYSDK_OFFSET(0x16EFD340)
#define EJOKHBOJHNA_JBECNCPLEAM_OFFSET UNITYSDK_OFFSET(0x16EFCF70)
#define EJOKHBOJHNA_HFHBKINEDAM_OFFSET UNITYSDK_OFFSET(0x16EFD480)

namespace offsets {
struct EJOKHBOJHNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87300u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKLLCAPNOIA = 0x10u;
    static constexpr ::std::size_t kField_AgendaCompleted = 0x18u;
    static constexpr ::std::size_t kField_KIHHIOMBIMJ = 0x20u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x28u;
    static constexpr ::std::size_t kField_HBFKNAKIJCF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFB960u;
    static constexpr ::std::uintptr_t kRva_BJFIIIGMEJG = 0x16EFB800u;
    static constexpr ::std::uintptr_t kRva_APNHKKNJCPA = 0x16EFB850u;
    static constexpr ::std::uintptr_t kRva_add_AgendaCompleted = 0x16EFB8A0u;
    static constexpr int kSlot_add_AgendaCompleted = 5;
    static constexpr ::std::uintptr_t kRva_remove_AgendaCompleted = 0x16EFB900u;
    static constexpr int kSlot_remove_AgendaCompleted = 6;
    static constexpr ::std::uintptr_t kRva_LEGODONNFCD = 0x16EFB980u;
    static constexpr ::std::uintptr_t kRva_ANELIPPLCFA = 0x16EFBAB0u;
    static constexpr int kSlot_ANELIPPLCFA = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EFC030u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_GDJPDEGBAFL = 0x16EFBC60u;
    static constexpr ::std::uintptr_t kRva_GAPCBNFPHAL = 0x16EFC150u;
    static constexpr ::std::uintptr_t kRva_FGDEFEANFHJ = 0x16EFC200u;
    static constexpr ::std::uintptr_t kRva_OPBNCBJGFEI = 0x16EFC290u;
    static constexpr ::std::uintptr_t kRva_BGIALOABHHB = 0x16EFC480u;
    static constexpr ::std::uintptr_t kRva_EMOMELIMGEE = 0x16EFCD80u;
    static constexpr ::std::uintptr_t kRva_KJCEELKNCJG = 0x16EFC8C0u;
    static constexpr ::std::uintptr_t kRva_FHOCMIDOLKD = 0x16EFD340u;
    static constexpr ::std::uintptr_t kRva_JBECNCPLEAM = 0x16EFCF70u;
    static constexpr ::std::uintptr_t kRva_HFHBKINEDAM = 0x16EFD480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOKHBOJHNA_TypeDefinitionIndex = 87300u;
#pragma pack(push, 1)
class EJOKHBOJHNA : public ::Il2CppObject {
public:
    using u_u_c = ::EJOKHBOJHNA__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::EJOKHBOJHNA__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::EJOKHBOJHNA__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::EJOKHBOJHNA__u_u_c_u_DisplayClass21_0;
    ::BFGMJKEJPNA* LKLLCAPNOIA; // 0x10
    ::Il2CppObject* AgendaCompleted; // 0x18
    ::EOIDGOCDJIH* KIHHIOMBIMJ; // 0x20
    ::OJHMEHAHDNI* JDGBDKHIEGG; // 0x28
    ::System::UInt32 HBFKNAKIJCF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJFIIIGMEJG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJFIIIGMEJG { static constexpr ::std::uintptr_t rva = 0x16EFB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFIIIGMEJG"; using Fn = Fn_BJFIIIGMEJG; };
    ::System::UInt32 BJFIIIGMEJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_BJFIIIGMEJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_BJFIIIGMEJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APNHKKNJCPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_APNHKKNJCPA { static constexpr ::std::uintptr_t rva = 0x16EFB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNHKKNJCPA"; using Fn = Fn_APNHKKNJCPA; };
    ::System::UInt32 APNHKKNJCPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_APNHKKNJCPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_APNHKKNJCPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_AgendaCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_AgendaCompleted { static constexpr ::std::uintptr_t rva = 0x16EFB8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "add_AgendaCompleted"; using Fn = Fn_add_AgendaCompleted; };
    ::System::Void add_AgendaCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_ADD_AGENDACOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_ADD_AGENDACOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_AgendaCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_remove_AgendaCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_AgendaCompleted { static constexpr ::std::uintptr_t rva = 0x16EFB900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "remove_AgendaCompleted"; using Fn = Fn_remove_AgendaCompleted; };
    ::System::Void remove_AgendaCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_REMOVE_AGENDACOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_REMOVE_AGENDACOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_AgendaCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LEGODONNFCD = ::OJHMEHAHDNI* (*)(const ::MethodInfo*);
    struct Hook_LEGODONNFCD { static constexpr ::std::uintptr_t rva = 0x16EFB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGODONNFCD"; using Fn = Fn_LEGODONNFCD; };
    static ::OJHMEHAHDNI* LEGODONNFCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_LEGODONNFCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJHMEHAHDNI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_LEGODONNFCD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ANELIPPLCFA = ::System::Void (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*);
    struct Hook_ANELIPPLCFA { static constexpr ::std::uintptr_t rva = 0x16EFBAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANELIPPLCFA"; using Fn = Fn_ANELIPPLCFA; };
    ::System::Void ANELIPPLCFA(::AJPBKMBIGNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_ANELIPPLCFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_ANELIPPLCFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ANELIPPLCFA(::AJPBKMBIGNC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EFC030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GDJPDEGBAFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDJPDEGBAFL { static constexpr ::std::uintptr_t rva = 0x16EFBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJPDEGBAFL"; using Fn = Fn_GDJPDEGBAFL; };
    ::System::Void GDJPDEGBAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_GDJPDEGBAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_GDJPDEGBAFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAPCBNFPHAL = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GAPCBNFPHAL { static constexpr ::std::uintptr_t rva = 0x16EFC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPCBNFPHAL"; using Fn = Fn_GAPCBNFPHAL; };
    ::IDCOJJANCCK* GAPCBNFPHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_GAPCBNFPHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_GAPCBNFPHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGDEFEANFHJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGDEFEANFHJ { static constexpr ::std::uintptr_t rva = 0x16EFC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDEFEANFHJ"; using Fn = Fn_FGDEFEANFHJ; };
    ::System::Void FGDEFEANFHJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_FGDEFEANFHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_FGDEFEANFHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPBNCBJGFEI = ::System::Void (*)(void*, ::HPICFNLLMCO, const ::MethodInfo*);
    struct Hook_OPBNCBJGFEI { static constexpr ::std::uintptr_t rva = 0x16EFC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBNCBJGFEI"; using Fn = Fn_OPBNCBJGFEI; };
    ::System::Void OPBNCBJGFEI(::HPICFNLLMCO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_OPBNCBJGFEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPICFNLLMCO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_OPBNCBJGFEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGIALOABHHB = ::RPG::Client::Promises::IPromise* (*)(void*, ::HBFPEEPJOPK*, const ::MethodInfo*);
    struct Hook_BGIALOABHHB { static constexpr ::std::uintptr_t rva = 0x16EFC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGIALOABHHB"; using Fn = Fn_BGIALOABHHB; };
    ::RPG::Client::Promises::IPromise* BGIALOABHHB(::HBFPEEPJOPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_BGIALOABHHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::HBFPEEPJOPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_BGIALOABHHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMOMELIMGEE = ::System::Void (*)(void*, ::BFGMJKEJPNA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMOMELIMGEE { static constexpr ::std::uintptr_t rva = 0x16EFCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOMELIMGEE"; using Fn = Fn_EMOMELIMGEE; };
    ::System::Void EMOMELIMGEE(::BFGMJKEJPNA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_EMOMELIMGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFGMJKEJPNA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_EMOMELIMGEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJCEELKNCJG = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJCEELKNCJG { static constexpr ::std::uintptr_t rva = 0x16EFC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJCEELKNCJG"; using Fn = Fn_KJCEELKNCJG; };
    ::RPG::Client::Promises::IPromise* KJCEELKNCJG(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_KJCEELKNCJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_KJCEELKNCJG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHOCMIDOLKD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHOCMIDOLKD { static constexpr ::std::uintptr_t rva = 0x16EFD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOCMIDOLKD"; using Fn = Fn_FHOCMIDOLKD; };
    ::System::Void FHOCMIDOLKD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_FHOCMIDOLKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_FHOCMIDOLKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBECNCPLEAM = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JBECNCPLEAM { static constexpr ::std::uintptr_t rva = 0x16EFCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBECNCPLEAM"; using Fn = Fn_JBECNCPLEAM; };
    ::RPG::Client::Promises::IPromise* JBECNCPLEAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_JBECNCPLEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_JBECNCPLEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFHBKINEDAM = ::System::Void (*)(void*, ::BFGMJKEJPNA*, const ::MethodInfo*);
    struct Hook_HFHBKINEDAM { static constexpr ::std::uintptr_t rva = 0x16EFD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHBKINEDAM"; using Fn = Fn_HFHBKINEDAM; };
    ::System::Void HFHBKINEDAM(::BFGMJKEJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKHBOJHNA_HFHBKINEDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFGMJKEJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKHBOJHNA_HFHBKINEDAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOKHBOJHNA) == 0x38, "EJOKHBOJHNA size mismatch");
static_assert(offsetof(EJOKHBOJHNA, LKLLCAPNOIA) == 0x10, "EJOKHBOJHNA.LKLLCAPNOIA offset mismatch");
static_assert(offsetof(EJOKHBOJHNA, AgendaCompleted) == 0x18, "EJOKHBOJHNA.AgendaCompleted offset mismatch");
static_assert(offsetof(EJOKHBOJHNA, KIHHIOMBIMJ) == 0x20, "EJOKHBOJHNA.KIHHIOMBIMJ offset mismatch");
static_assert(offsetof(EJOKHBOJHNA, JDGBDKHIEGG) == 0x28, "EJOKHBOJHNA.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(EJOKHBOJHNA, HBFKNAKIJCF) == 0x30, "EJOKHBOJHNA.HBFKNAKIJCF offset mismatch");
UNITYSDK_DIAG_POP
