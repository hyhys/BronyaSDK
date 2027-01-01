#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"

#define ONLMADIIKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD05D870)
#define ONLMADIIKIA_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD05DAA0)
#define ONLMADIIKIA_OCEKIHINBCO_OFFSET UNITYSDK_OFFSET(0xD05E090)
#define ONLMADIIKIA_LKKLMEGDMNN_OFFSET UNITYSDK_OFFSET(0xD05E7B0)
#define ONLMADIIKIA_MLNKOLLCEEG_OFFSET UNITYSDK_OFFSET(0xD05E910)
#define ONLMADIIKIA_EALKMJDFEEE_OFFSET UNITYSDK_OFFSET(0xD05EA10)
#define ONLMADIIKIA_GBAKHEBBHNE_OFFSET UNITYSDK_OFFSET(0xD05EBA0)
#define ONLMADIIKIA_BIMNIKBAHCE_OFFSET UNITYSDK_OFFSET(0xD05E240)
#define ONLMADIIKIA_PEFKGLPHDKI_OFFSET UNITYSDK_OFFSET(0xD05EE60)
#define ONLMADIIKIA_GDMEGDCLIIF_OFFSET UNITYSDK_OFFSET(0xD05E480)
#define ONLMADIIKIA_OJJCMMBJKCL_OFFSET UNITYSDK_OFFSET(0xD05E8B0)
#define ONLMADIIKIA_NJADEGIAHJG_OFFSET UNITYSDK_OFFSET(0xD05F050)
#define ONLMADIIKIA_CMJALFAGCOI_OFFSET UNITYSDK_OFFSET(0xD05F380)
#define ONLMADIIKIA_BEDPOEOIBGN_OFFSET UNITYSDK_OFFSET(0xD05E000)
#define ONLMADIIKIA_GDJPHNPGIHI_OFFSET UNITYSDK_OFFSET(0xD05DF40)
#define ONLMADIIKIA_PKFEOMMAIEN_OFFSET UNITYSDK_OFFSET(0xD05DFA0)
#define ONLMADIIKIA_FKMGAOKEOLE_OFFSET UNITYSDK_OFFSET(0xD05F570)
#define ONLMADIIKIA_LFKKICBOEJD_OFFSET UNITYSDK_OFFSET(0xD05ED40)
#define ONLMADIIKIA_KMOMCILKOIL_OFFSET UNITYSDK_OFFSET(0xD05E4F0)
#define ONLMADIIKIA_OCDNEJKGLPP_OFFSET UNITYSDK_OFFSET(0xD05E650)

