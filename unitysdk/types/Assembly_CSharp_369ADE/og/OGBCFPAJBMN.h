#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEBHBAOHHII.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIKBMJBFOBG.h"

#define OGBCFPAJBMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCF30670)
#define OGBCFPAJBMN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCF2ED20)
#define OGBCFPAJBMN_PLMOJINBMLK_OFFSET UNITYSDK_OFFSET(0xCF2EEE0)
#define OGBCFPAJBMN_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xCF2F3C0)
#define OGBCFPAJBMN_LAPEGCMAPHL_OFFSET UNITYSDK_OFFSET(0xCF2F6E0)
#define OGBCFPAJBMN_NNKNIJOEGOH_OFFSET UNITYSDK_OFFSET(0xCF2F8A0)
#define OGBCFPAJBMN_GHEJHGNGIJH_OFFSET UNITYSDK_OFFSET(0xCF2F9A0)
#define OGBCFPAJBMN_CGIOIDFHDFE_OFFSET UNITYSDK_OFFSET(0xCF2F950)
#define OGBCFPAJBMN_MDCGDALNONA_OFFSET UNITYSDK_OFFSET(0xCF2F2A0)
#define OGBCFPAJBMN_EPLKCEEFKFC_OFFSET UNITYSDK_OFFSET(0xCF2F5A0)
#define OGBCFPAJBMN_NIFJLDDNHJJ_OFFSET UNITYSDK_OFFSET(0xCF30150)
#define OGBCFPAJBMN_LELDPIAGFAP_OFFSET UNITYSDK_OFFSET(0xCF30470)
#define OGBCFPAJBMN_AGDEPMLOGEP_OFFSET UNITYSDK_OFFSET(0xCF305E0)

