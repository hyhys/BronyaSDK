#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEDKGBHGAPN.h"

#define IAFKJCICCOP_CTOR_OFFSET UNITYSDK_OFFSET(0x178F8570)
#define IAFKJCICCOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178F8660)
#define IAFKJCICCOP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x178F8880)
#define IAFKJCICCOP_KNHCEFMAEON_OFFSET UNITYSDK_OFFSET(0x178F9020)
#define IAFKJCICCOP_BFJLEOOGOKC_OFFSET UNITYSDK_OFFSET(0x178F90B0)
#define IAFKJCICCOP_BFMJADBNMAF_OFFSET UNITYSDK_OFFSET(0x178F9230)
#define IAFKJCICCOP_HEIBCFCIKJM_OFFSET UNITYSDK_OFFSET(0x178F92D0)
#define IAFKJCICCOP_HKPIEEOFANA_OFFSET UNITYSDK_OFFSET(0x178F9410)
#define IAFKJCICCOP_LPIDFNJLDIM_OFFSET UNITYSDK_OFFSET(0x178F94A0)
#define IAFKJCICCOP_EAJNEIMKMEI_OFFSET UNITYSDK_OFFSET(0x178F9590)
#define IAFKJCICCOP_OJNOALADNKP_OFFSET UNITYSDK_OFFSET(0x178F95E0)
#define IAFKJCICCOP_HOBKHGGGEPA_OFFSET UNITYSDK_OFFSET(0x178F96E0)