namespace offsets {
struct ONLMADIIKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75701u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKNEKHDDFGI = 0x20u;
    static constexpr ::std::size_t kField_IMIPINHAAHO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD05D870u;
    static constexpr ::std::uintptr_t kRva_Accept = 0xD05DAA0u;
    static constexpr int kSlot_Accept = 9;
    static constexpr ::std::uintptr_t kRva_OCEKIHINBCO = 0xD05E090u;
    static constexpr ::std::uintptr_t kRva_LKKLMEGDMNN = 0xD05E7B0u;
    static constexpr ::std::uintptr_t kRva_MLNKOLLCEEG = 0xD05E910u;
    static constexpr ::std::uintptr_t kRva_EALKMJDFEEE = 0xD05EA10u;
    static constexpr ::std::uintptr_t kRva_GBAKHEBBHNE = 0xD05EBA0u;
    static constexpr ::std::uintptr_t kRva_BIMNIKBAHCE = 0xD05E240u;
    static constexpr ::std::uintptr_t kRva_PEFKGLPHDKI = 0xD05EE60u;
    static constexpr ::std::uintptr_t kRva_GDMEGDCLIIF = 0xD05E480u;
    static constexpr ::std::uintptr_t kRva_OJJCMMBJKCL = 0xD05E8B0u;
    static constexpr ::std::uintptr_t kRva_NJADEGIAHJG = 0xD05F050u;
    static constexpr ::std::uintptr_t kRva_CMJALFAGCOI = 0xD05F380u;
    static constexpr ::std::uintptr_t kRva_BEDPOEOIBGN = 0xD05E000u;
    static constexpr ::std::uintptr_t kRva_GDJPHNPGIHI = 0xD05DF40u;
    static constexpr ::std::uintptr_t kRva_PKFEOMMAIEN = 0xD05DFA0u;
    static constexpr ::std::uintptr_t kRva_FKMGAOKEOLE = 0xD05F570u;
    static constexpr ::std::uintptr_t kRva_LFKKICBOEJD = 0xD05ED40u;
    static constexpr ::std::uintptr_t kRva_KMOMCILKOIL = 0xD05E4F0u;
    static constexpr ::std::uintptr_t kRva_OCDNEJKGLPP = 0xD05E650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONLMADIIKIA_TypeDefinitionIndex = 75701u;
#pragma pack(push, 1)
class ONLMADIIKIA : public ::BLOFHFCGJHA {
public:
    using SpreadPosition = ::ONLMADIIKIA__SpreadPosition;
    ::HHNBPEEGNCL* MKNEKHDDFGI; // 0x20
    ::NNNKIAEMMCA* IMIPINHAAHO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD05D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0xD05DAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Void Accept(::AGDPEHNHDMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_ACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Accept(::AGDPEHNHDMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OCEKIHINBCO = ::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*);
    struct Hook_OCEKIHINBCO { static constexpr ::std::uintptr_t rva = 0xD05E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCEKIHINBCO"; using Fn = Fn_OCEKIHINBCO; };
    ::System::Void OCEKIHINBCO(::NKOOKDOKLMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_OCEKIHINBCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKOOKDOKLMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_OCEKIHINBCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKKLMEGDMNN = ::System::Void (*)(void*, ::ALBPEHOMADH*, const ::MethodInfo*);
    struct Hook_LKKLMEGDMNN { static constexpr ::std::uintptr_t rva = 0xD05E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKLMEGDMNN"; using Fn = Fn_LKKLMEGDMNN; };
    ::System::Void LKKLMEGDMNN(::ALBPEHOMADH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_LKKLMEGDMNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALBPEHOMADH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_LKKLMEGDMNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLNKOLLCEEG = ::System::Void (*)(void*, ::PCEHFACKCOM*, const ::MethodInfo*);
    struct Hook_MLNKOLLCEEG { static constexpr ::std::uintptr_t rva = 0xD05E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNKOLLCEEG"; using Fn = Fn_MLNKOLLCEEG; };
    ::System::Void MLNKOLLCEEG(::PCEHFACKCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_MLNKOLLCEEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCEHFACKCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_MLNKOLLCEEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EALKMJDFEEE = ::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*);
    struct Hook_EALKMJDFEEE { static constexpr ::std::uintptr_t rva = 0xD05EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALKMJDFEEE"; using Fn = Fn_EALKMJDFEEE; };
    ::System::Void EALKMJDFEEE(::FFAHCMHJDAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_EALKMJDFEEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFAHCMHJDAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_EALKMJDFEEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBAKHEBBHNE = ::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*);
    struct Hook_GBAKHEBBHNE { static constexpr ::std::uintptr_t rva = 0xD05EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAKHEBBHNE"; using Fn = Fn_GBAKHEBBHNE; };
    ::System::Void GBAKHEBBHNE(::ICEBONFCKMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_GBAKHEBBHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICEBONFCKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_GBAKHEBBHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIMNIKBAHCE = ::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_BIMNIKBAHCE { static constexpr ::std::uintptr_t rva = 0xD05E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIMNIKBAHCE"; using Fn = Fn_BIMNIKBAHCE; };
    ::System::Void BIMNIKBAHCE(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_BIMNIKBAHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_BIMNIKBAHCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEFKGLPHDKI = ::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_PEFKGLPHDKI { static constexpr ::std::uintptr_t rva = 0xD05EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFKGLPHDKI"; using Fn = Fn_PEFKGLPHDKI; };
    ::System::Void PEFKGLPHDKI(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_PEFKGLPHDKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_PEFKGLPHDKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDMEGDCLIIF = ::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDMEGDCLIIF { static constexpr ::std::uintptr_t rva = 0xD05E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDMEGDCLIIF"; using Fn = Fn_GDMEGDCLIIF; };
    ::System::Void GDMEGDCLIIF(::ONLMADIIKIA__SpreadPosition a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_GDMEGDCLIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_GDMEGDCLIIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJJCMMBJKCL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OJJCMMBJKCL { static constexpr ::std::uintptr_t rva = 0xD05E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJCMMBJKCL"; using Fn = Fn_OJJCMMBJKCL; };
    ::System::Void OJJCMMBJKCL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_OJJCMMBJKCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_OJJCMMBJKCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJADEGIAHJG = ::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, ::AGDPEHNHDMI*, const ::MethodInfo*);
    struct Hook_NJADEGIAHJG { static constexpr ::std::uintptr_t rva = 0xD05F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJADEGIAHJG"; using Fn = Fn_NJADEGIAHJG; };
    ::System::Void NJADEGIAHJG(::ONLMADIIKIA__SpreadPosition a1, ::AGDPEHNHDMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_NJADEGIAHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, ::AGDPEHNHDMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_NJADEGIAHJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMJALFAGCOI = ::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*);
    struct Hook_CMJALFAGCOI { static constexpr ::std::uintptr_t rva = 0xD05F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJALFAGCOI"; using Fn = Fn_CMJALFAGCOI; };
    ::System::Void CMJALFAGCOI(::AGDPEHNHDMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_CMJALFAGCOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_CMJALFAGCOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEDPOEOIBGN = ::ONMFFIDIOLN* (*)(void*, const ::MethodInfo*);
    struct Hook_BEDPOEOIBGN { static constexpr ::std::uintptr_t rva = 0xD05E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDPOEOIBGN"; using Fn = Fn_BEDPOEOIBGN; };
    ::ONMFFIDIOLN* BEDPOEOIBGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_BEDPOEOIBGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONMFFIDIOLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_BEDPOEOIBGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDJPHNPGIHI = ::ONMFFIDIOLN* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_GDJPHNPGIHI { static constexpr ::std::uintptr_t rva = 0xD05DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJPHNPGIHI"; using Fn = Fn_GDJPHNPGIHI; };
    ::ONMFFIDIOLN* GDJPHNPGIHI(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_GDJPHNPGIHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONMFFIDIOLN* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_GDJPHNPGIHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFEOMMAIEN = ::ONMFFIDIOLN* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_PKFEOMMAIEN { static constexpr ::std::uintptr_t rva = 0xD05DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFEOMMAIEN"; using Fn = Fn_PKFEOMMAIEN; };
    ::ONMFFIDIOLN* PKFEOMMAIEN(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_PKFEOMMAIEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONMFFIDIOLN* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_PKFEOMMAIEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKMGAOKEOLE = ::System::Int32 (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_FKMGAOKEOLE { static constexpr ::std::uintptr_t rva = 0xD05F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMGAOKEOLE"; using Fn = Fn_FKMGAOKEOLE; };
    ::System::Int32 FKMGAOKEOLE(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_FKMGAOKEOLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_FKMGAOKEOLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFKKICBOEJD = ::RPG::GameCore::Booklet::PageSpreadConfig* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_LFKKICBOEJD { static constexpr ::std::uintptr_t rva = 0xD05ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKKICBOEJD"; using Fn = Fn_LFKKICBOEJD; };
    ::RPG::GameCore::Booklet::PageSpreadConfig* LFKKICBOEJD(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_LFKKICBOEJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::PageSpreadConfig* (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_LFKKICBOEJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMOMCILKOIL = ::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*);
    struct Hook_KMOMCILKOIL { static constexpr ::std::uintptr_t rva = 0xD05E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOMCILKOIL"; using Fn = Fn_KMOMCILKOIL; };
    ::System::Void KMOMCILKOIL(::ONLMADIIKIA__SpreadPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_KMOMCILKOIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONLMADIIKIA__SpreadPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_KMOMCILKOIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCDNEJKGLPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCDNEJKGLPP { static constexpr ::std::uintptr_t rva = 0xD05E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCDNEJKGLPP"; using Fn = Fn_OCDNEJKGLPP; };
    ::System::Void OCDNEJKGLPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLMADIIKIA_OCDNEJKGLPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLMADIIKIA_OCDNEJKGLPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONLMADIIKIA) == 0x30, "ONLMADIIKIA size mismatch");
static_assert(offsetof(ONLMADIIKIA, MKNEKHDDFGI) == 0x20, "ONLMADIIKIA.MKNEKHDDFGI offset mismatch");
static_assert(offsetof(ONLMADIIKIA, IMIPINHAAHO) == 0x28, "ONLMADIIKIA.IMIPINHAAHO offset mismatch");
UNITYSDK_DIAG_POP
