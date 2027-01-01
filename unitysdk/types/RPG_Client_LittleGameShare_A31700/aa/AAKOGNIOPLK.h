#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAKOGNIOPLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E542B90)
#define AAKOGNIOPLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E542D10)
#define AAKOGNIOPLK_GEMCOPEKMAC_OFFSET UNITYSDK_OFFSET(0x1E542D60)
#define AAKOGNIOPLK_FKCJIDILBGB_OFFSET UNITYSDK_OFFSET(0x1E5430F0)
#define AAKOGNIOPLK_MGPMOAODPGK_OFFSET UNITYSDK_OFFSET(0x1E543260)
#define AAKOGNIOPLK_PDNKHKCJGAH_OFFSET UNITYSDK_OFFSET(0x1E543390)
#define AAKOGNIOPLK_IFIBPEJGPIJ_OFFSET UNITYSDK_OFFSET(0x1E543650)
#define AAKOGNIOPLK_CNLFFOIKBCD_OFFSET UNITYSDK_OFFSET(0x1E543940)
#define AAKOGNIOPLK_INFGHEKGGLI_OFFSET UNITYSDK_OFFSET(0x1E543C00)
#define AAKOGNIOPLK_BOAKOINLGNG_OFFSET UNITYSDK_OFFSET(0x1E543D20)
#define AAKOGNIOPLK_FHBCAOOGPHD_OFFSET UNITYSDK_OFFSET(0x1E543E40)
#define AAKOGNIOPLK_NKHPHJIAMFE_OFFSET UNITYSDK_OFFSET(0x1E544040)
#define AAKOGNIOPLK_APHPLAGFODB_OFFSET UNITYSDK_OFFSET(0x1E544860)
#define AAKOGNIOPLK_FOBHCNCLFLB_OFFSET UNITYSDK_OFFSET(0x1E5449C0)
#define AAKOGNIOPLK_HCGIIABBJIA_OFFSET UNITYSDK_OFFSET(0x1E544DD0)
#define AAKOGNIOPLK_NBFIBIJKFKN_OFFSET UNITYSDK_OFFSET(0x1E544FD0)
#define AAKOGNIOPLK_FMCLLJKFNFO_OFFSET UNITYSDK_OFFSET(0x1E5450B0)

