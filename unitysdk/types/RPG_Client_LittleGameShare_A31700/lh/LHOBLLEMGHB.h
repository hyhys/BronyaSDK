#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHOBLLEMGHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7013F0)
#define LHOBLLEMGHB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E701180)
#define LHOBLLEMGHB_IMJBBMDHELL_OFFSET UNITYSDK_OFFSET(0x1E701350)

namespace offsets {
struct LHOBLLEMGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37994u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIPKOGDAGDB = 0x10u;
    static constexpr ::std::size_t kField_LGPMMEKDJBI = 0x18u;
    static constexpr ::std::size_t kField_LAOFHIFKIHP = 0x20u;
    static constexpr ::std::size_t kField_MDFPEIGHPGB = 0x28u;
    static constexpr ::std::size_t kField_LLMFAKCDCAN = 0x30u;
    static constexpr ::std::size_t kField_HNIAIOODBPM = 0x38u;
    static constexpr ::std::size_t kField_LALCKJHOKNM = 0x40u;
    static constexpr ::std::size_t kField_GCAAKFMGBCD = 0x48u;
    static constexpr ::std::size_t kField_BNBDNCAMJMP = 0x4Cu;
    static constexpr ::std::size_t kField_JGLCJOFEHDC = 0x50u;
    static constexpr ::std::size_t kField_AGEPOJNIINL = 0x54u;
    static constexpr ::std::size_t kField_AMCIECIDIMJ = 0x58u;
    static constexpr ::std::size_t kField_EKIFEEDFHFE = 0x5Cu;
    static constexpr ::std::size_t kField_JECEBPGHPEL = 0x60u;
    static constexpr ::std::size_t kField_IJFFGFMPBMC = 0x61u;
    static constexpr ::std::size_t kField_IKEEBEEMGKF = 0x62u;
    static constexpr ::std::size_t kField_GPBBCJJAKBA = 0x64u;
    static constexpr ::std::size_t kField_OHIBNOLMGJD = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7013F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E701180u;
    static constexpr ::std::uintptr_t kRva_IMJBBMDHELL = 0x1E701350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHOBLLEMGHB_TypeDefinitionIndex = 37994u;
#pragma pack(push, 1)
class LHOBLLEMGHB : public ::Il2CppObject {
public:
    ::Il2CppList<::GLPPDCIBMIH*>* IIPKOGDAGDB; // 0x10
    ::Il2CppList<::System::Int32>* LGPMMEKDJBI; // 0x18
    ::Il2CppList<::System::Int32>* LAOFHIFKIHP; // 0x20
    ::Il2CppList<::System::Int32>* MDFPEIGHPGB; // 0x28
    ::Il2CppList<::KFAGEHPLMJB*>* LLMFAKCDCAN; // 0x30
    ::Il2CppDictionary<::GLPPDCIBMIH*, ::GLPPDCIBMIH*>* HNIAIOODBPM; // 0x38
    ::Il2CppList<::GLPPDCIBMIH*>* LALCKJHOKNM; // 0x40
    ::System::Single GCAAKFMGBCD; // 0x48
    ::System::Single BNBDNCAMJMP; // 0x4C
    ::System::Single JGLCJOFEHDC; // 0x50
    ::System::Single AGEPOJNIINL; // 0x54
    ::System::Single AMCIECIDIMJ; // 0x58
    ::System::Int32 EKIFEEDFHFE; // 0x5C
    ::System::Boolean JECEBPGHPEL; // 0x60
    ::System::Boolean IJFFGFMPBMC; // 0x61
    ::System::Boolean IKEEBEEMGKF; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::Single GPBBCJJAKBA; // 0x64
    ::System::Single OHIBNOLMGJD; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7013F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOBLLEMGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOBLLEMGHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E701180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOBLLEMGHB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOBLLEMGHB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMJBBMDHELL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMJBBMDHELL { static constexpr ::std::uintptr_t rva = 0x1E701350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJBBMDHELL"; using Fn = Fn_IMJBBMDHELL; };
    ::System::Void IMJBBMDHELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOBLLEMGHB_IMJBBMDHELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOBLLEMGHB_IMJBBMDHELL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHOBLLEMGHB) == 0x70, "LHOBLLEMGHB size mismatch");
static_assert(offsetof(LHOBLLEMGHB, IIPKOGDAGDB) == 0x10, "LHOBLLEMGHB.IIPKOGDAGDB offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, LGPMMEKDJBI) == 0x18, "LHOBLLEMGHB.LGPMMEKDJBI offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, LAOFHIFKIHP) == 0x20, "LHOBLLEMGHB.LAOFHIFKIHP offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, MDFPEIGHPGB) == 0x28, "LHOBLLEMGHB.MDFPEIGHPGB offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, LLMFAKCDCAN) == 0x30, "LHOBLLEMGHB.LLMFAKCDCAN offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, HNIAIOODBPM) == 0x38, "LHOBLLEMGHB.HNIAIOODBPM offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, LALCKJHOKNM) == 0x40, "LHOBLLEMGHB.LALCKJHOKNM offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, GCAAKFMGBCD) == 0x48, "LHOBLLEMGHB.GCAAKFMGBCD offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, BNBDNCAMJMP) == 0x4C, "LHOBLLEMGHB.BNBDNCAMJMP offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, JGLCJOFEHDC) == 0x50, "LHOBLLEMGHB.JGLCJOFEHDC offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, AGEPOJNIINL) == 0x54, "LHOBLLEMGHB.AGEPOJNIINL offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, AMCIECIDIMJ) == 0x58, "LHOBLLEMGHB.AMCIECIDIMJ offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, EKIFEEDFHFE) == 0x5C, "LHOBLLEMGHB.EKIFEEDFHFE offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, JECEBPGHPEL) == 0x60, "LHOBLLEMGHB.JECEBPGHPEL offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, IJFFGFMPBMC) == 0x61, "LHOBLLEMGHB.IJFFGFMPBMC offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, IKEEBEEMGKF) == 0x62, "LHOBLLEMGHB.IKEEBEEMGKF offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, GPBBCJJAKBA) == 0x64, "LHOBLLEMGHB.GPBBCJJAKBA offset mismatch");
static_assert(offsetof(LHOBLLEMGHB, OHIBNOLMGJD) == 0x68, "LHOBLLEMGHB.OHIBNOLMGJD offset mismatch");
UNITYSDK_DIAG_POP
