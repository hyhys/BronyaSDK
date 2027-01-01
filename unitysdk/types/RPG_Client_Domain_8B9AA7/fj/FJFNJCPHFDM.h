#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJFNJCPHFDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E517DD0)
#define FJFNJCPHFDM_EFONJDKOLCI_OFFSET UNITYSDK_OFFSET(0x1E517DF0)
#define FJFNJCPHFDM_JFIGEIIJPNK_OFFSET UNITYSDK_OFFSET(0x1E517ED0)
#define FJFNJCPHFDM_BMDGIFPHOEK_OFFSET UNITYSDK_OFFSET(0x1E517FB0)
#define FJFNJCPHFDM_KADAIHHBHIN_OFFSET UNITYSDK_OFFSET(0x1E518090)
#define FJFNJCPHFDM_LCPONHIILJJ_OFFSET UNITYSDK_OFFSET(0x1E518310)
#define FJFNJCPHFDM_FCFDPHJNHDI_OFFSET UNITYSDK_OFFSET(0x1E518370)
#define FJFNJCPHFDM_JHKGDBAANIM_OFFSET UNITYSDK_OFFSET(0x1E518400)
#define FJFNJCPHFDM_PKFIMCEEHHD_OFFSET UNITYSDK_OFFSET(0x1E518460)
#define FJFNJCPHFDM_FKKFCNOJLPK_OFFSET UNITYSDK_OFFSET(0x1E5184C0)
#define FJFNJCPHFDM_ABEMPDNKLBL_OFFSET UNITYSDK_OFFSET(0x1E518520)
#define FJFNJCPHFDM_ACCMJLBBCDH_OFFSET UNITYSDK_OFFSET(0x1E5185C0)
#define FJFNJCPHFDM_BJCAMKMOLKF_OFFSET UNITYSDK_OFFSET(0x1E518620)
#define FJFNJCPHFDM_AOBNOBANKNC_OFFSET UNITYSDK_OFFSET(0x1E5186C0)
#define FJFNJCPHFDM_ALFEENOILLO_OFFSET UNITYSDK_OFFSET(0x1E518720)
#define FJFNJCPHFDM_DHBEPGOEKPA_OFFSET UNITYSDK_OFFSET(0x1E5187C0)
#define FJFNJCPHFDM_FDPEJHIEHLB_OFFSET UNITYSDK_OFFSET(0x1E518830)
#define FJFNJCPHFDM_NPDNFPFIDEO_OFFSET UNITYSDK_OFFSET(0x1E518890)