namespace offsets {
struct AAKOGNIOPLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDHJAFJIMGP = 0x10u;
    static constexpr ::std::size_t kField_EGJLNKGACGN = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_POLGPMCFKPL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E542B90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E542D10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GEMCOPEKMAC = 0x1E542D60u;
    static constexpr ::std::uintptr_t kRva_FKCJIDILBGB = 0x1E5430F0u;
    static constexpr ::std::uintptr_t kRva_MGPMOAODPGK = 0x1E543260u;
    static constexpr ::std::uintptr_t kRva_PDNKHKCJGAH = 0x1E543390u;
    static constexpr ::std::uintptr_t kRva_IFIBPEJGPIJ = 0x1E543650u;
    static constexpr ::std::uintptr_t kRva_CNLFFOIKBCD = 0x1E543940u;
    static constexpr ::std::uintptr_t kRva_INFGHEKGGLI = 0x1E543C00u;
    static constexpr ::std::uintptr_t kRva_BOAKOINLGNG = 0x1E543D20u;
    static constexpr ::std::uintptr_t kRva_FHBCAOOGPHD = 0x1E543E40u;
    static constexpr ::std::uintptr_t kRva_NKHPHJIAMFE = 0x1E544040u;
    static constexpr ::std::uintptr_t kRva_APHPLAGFODB = 0x1E544860u;
    static constexpr ::std::uintptr_t kRva_FOBHCNCLFLB = 0x1E5449C0u;
    static constexpr ::std::uintptr_t kRva_HCGIIABBJIA = 0x1E544DD0u;
    static constexpr ::std::uintptr_t kRva_NBFIBIJKFKN = 0x1E544FD0u;
    static constexpr ::std::uintptr_t kRva_FMCLLJKFNFO = 0x1E5450B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAKOGNIOPLK_TypeDefinitionIndex = 38923u;
#pragma pack(push, 1)
class AAKOGNIOPLK : public ::Il2CppObject {
public:
    ::Il2CppObject* IDHJAFJIMGP; // 0x10
    ::Il2CppList<::PFMAAAJFLOA*>* EGJLNKGACGN; // 0x18
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x20
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x28
    ::Il2CppDictionary<::IFBFJDCECML*, ::System::UInt32>* POLGPMCFKPL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E542B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E542D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GEMCOPEKMAC = ::ENFDMFGIJDC* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*);
    struct Hook_GEMCOPEKMAC { static constexpr ::std::uintptr_t rva = 0x1E542D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMCOPEKMAC"; using Fn = Fn_GEMCOPEKMAC; };
    ::ENFDMFGIJDC* GEMCOPEKMAC(::IFBFJDCECML** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_GEMCOPEKMAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENFDMFGIJDC* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_GEMCOPEKMAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKCJIDILBGB = ::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*);
    struct Hook_FKCJIDILBGB { static constexpr ::std::uintptr_t rva = 0x1E5430F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCJIDILBGB"; using Fn = Fn_FKCJIDILBGB; };
    ::AMDJAFAHKEL* FKCJIDILBGB(::IFBFJDCECML** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_FKCJIDILBGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_FKCJIDILBGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGPMOAODPGK = ::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*);
    struct Hook_MGPMOAODPGK { static constexpr ::std::uintptr_t rva = 0x1E543260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPMOAODPGK"; using Fn = Fn_MGPMOAODPGK; };
    ::AMDJAFAHKEL* MGPMOAODPGK(::IFBFJDCECML** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_MGPMOAODPGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_MGPMOAODPGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDNKHKCJGAH = ::BICCMEPJMDO* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*);
    struct Hook_PDNKHKCJGAH { static constexpr ::std::uintptr_t rva = 0x1E543390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNKHKCJGAH"; using Fn = Fn_PDNKHKCJGAH; };
    ::BICCMEPJMDO* PDNKHKCJGAH(::IFBFJDCECML** a1, ::KIAKKNFLEPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_PDNKHKCJGAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BICCMEPJMDO* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_PDNKHKCJGAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFIBPEJGPIJ = ::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*);
    struct Hook_IFIBPEJGPIJ { static constexpr ::std::uintptr_t rva = 0x1E543650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFIBPEJGPIJ"; using Fn = Fn_IFIBPEJGPIJ; };
    ::AMDJAFAHKEL* IFIBPEJGPIJ(::IFBFJDCECML** a1, ::KIAKKNFLEPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_IFIBPEJGPIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_IFIBPEJGPIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNLFFOIKBCD = ::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*);
    struct Hook_CNLFFOIKBCD { static constexpr ::std::uintptr_t rva = 0x1E543940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLFFOIKBCD"; using Fn = Fn_CNLFFOIKBCD; };
    ::AMDJAFAHKEL* CNLFFOIKBCD(::IFBFJDCECML** a1, ::KIAKKNFLEPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_CNLFFOIKBCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, ::IFBFJDCECML**, ::KIAKKNFLEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_CNLFFOIKBCD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INFGHEKGGLI = ::AMDJAFAHKEL* (*)(void*, const ::MethodInfo*);
    struct Hook_INFGHEKGGLI { static constexpr ::std::uintptr_t rva = 0x1E543C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFGHEKGGLI"; using Fn = Fn_INFGHEKGGLI; };
    ::AMDJAFAHKEL* INFGHEKGGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_INFGHEKGGLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_INFGHEKGGLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOAKOINLGNG = ::AMDJAFAHKEL* (*)(void*, const ::MethodInfo*);
    struct Hook_BOAKOINLGNG { static constexpr ::std::uintptr_t rva = 0x1E543D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOAKOINLGNG"; using Fn = Fn_BOAKOINLGNG; };
    ::AMDJAFAHKEL* BOAKOINLGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_BOAKOINLGNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDJAFAHKEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_BOAKOINLGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHBCAOOGPHD = ::JGNCJOINEMP* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*);
    struct Hook_FHBCAOOGPHD { static constexpr ::std::uintptr_t rva = 0x1E543E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBCAOOGPHD"; using Fn = Fn_FHBCAOOGPHD; };
    ::JGNCJOINEMP* FHBCAOOGPHD(::IFBFJDCECML** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_FHBCAOOGPHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGNCJOINEMP* (*)(void*, ::IFBFJDCECML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_FHBCAOOGPHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKHPHJIAMFE = ::PCBNCBNOAAE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKHPHJIAMFE { static constexpr ::std::uintptr_t rva = 0x1E544040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHPHJIAMFE"; using Fn = Fn_NKHPHJIAMFE; };
    ::PCBNCBNOAAE* NKHPHJIAMFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_NKHPHJIAMFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBNCBNOAAE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_NKHPHJIAMFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APHPLAGFODB = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APHPLAGFODB { static constexpr ::std::uintptr_t rva = 0x1E544860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APHPLAGFODB"; using Fn = Fn_APHPLAGFODB; };
    ::System::Void APHPLAGFODB(::IFBFJDCECML* a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_APHPLAGFODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_APHPLAGFODB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FOBHCNCLFLB = ::FBNEIIGLHDH* (*)(void*, const ::MethodInfo*);
    struct Hook_FOBHCNCLFLB { static constexpr ::std::uintptr_t rva = 0x1E5449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBHCNCLFLB"; using Fn = Fn_FOBHCNCLFLB; };
    ::FBNEIIGLHDH* FOBHCNCLFLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_FOBHCNCLFLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBNEIIGLHDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_FOBHCNCLFLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCGIIABBJIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCGIIABBJIA { static constexpr ::std::uintptr_t rva = 0x1E544DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGIIABBJIA"; using Fn = Fn_HCGIIABBJIA; };
    ::System::Void HCGIIABBJIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_HCGIIABBJIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_HCGIIABBJIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBFIBIJKFKN = ::System::Void (*)(void*, ::PFMAAAJFLOA*, const ::MethodInfo*);
    struct Hook_NBFIBIJKFKN { static constexpr ::std::uintptr_t rva = 0x1E544FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBFIBIJKFKN"; using Fn = Fn_NBFIBIJKFKN; };
    ::System::Void NBFIBIJKFKN(::PFMAAAJFLOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_NBFIBIJKFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFMAAAJFLOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_NBFIBIJKFKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMCLLJKFNFO = ::LLOLFGCKKJB* (*)(void*, const ::MethodInfo*);
    struct Hook_FMCLLJKFNFO { static constexpr ::std::uintptr_t rva = 0x1E5450B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCLLJKFNFO"; using Fn = Fn_FMCLLJKFNFO; };
    ::LLOLFGCKKJB* FMCLLJKFNFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKOGNIOPLK_FMCLLJKFNFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLOLFGCKKJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKOGNIOPLK_FMCLLJKFNFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAKOGNIOPLK) == 0x38, "AAKOGNIOPLK size mismatch");
static_assert(offsetof(AAKOGNIOPLK, IDHJAFJIMGP) == 0x10, "AAKOGNIOPLK.IDHJAFJIMGP offset mismatch");
static_assert(offsetof(AAKOGNIOPLK, EGJLNKGACGN) == 0x18, "AAKOGNIOPLK.EGJLNKGACGN offset mismatch");
static_assert(offsetof(AAKOGNIOPLK, EEFMDEHLLFI) == 0x20, "AAKOGNIOPLK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AAKOGNIOPLK, PDENFEFCAGN) == 0x28, "AAKOGNIOPLK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AAKOGNIOPLK, POLGPMCFKPL) == 0x30, "AAKOGNIOPLK.POLGPMCFKPL offset mismatch");
UNITYSDK_DIAG_POP