namespace offsets {
struct OGBCFPAJBMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEJKHGBOAGA = 0x10u;
    static constexpr ::std::size_t kField_AHNJBFFFHNA = 0x18u;
    static constexpr ::std::size_t kField_MICJNDAAKOP = 0x20u;
    static constexpr ::std::size_t kField_GPIPPHBFGEF = 0x28u;
    static constexpr ::std::size_t kField_NKPNJKGBNCL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF30670u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCF2ED20u;
    static constexpr ::std::uintptr_t kRva_PLMOJINBMLK = 0xCF2EEE0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xCF2F3C0u;
    static constexpr ::std::uintptr_t kRva_LAPEGCMAPHL = 0xCF2F6E0u;
    static constexpr ::std::uintptr_t kRva_NNKNIJOEGOH = 0xCF2F8A0u;
    static constexpr ::std::uintptr_t kRva_GHEJHGNGIJH = 0xCF2F9A0u;
    static constexpr ::std::uintptr_t kRva_CGIOIDFHDFE = 0xCF2F950u;
    static constexpr ::std::uintptr_t kRva_MDCGDALNONA = 0xCF2F2A0u;
    static constexpr ::std::uintptr_t kRva_EPLKCEEFKFC = 0xCF2F5A0u;
    static constexpr ::std::uintptr_t kRva_NIFJLDDNHJJ = 0xCF30150u;
    static constexpr ::std::uintptr_t kRva_LELDPIAGFAP = 0xCF30470u;
    static constexpr ::std::uintptr_t kRva_AGDEPMLOGEP = 0xCF305E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGBCFPAJBMN_TypeDefinitionIndex = 64752u;
#pragma pack(push, 1)
class OGBCFPAJBMN : public ::Il2CppObject {
public:
    using OFFEMMLHIEB = ::OGBCFPAJBMN__OFFEMMLHIEB;
    ::Il2CppObject* EEJKHGBOAGA; // 0x10
    ::Il2CppDictionary<::KLEFGGIHGMI*, ::OGBCFPAJBMN__OFFEMMLHIEB*>* AHNJBFFFHNA; // 0x18
    ::Il2CppList<::KLEFGGIHGMI*>* MICJNDAAKOP; // 0x20
    ::Il2CppDictionary<::System::Int64, ::System::Int32>* GPIPPHBFGEF; // 0x28
    ::Il2CppList<::DIKBMJBFOBG>* NKPNJKGBNCL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF30670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCF2ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLMOJINBMLK = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::DIKBMJBFOBG, ::DEBHBAOHHII, const ::MethodInfo*);
    struct Hook_PLMOJINBMLK { static constexpr ::std::uintptr_t rva = 0xCF2EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMOJINBMLK"; using Fn = Fn_PLMOJINBMLK; };
    ::System::Void PLMOJINBMLK(::KLEFGGIHGMI* a1, ::DIKBMJBFOBG a2, ::DEBHBAOHHII a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_PLMOJINBMLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::DIKBMJBFOBG, ::DEBHBAOHHII, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_PLMOJINBMLK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::DIKBMJBFOBG, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xCF2F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::KLEFGGIHGMI* a1, ::DIKBMJBFOBG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::DIKBMJBFOBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAPEGCMAPHL = ::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_LAPEGCMAPHL { static constexpr ::std::uintptr_t rva = 0xCF2F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPEGCMAPHL"; using Fn = Fn_LAPEGCMAPHL; };
    ::System::Boolean LAPEGCMAPHL(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_LAPEGCMAPHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_LAPEGCMAPHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNKNIJOEGOH = ::System::Boolean (*)(void*, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNKNIJOEGOH { static constexpr ::std::uintptr_t rva = 0xCF2F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKNIJOEGOH"; using Fn = Fn_NNKNIJOEGOH; };
    ::System::Boolean NNKNIJOEGOH(::RPG::Client::ContributionOwner a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_NNKNIJOEGOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_NNKNIJOEGOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHEJHGNGIJH = ::System::Boolean (*)(void*, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*);
    struct Hook_GHEJHGNGIJH { static constexpr ::std::uintptr_t rva = 0xCF2F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEJHGNGIJH"; using Fn = Fn_GHEJHGNGIJH; };
    ::System::Boolean GHEJHGNGIJH(::RPG::Client::ContributionOwner a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_GHEJHGNGIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_GHEJHGNGIJH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGIOIDFHDFE = ::System::Int64 (*)(::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*);
    struct Hook_CGIOIDFHDFE { static constexpr ::std::uintptr_t rva = 0xCF2F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIOIDFHDFE"; using Fn = Fn_CGIOIDFHDFE; };
    static ::System::Int64 CGIOIDFHDFE(::RPG::Client::ContributionOwner a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_CGIOIDFHDFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::RPG::Client::ContributionOwner, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_CGIOIDFHDFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDCGDALNONA = ::System::Void (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*);
    struct Hook_MDCGDALNONA { static constexpr ::std::uintptr_t rva = 0xCF2F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCGDALNONA"; using Fn = Fn_MDCGDALNONA; };
    ::System::Void MDCGDALNONA(::DIKBMJBFOBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_MDCGDALNONA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_MDCGDALNONA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPLKCEEFKFC = ::System::Void (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*);
    struct Hook_EPLKCEEFKFC { static constexpr ::std::uintptr_t rva = 0xCF2F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLKCEEFKFC"; using Fn = Fn_EPLKCEEFKFC; };
    ::System::Void EPLKCEEFKFC(::DIKBMJBFOBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_EPLKCEEFKFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBMJBFOBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_EPLKCEEFKFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFJLDDNHJJ = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::Il2CppList<::BFEOGBPMBFB>*, const ::MethodInfo*);
    struct Hook_NIFJLDDNHJJ { static constexpr ::std::uintptr_t rva = 0xCF30150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFJLDDNHJJ"; using Fn = Fn_NIFJLDDNHJJ; };
    ::System::Void NIFJLDDNHJJ(::KLEFGGIHGMI* a1, ::Il2CppList<::BFEOGBPMBFB>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_NIFJLDDNHJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::Il2CppList<::BFEOGBPMBFB>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_NIFJLDDNHJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LELDPIAGFAP = ::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, const ::MethodInfo*);
    struct Hook_LELDPIAGFAP { static constexpr ::std::uintptr_t rva = 0xCF30470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELDPIAGFAP"; using Fn = Fn_LELDPIAGFAP; };
    ::System::Void LELDPIAGFAP(::Il2CppList<::KLEFGGIHGMI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_LELDPIAGFAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KLEFGGIHGMI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_LELDPIAGFAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGDEPMLOGEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGDEPMLOGEP { static constexpr ::std::uintptr_t rva = 0xCF305E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDEPMLOGEP"; using Fn = Fn_AGDEPMLOGEP; };
    ::System::Void AGDEPMLOGEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_AGDEPMLOGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_AGDEPMLOGEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGBCFPAJBMN) == 0x38, "OGBCFPAJBMN size mismatch");
static_assert(offsetof(OGBCFPAJBMN, EEJKHGBOAGA) == 0x10, "OGBCFPAJBMN.EEJKHGBOAGA offset mismatch");
static_assert(offsetof(OGBCFPAJBMN, AHNJBFFFHNA) == 0x18, "OGBCFPAJBMN.AHNJBFFFHNA offset mismatch");
static_assert(offsetof(OGBCFPAJBMN, MICJNDAAKOP) == 0x20, "OGBCFPAJBMN.MICJNDAAKOP offset mismatch");
static_assert(offsetof(OGBCFPAJBMN, GPIPPHBFGEF) == 0x28, "OGBCFPAJBMN.GPIPPHBFGEF offset mismatch");
static_assert(offsetof(OGBCFPAJBMN, NKPNJKGBNCL) == 0x30, "OGBCFPAJBMN.NKPNJKGBNCL offset mismatch");
UNITYSDK_DIAG_POP