namespace offsets {
struct FJFNJCPHFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43506u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJPMCEEFJA = 0x10u;
    static constexpr ::std::size_t kField_GHEBHFGAMGD = 0x18u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x20u;
    static constexpr ::std::size_t kField_EJJEGJKHMPD = 0x28u;
    static constexpr ::std::size_t kField_DGAFKAIOAFO = 0x30u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E517DD0u;
    static constexpr ::std::uintptr_t kRva_EFONJDKOLCI = 0x1E517DF0u;
    static constexpr ::std::uintptr_t kRva_JFIGEIIJPNK = 0x1E517ED0u;
    static constexpr ::std::uintptr_t kRva_BMDGIFPHOEK = 0x1E517FB0u;
    static constexpr ::std::uintptr_t kRva_KADAIHHBHIN = 0x1E518090u;
    static constexpr ::std::uintptr_t kRva_LCPONHIILJJ = 0x1E518310u;
    static constexpr ::std::uintptr_t kRva_FCFDPHJNHDI = 0x1E518370u;
    static constexpr ::std::uintptr_t kRva_JHKGDBAANIM = 0x1E518400u;
    static constexpr ::std::uintptr_t kRva_PKFIMCEEHHD = 0x1E518460u;
    static constexpr ::std::uintptr_t kRva_FKKFCNOJLPK = 0x1E5184C0u;
    static constexpr ::std::uintptr_t kRva_ABEMPDNKLBL = 0x1E518520u;
    static constexpr ::std::uintptr_t kRva_ACCMJLBBCDH = 0x1E5185C0u;
    static constexpr ::std::uintptr_t kRva_BJCAMKMOLKF = 0x1E518620u;
    static constexpr ::std::uintptr_t kRva_AOBNOBANKNC = 0x1E5186C0u;
    static constexpr ::std::uintptr_t kRva_ALFEENOILLO = 0x1E518720u;
    static constexpr ::std::uintptr_t kRva_DHBEPGOEKPA = 0x1E5187C0u;
    static constexpr ::std::uintptr_t kRva_FDPEJHIEHLB = 0x1E518830u;
    static constexpr ::std::uintptr_t kRva_NPDNFPFIDEO = 0x1E518890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJFNJCPHFDM_TypeDefinitionIndex = 43506u;
#pragma pack(push, 1)
class FJFNJCPHFDM : public ::Il2CppObject {
public:
    ::ONPNEOAPFJM* MLJPMCEEFJA; // 0x10
    ::FLKLJKIEEPM* GHEBHFGAMGD; // 0x18
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x20
    ::FDBGNOEJHOE* EJJEGJKHMPD; // 0x28
    ::FABNLDDIMIG* DGAFKAIOAFO; // 0x30
    ::IEOMMCEJKBN* LIOJKFIGGIJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IEOMMCEJKBN*, ::FABNLDDIMIG*, ::ONPNEOAPFJM*, ::KCHLIIEPMJG*, ::FDBGNOEJHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E517DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IEOMMCEJKBN* a1, ::FABNLDDIMIG* a2, ::ONPNEOAPFJM* a3, ::KCHLIIEPMJG* a4, ::FDBGNOEJHOE* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEOMMCEJKBN*, ::FABNLDDIMIG*, ::ONPNEOAPFJM*, ::KCHLIIEPMJG*, ::FDBGNOEJHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EFONJDKOLCI = ::FLKLJKIEEPM* (*)(void*, const ::MethodInfo*);
    struct Hook_EFONJDKOLCI { static constexpr ::std::uintptr_t rva = 0x1E517DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFONJDKOLCI"; using Fn = Fn_EFONJDKOLCI; };
    ::FLKLJKIEEPM* EFONJDKOLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_EFONJDKOLCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLKLJKIEEPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_EFONJDKOLCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFIGEIIJPNK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFIGEIIJPNK { static constexpr ::std::uintptr_t rva = 0x1E517ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIGEIIJPNK"; using Fn = Fn_JFIGEIIJPNK; };
    ::System::Void JFIGEIIJPNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_JFIGEIIJPNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_JFIGEIIJPNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMDGIFPHOEK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMDGIFPHOEK { static constexpr ::std::uintptr_t rva = 0x1E517FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDGIFPHOEK"; using Fn = Fn_BMDGIFPHOEK; };
    ::System::Void BMDGIFPHOEK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_BMDGIFPHOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_BMDGIFPHOEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KADAIHHBHIN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KADAIHHBHIN { static constexpr ::std::uintptr_t rva = 0x1E518090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADAIHHBHIN"; using Fn = Fn_KADAIHHBHIN; };
    ::System::Void KADAIHHBHIN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_KADAIHHBHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_KADAIHHBHIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCPONHIILJJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCPONHIILJJ { static constexpr ::std::uintptr_t rva = 0x1E518310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCPONHIILJJ"; using Fn = Fn_LCPONHIILJJ; };
    ::System::Void LCPONHIILJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_LCPONHIILJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_LCPONHIILJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCFDPHJNHDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCFDPHJNHDI { static constexpr ::std::uintptr_t rva = 0x1E518370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFDPHJNHDI"; using Fn = Fn_FCFDPHJNHDI; };
    ::System::Void FCFDPHJNHDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_FCFDPHJNHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_FCFDPHJNHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHKGDBAANIM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHKGDBAANIM { static constexpr ::std::uintptr_t rva = 0x1E518400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKGDBAANIM"; using Fn = Fn_JHKGDBAANIM; };
    ::System::Void JHKGDBAANIM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_JHKGDBAANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_JHKGDBAANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFIMCEEHHD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKFIMCEEHHD { static constexpr ::std::uintptr_t rva = 0x1E518460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFIMCEEHHD"; using Fn = Fn_PKFIMCEEHHD; };
    ::System::Void PKFIMCEEHHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_PKFIMCEEHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_PKFIMCEEHHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKFCNOJLPK = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FKKFCNOJLPK { static constexpr ::std::uintptr_t rva = 0x1E5184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKFCNOJLPK"; using Fn = Fn_FKKFCNOJLPK; };
    ::System::Void FKKFCNOJLPK(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_FKKFCNOJLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_FKKFCNOJLPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABEMPDNKLBL = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ABEMPDNKLBL { static constexpr ::std::uintptr_t rva = 0x1E518520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABEMPDNKLBL"; using Fn = Fn_ABEMPDNKLBL; };
    ::System::Void ABEMPDNKLBL(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_ABEMPDNKLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_ABEMPDNKLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACCMJLBBCDH = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ACCMJLBBCDH { static constexpr ::std::uintptr_t rva = 0x1E5185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCMJLBBCDH"; using Fn = Fn_ACCMJLBBCDH; };
    ::System::Void ACCMJLBBCDH(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_ACCMJLBBCDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_ACCMJLBBCDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJCAMKMOLKF = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BJCAMKMOLKF { static constexpr ::std::uintptr_t rva = 0x1E518620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCAMKMOLKF"; using Fn = Fn_BJCAMKMOLKF; };
    ::System::Void BJCAMKMOLKF(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_BJCAMKMOLKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_BJCAMKMOLKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOBNOBANKNC = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AOBNOBANKNC { static constexpr ::std::uintptr_t rva = 0x1E5186C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBNOBANKNC"; using Fn = Fn_AOBNOBANKNC; };
    ::System::Void AOBNOBANKNC(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_AOBNOBANKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_AOBNOBANKNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALFEENOILLO = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ALFEENOILLO { static constexpr ::std::uintptr_t rva = 0x1E518720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFEENOILLO"; using Fn = Fn_ALFEENOILLO; };
    ::System::Void ALFEENOILLO(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_ALFEENOILLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_ALFEENOILLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHBEPGOEKPA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHBEPGOEKPA { static constexpr ::std::uintptr_t rva = 0x1E5187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBEPGOEKPA"; using Fn = Fn_DHBEPGOEKPA; };
    ::System::Void DHBEPGOEKPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_DHBEPGOEKPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_DHBEPGOEKPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDPEJHIEHLB = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FDPEJHIEHLB { static constexpr ::std::uintptr_t rva = 0x1E518830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPEJHIEHLB"; using Fn = Fn_FDPEJHIEHLB; };
    ::System::Void FDPEJHIEHLB(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_FDPEJHIEHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_FDPEJHIEHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPDNFPFIDEO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPDNFPFIDEO { static constexpr ::std::uintptr_t rva = 0x1E518890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDNFPFIDEO"; using Fn = Fn_NPDNFPFIDEO; };
    ::System::Void NPDNFPFIDEO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFNJCPHFDM_NPDNFPFIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFNJCPHFDM_NPDNFPFIDEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJFNJCPHFDM) == 0x40, "FJFNJCPHFDM size mismatch");
static_assert(offsetof(FJFNJCPHFDM, MLJPMCEEFJA) == 0x10, "FJFNJCPHFDM.MLJPMCEEFJA offset mismatch");
static_assert(offsetof(FJFNJCPHFDM, GHEBHFGAMGD) == 0x18, "FJFNJCPHFDM.GHEBHFGAMGD offset mismatch");
static_assert(offsetof(FJFNJCPHFDM, DAOOLMNKPEC) == 0x20, "FJFNJCPHFDM.DAOOLMNKPEC offset mismatch");
static_assert(offsetof(FJFNJCPHFDM, EJJEGJKHMPD) == 0x28, "FJFNJCPHFDM.EJJEGJKHMPD offset mismatch");
static_assert(offsetof(FJFNJCPHFDM, DGAFKAIOAFO) == 0x30, "FJFNJCPHFDM.DGAFKAIOAFO offset mismatch");
static_assert(offsetof(FJFNJCPHFDM, LIOJKFIGGIJ) == 0x38, "FJFNJCPHFDM.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
