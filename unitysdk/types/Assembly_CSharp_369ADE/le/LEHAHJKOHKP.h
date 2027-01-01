#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEHAHJKOHKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC637C30)
#define LEHAHJKOHKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC637D00)
#define LEHAHJKOHKP_MGFFOJIJDGP_OFFSET UNITYSDK_OFFSET(0xC637D50)
#define LEHAHJKOHKP_CBNHGIIOADA_OFFSET UNITYSDK_OFFSET(0xC638500)
#define LEHAHJKOHKP_ICCJMKPMFFC_OFFSET UNITYSDK_OFFSET(0xC6386D0)
#define LEHAHJKOHKP_HJKFHGJDEIK_OFFSET UNITYSDK_OFFSET(0xC637F00)
#define LEHAHJKOHKP_DJJDCNMDDKI_OFFSET UNITYSDK_OFFSET(0xC638770)
#define LEHAHJKOHKP_KCIJGEGBPHI_OFFSET UNITYSDK_OFFSET(0xC6389E0)
#define LEHAHJKOHKP_CFNGFLGGGHE_OFFSET UNITYSDK_OFFSET(0xC638AB0)
#define LEHAHJKOHKP_KJBIAIOHFGE_OFFSET UNITYSDK_OFFSET(0xC638CC0)
#define LEHAHJKOHKP_MNEJKHHHFFL_OFFSET UNITYSDK_OFFSET(0xC638F30)
#define LEHAHJKOHKP_KKPHFLJDKDH_OFFSET UNITYSDK_OFFSET(0xC639020)
#define LEHAHJKOHKP_NKGAJOLMDDO_OFFSET UNITYSDK_OFFSET(0xC639160)
#define LEHAHJKOHKP_GIOPLIMIIBI_OFFSET UNITYSDK_OFFSET(0xC639370)