namespace offsets {
struct IAFKJCICCOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70320u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBGMHMIEJGE = 0x10u;
    static constexpr ::std::size_t kField_LLDLACBENFC = 0x18u;
    static constexpr ::std::size_t kField_PLCHDIFCFJJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178F8570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178F8660u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x178F8880u;
    static constexpr ::std::uintptr_t kRva_KNHCEFMAEON = 0x178F9020u;
    static constexpr ::std::uintptr_t kRva_BFJLEOOGOKC = 0x178F90B0u;
    static constexpr ::std::uintptr_t kRva_BFMJADBNMAF = 0x178F9230u;
    static constexpr ::std::uintptr_t kRva_HEIBCFCIKJM = 0x178F92D0u;
    static constexpr ::std::uintptr_t kRva_HKPIEEOFANA = 0x178F9410u;
    static constexpr ::std::uintptr_t kRva_LPIDFNJLDIM = 0x178F94A0u;
    static constexpr ::std::uintptr_t kRva_EAJNEIMKMEI = 0x178F9590u;
    static constexpr ::std::uintptr_t kRva_OJNOALADNKP = 0x178F95E0u;
    static constexpr ::std::uintptr_t kRva_HOBKHGGGEPA = 0x178F96E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAFKJCICCOP_TypeDefinitionIndex = 70320u;
#pragma pack(push, 1)
class IAFKJCICCOP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::EEDKGBHGAPN, ::JEGLOCLFCMI*>* IBGMHMIEJGE; // 0x10
    ::JNKDKJGMMJF* LLDLACBENFC; // 0x18
    ::ENJFKKLJMOJ* PLCHDIFCFJJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178F8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178F8660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::GMIMDEJMFCO*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x178F8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::GMIMDEJMFCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIMDEJMFCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNHCEFMAEON = ::System::Void (*)(void*, ::System::String*, ::System::Double, const ::MethodInfo*);
    struct Hook_KNHCEFMAEON { static constexpr ::std::uintptr_t rva = 0x178F9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNHCEFMAEON"; using Fn = Fn_KNHCEFMAEON; };
    ::System::Void KNHCEFMAEON(::System::String* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_KNHCEFMAEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_KNHCEFMAEON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFJLEOOGOKC = ::System::Void (*)(void*, ::JEGLOCLFCMI*, const ::MethodInfo*);
    struct Hook_BFJLEOOGOKC { static constexpr ::std::uintptr_t rva = 0x178F90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJLEOOGOKC"; using Fn = Fn_BFJLEOOGOKC; };
    ::System::Void BFJLEOOGOKC(::JEGLOCLFCMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_BFJLEOOGOKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEGLOCLFCMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_BFJLEOOGOKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFMJADBNMAF = ::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_BFMJADBNMAF { static constexpr ::std::uintptr_t rva = 0x178F9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMJADBNMAF"; using Fn = Fn_BFMJADBNMAF; };
    ::System::Void BFMJADBNMAF(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_BFMJADBNMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_BFMJADBNMAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEIBCFCIKJM = ::System::Void (*)(void*, ::EEDKGBHGAPN, ::System::String*, ::System::Double, const ::MethodInfo*);
    struct Hook_HEIBCFCIKJM { static constexpr ::std::uintptr_t rva = 0x178F92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEIBCFCIKJM"; using Fn = Fn_HEIBCFCIKJM; };
    ::System::Void HEIBCFCIKJM(::EEDKGBHGAPN a1, ::System::String* a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_HEIBCFCIKJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEDKGBHGAPN, ::System::String*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_HEIBCFCIKJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HKPIEEOFANA = ::IGACELAIJCM* (*)(void*, const ::MethodInfo*);
    struct Hook_HKPIEEOFANA { static constexpr ::std::uintptr_t rva = 0x178F9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPIEEOFANA"; using Fn = Fn_HKPIEEOFANA; };
    ::IGACELAIJCM* HKPIEEOFANA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_HKPIEEOFANA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGACELAIJCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_HKPIEEOFANA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIDFNJLDIM = ::IGACELAIJCM* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_LPIDFNJLDIM { static constexpr ::std::uintptr_t rva = 0x178F94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIDFNJLDIM"; using Fn = Fn_LPIDFNJLDIM; };
    ::IGACELAIJCM* LPIDFNJLDIM(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_LPIDFNJLDIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGACELAIJCM* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_LPIDFNJLDIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAJNEIMKMEI = ::GHGHADEAHFI* (*)(void*, const ::MethodInfo*);
    struct Hook_EAJNEIMKMEI { static constexpr ::std::uintptr_t rva = 0x178F9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJNEIMKMEI"; using Fn = Fn_EAJNEIMKMEI; };
    ::GHGHADEAHFI* EAJNEIMKMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_EAJNEIMKMEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHGHADEAHFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_EAJNEIMKMEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNOALADNKP = ::OHFAIMEFBME* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_OJNOALADNKP { static constexpr ::std::uintptr_t rva = 0x178F95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNOALADNKP"; using Fn = Fn_OJNOALADNKP; };
    ::OHFAIMEFBME* OJNOALADNKP(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_OJNOALADNKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHFAIMEFBME* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_OJNOALADNKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOBKHGGGEPA = ::ENJFKKLJMOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKHGGGEPA { static constexpr ::std::uintptr_t rva = 0x178F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBKHGGGEPA"; using Fn = Fn_HOBKHGGGEPA; };
    ::ENJFKKLJMOJ* HOBKHGGGEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFKJCICCOP_HOBKHGGGEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENJFKKLJMOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFKJCICCOP_HOBKHGGGEPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAFKJCICCOP) == 0x28, "IAFKJCICCOP size mismatch");
static_assert(offsetof(IAFKJCICCOP, IBGMHMIEJGE) == 0x10, "IAFKJCICCOP.IBGMHMIEJGE offset mismatch");
static_assert(offsetof(IAFKJCICCOP, LLDLACBENFC) == 0x18, "IAFKJCICCOP.LLDLACBENFC offset mismatch");
static_assert(offsetof(IAFKJCICCOP, PLCHDIFCFJJ) == 0x20, "IAFKJCICCOP.PLCHDIFCFJJ offset mismatch");
UNITYSDK_DIAG_POP