namespace offsets {
struct LEHAHJKOHKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81739u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x10u;
    static constexpr ::std::size_t kField_JDANNEMAPJK = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::size_t kField_NDPLHDEGAGL = 0x28u;
    static constexpr ::std::size_t kField_DAFEKGGLBHO = 0x30u;
    static constexpr ::std::size_t kField_EDBJCFAKPCG = 0x38u;
    static constexpr ::std::size_t kField_ANEMEJKCLHB = 0x40u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::size_t kField_HBONDIFNNHB = 0x50u;
    static constexpr ::std::size_t kField_LGEFCADNPMN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC637C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC637D00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MGFFOJIJDGP = 0xC637D50u;
    static constexpr ::std::uintptr_t kRva_CBNHGIIOADA = 0xC638500u;
    static constexpr ::std::uintptr_t kRva_ICCJMKPMFFC = 0xC6386D0u;
    static constexpr ::std::uintptr_t kRva_HJKFHGJDEIK = 0xC637F00u;
    static constexpr ::std::uintptr_t kRva_DJJDCNMDDKI = 0xC638770u;
    static constexpr ::std::uintptr_t kRva_KCIJGEGBPHI = 0xC6389E0u;
    static constexpr ::std::uintptr_t kRva_CFNGFLGGGHE = 0xC638AB0u;
    static constexpr ::std::uintptr_t kRva_KJBIAIOHFGE = 0xC638CC0u;
    static constexpr ::std::uintptr_t kRva_MNEJKHHHFFL = 0xC638F30u;
    static constexpr ::std::uintptr_t kRva_KKPHFLJDKDH = 0xC639020u;
    static constexpr ::std::uintptr_t kRva_NKGAJOLMDDO = 0xC639160u;
    static constexpr ::std::uintptr_t kRva_GIOPLIMIIBI = 0xC639370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEHAHJKOHKP_TypeDefinitionIndex = 81739u;
#pragma pack(push, 1)
class LEHAHJKOHKP : public ::Il2CppObject {
public:
    using HpChangeReason = ::LEHAHJKOHKP__HpChangeReason;
    using AttackChangeReason = ::LEHAHJKOHKP__AttackChangeReason;
    using ProbabilityChangeReason = ::LEHAHJKOHKP__ProbabilityChangeReason;
    using u_u_c_u_DisplayClass11_0 = ::LEHAHJKOHKP__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass7_0 = ::LEHAHJKOHKP__u_u_c_u_DisplayClass7_0;
    ::EEADJIANBIH* JKCNFDEAMDJ; // 0x10
    ::HAJDFCHFBGN* JDANNEMAPJK; // 0x18
    ::IPAAKFNPFFJ* HINDODOFCLK; // 0x20
    ::NCLOFDLCAFL* NDPLHDEGAGL; // 0x28
    ::NANAIOBBDOE* DAFEKGGLBHO; // 0x30
    ::LKPJIAAHLBG* EDBJCFAKPCG; // 0x38
    ::JNBAOJJFFBL* ANEMEJKCLHB; // 0x40
    ::LMJPODEEGKK* FKINCGODJEP; // 0x48
    ::OMKCHHDANDK* HBONDIFNNHB; // 0x50
    ::BKOBHMFCKJH* LGEFCADNPMN; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::BKOBHMFCKJH*, ::IPAAKFNPFFJ*, ::JNBAOJJFFBL*, ::HAJDFCHFBGN*, ::OMKCHHDANDK*, ::HDPFOEOKDDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC637C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::BKOBHMFCKJH* a2, ::IPAAKFNPFFJ* a3, ::JNBAOJJFFBL* a4, ::HAJDFCHFBGN* a5, ::OMKCHHDANDK* a6, ::HDPFOEOKDDB* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::BKOBHMFCKJH*, ::IPAAKFNPFFJ*, ::JNBAOJJFFBL*, ::HAJDFCHFBGN*, ::OMKCHHDANDK*, ::HDPFOEOKDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC637D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGFFOJIJDGP = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MGFFOJIJDGP { static constexpr ::std::uintptr_t rva = 0xC637D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFFOJIJDGP"; using Fn = Fn_MGFFOJIJDGP; };
    ::System::Void MGFFOJIJDGP(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_MGFFOJIJDGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_MGFFOJIJDGP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CBNHGIIOADA = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CBNHGIIOADA { static constexpr ::std::uintptr_t rva = 0xC638500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBNHGIIOADA"; using Fn = Fn_CBNHGIIOADA; };
    ::System::Void CBNHGIIOADA(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_CBNHGIIOADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_CBNHGIIOADA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ICCJMKPMFFC = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ICCJMKPMFFC { static constexpr ::std::uintptr_t rva = 0xC6386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCJMKPMFFC"; using Fn = Fn_ICCJMKPMFFC; };
    ::System::Void ICCJMKPMFFC(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_ICCJMKPMFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_ICCJMKPMFFC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HJKFHGJDEIK = ::System::Void (*)(void*, ::LEHAHJKOHKP__HpChangeReason, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HJKFHGJDEIK { static constexpr ::std::uintptr_t rva = 0xC637F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKFHGJDEIK"; using Fn = Fn_HJKFHGJDEIK; };
    ::System::Void HJKFHGJDEIK(::LEHAHJKOHKP__HpChangeReason a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_HJKFHGJDEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEHAHJKOHKP__HpChangeReason, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_HJKFHGJDEIK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DJJDCNMDDKI = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJJDCNMDDKI { static constexpr ::std::uintptr_t rva = 0xC638770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJDCNMDDKI"; using Fn = Fn_DJJDCNMDDKI; };
    ::System::Void DJJDCNMDDKI(::KAKADGHNMFK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_DJJDCNMDDKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_DJJDCNMDDKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCIJGEGBPHI = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_KCIJGEGBPHI { static constexpr ::std::uintptr_t rva = 0xC6389E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIJGEGBPHI"; using Fn = Fn_KCIJGEGBPHI; };
    ::System::Void KCIJGEGBPHI(::KAKADGHNMFK* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_KCIJGEGBPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_KCIJGEGBPHI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFNGFLGGGHE = ::System::Void (*)(void*, ::LEHAHJKOHKP__AttackChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CFNGFLGGGHE { static constexpr ::std::uintptr_t rva = 0xC638AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNGFLGGGHE"; using Fn = Fn_CFNGFLGGGHE; };
    ::System::Void CFNGFLGGGHE(::LEHAHJKOHKP__AttackChangeReason a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_CFNGFLGGGHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEHAHJKOHKP__AttackChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_CFNGFLGGGHE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJBIAIOHFGE = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJBIAIOHFGE { static constexpr ::std::uintptr_t rva = 0xC638CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBIAIOHFGE"; using Fn = Fn_KJBIAIOHFGE; };
    ::System::Void KJBIAIOHFGE(::KAKADGHNMFK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_KJBIAIOHFGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_KJBIAIOHFGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNEJKHHHFFL = ::System::Void (*)(void*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNEJKHHHFFL { static constexpr ::std::uintptr_t rva = 0xC638F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEJKHHHFFL"; using Fn = Fn_MNEJKHHHFFL; };
    ::System::Void MNEJKHHHFFL(::LEHAHJKOHKP__ProbabilityChangeReason a1, ::KAKADGHNMFK* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_MNEJKHHHFFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_MNEJKHHHFFL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKPHFLJDKDH = ::System::Void (*)(void*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_KKPHFLJDKDH { static constexpr ::std::uintptr_t rva = 0xC639020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPHFLJDKDH"; using Fn = Fn_KKPHFLJDKDH; };
    ::System::Void KKPHFLJDKDH(::LEHAHJKOHKP__ProbabilityChangeReason a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_KKPHFLJDKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_KKPHFLJDKDH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKGAJOLMDDO = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusConfig*, const ::MethodInfo*);
    struct Hook_NKGAJOLMDDO { static constexpr ::std::uintptr_t rva = 0xC639160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGAJOLMDDO"; using Fn = Fn_NKGAJOLMDDO; };
    ::System::Void NKGAJOLMDDO(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelStatusConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_NKGAJOLMDDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_NKGAJOLMDDO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIOPLIMIIBI = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GIOPLIMIIBI { static constexpr ::std::uintptr_t rva = 0xC639370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOPLIMIIBI"; using Fn = Fn_GIOPLIMIIBI; };
    ::System::Boolean GIOPLIMIIBI(::KAKADGHNMFK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHAHJKOHKP_GIOPLIMIIBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHAHJKOHKP_GIOPLIMIIBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEHAHJKOHKP) == 0x60, "LEHAHJKOHKP size mismatch");
static_assert(offsetof(LEHAHJKOHKP, JKCNFDEAMDJ) == 0x10, "LEHAHJKOHKP.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, JDANNEMAPJK) == 0x18, "LEHAHJKOHKP.JDANNEMAPJK offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, HINDODOFCLK) == 0x20, "LEHAHJKOHKP.HINDODOFCLK offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, NDPLHDEGAGL) == 0x28, "LEHAHJKOHKP.NDPLHDEGAGL offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, DAFEKGGLBHO) == 0x30, "LEHAHJKOHKP.DAFEKGGLBHO offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, EDBJCFAKPCG) == 0x38, "LEHAHJKOHKP.EDBJCFAKPCG offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, ANEMEJKCLHB) == 0x40, "LEHAHJKOHKP.ANEMEJKCLHB offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, FKINCGODJEP) == 0x48, "LEHAHJKOHKP.FKINCGODJEP offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, HBONDIFNNHB) == 0x50, "LEHAHJKOHKP.HBONDIFNNHB offset mismatch");
static_assert(offsetof(LEHAHJKOHKP, LGEFCADNPMN) == 0x58, "LEHAHJKOHKP.LGEFCADNPMN offset mismatch");
UNITYSDK_DIAG_POP
