#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sm/SmartObjectState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sm/SmartObjectPlayMode.h"

#define PHDHBNBJPJF_CTOR_OFFSET UNITYSDK_OFFSET(0xD37C290)
#define PHDHBNBJPJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD37C430)
#define PHDHBNBJPJF_JCFBHIFFDGM_OFFSET UNITYSDK_OFFSET(0xD37C5C0)
#define PHDHBNBJPJF_CDFLBJGENDB_OFFSET UNITYSDK_OFFSET(0xD37C610)
#define PHDHBNBJPJF_CKDLDILEIEO_OFFSET UNITYSDK_OFFSET(0xD37C660)
#define PHDHBNBJPJF_DNPIDGKLHOB_OFFSET UNITYSDK_OFFSET(0xD37C6B0)
#define PHDHBNBJPJF_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0xD37C710)
#define PHDHBNBJPJF_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xD37C760)
#define PHDHBNBJPJF_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xD37C7B0)
#define PHDHBNBJPJF_LJELPFAKDFM_OFFSET UNITYSDK_OFFSET(0xD37C800)
#define PHDHBNBJPJF_KPHNKKLOFLL_OFFSET UNITYSDK_OFFSET(0xD37C9A0)
#define PHDHBNBJPJF_NAGFOIPFOPG_OFFSET UNITYSDK_OFFSET(0xD37CA30)
#define PHDHBNBJPJF_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xD37CA70)
#define PHDHBNBJPJF_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0xD37CA80)
#define PHDHBNBJPJF_FBOEAEFBAPG_OFFSET UNITYSDK_OFFSET(0xD37CA90)

namespace offsets {
struct PHDHBNBJPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54333u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGOIAFLFOFO = 0x10u;
    static constexpr ::std::size_t kField_EJJJMLPECEJ = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::size_t kField_OECIFBNPCOE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD37C290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD37C430u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JCFBHIFFDGM = 0xD37C5C0u;
    static constexpr ::std::uintptr_t kRva_CDFLBJGENDB = 0xD37C610u;
    static constexpr ::std::uintptr_t kRva_CKDLDILEIEO = 0xD37C660u;
    static constexpr ::std::uintptr_t kRva_DNPIDGKLHOB = 0xD37C6B0u;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0xD37C710u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xD37C760u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xD37C7B0u;
    static constexpr ::std::uintptr_t kRva_LJELPFAKDFM = 0xD37C800u;
    static constexpr ::std::uintptr_t kRva_KPHNKKLOFLL = 0xD37C9A0u;
    static constexpr ::std::uintptr_t kRva_NAGFOIPFOPG = 0xD37CA30u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xD37CA70u;
    static constexpr ::std::uintptr_t kRva_HEHJAJFJJMP = 0xD37CA80u;
    static constexpr ::std::uintptr_t kRva_FBOEAEFBAPG = 0xD37CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHDHBNBJPJF_TypeDefinitionIndex = 54333u;
#pragma pack(push, 1)
class PHDHBNBJPJF : public ::Il2CppObject {
public:
    ::CJAMHAJOJEA* MGOIAFLFOFO; // 0x10
    ::Il2CppList<::MIIMLLDIGNL*>* EJJJMLPECEJ; // 0x18
    ::RPG::GameCore::SmartObjectState DLNIGFGLPLJ; // 0x20
    ::RPG::GameCore::SmartObjectPlayMode OECIFBNPCOE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectSlotInfo*, ::CJAMHAJOJEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD37C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelSmartObjectSlotInfo* a1, ::CJAMHAJOJEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectSlotInfo*, ::CJAMHAJOJEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD37C430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCFBHIFFDGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCFBHIFFDGM { static constexpr ::std::uintptr_t rva = 0xD37C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFBHIFFDGM"; using Fn = Fn_JCFBHIFFDGM; };
    ::System::Boolean JCFBHIFFDGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_JCFBHIFFDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_JCFBHIFFDGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFLBJGENDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDFLBJGENDB { static constexpr ::std::uintptr_t rva = 0xD37C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFLBJGENDB"; using Fn = Fn_CDFLBJGENDB; };
    ::System::Boolean CDFLBJGENDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_CDFLBJGENDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_CDFLBJGENDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKDLDILEIEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKDLDILEIEO { static constexpr ::std::uintptr_t rva = 0xD37C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDLDILEIEO"; using Fn = Fn_CKDLDILEIEO; };
    ::System::Boolean CKDLDILEIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_CKDLDILEIEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_CKDLDILEIEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNPIDGKLHOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNPIDGKLHOB { static constexpr ::std::uintptr_t rva = 0xD37C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPIDGKLHOB"; using Fn = Fn_DNPIDGKLHOB; };
    ::System::Boolean DNPIDGKLHOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_DNPIDGKLHOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_DNPIDGKLHOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDCGNGDPGAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0xD37C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::System::Void LDCGNGDPGAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_LDCGNGDPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_LDCGNGDPGAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xD37C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xD37C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJELPFAKDFM = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJELPFAKDFM { static constexpr ::std::uintptr_t rva = 0xD37C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJELPFAKDFM"; using Fn = Fn_LJELPFAKDFM; };
    ::System::UInt32 LJELPFAKDFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_LJELPFAKDFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_LJELPFAKDFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPHNKKLOFLL = ::MIIMLLDIGNL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPHNKKLOFLL { static constexpr ::std::uintptr_t rva = 0xD37C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPHNKKLOFLL"; using Fn = Fn_KPHNKKLOFLL; };
    ::MIIMLLDIGNL* KPHNKKLOFLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_KPHNKKLOFLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIIMLLDIGNL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_KPHNKKLOFLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAGFOIPFOPG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NAGFOIPFOPG { static constexpr ::std::uintptr_t rva = 0xD37CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGFOIPFOPG"; using Fn = Fn_NAGFOIPFOPG; };
    ::System::UInt32 NAGFOIPFOPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_NAGFOIPFOPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_NAGFOIPFOPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::SmartObjectState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xD37CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::SmartObjectState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SmartObjectState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHJAJFJJMP = ::System::Void (*)(void*, ::RPG::GameCore::SmartObjectState, const ::MethodInfo*);
    struct Hook_HEHJAJFJJMP { static constexpr ::std::uintptr_t rva = 0xD37CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJAJFJJMP"; using Fn = Fn_HEHJAJFJJMP; };
    ::System::Void HEHJAJFJJMP(::RPG::GameCore::SmartObjectState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_HEHJAJFJJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SmartObjectState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_HEHJAJFJJMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBOEAEFBAPG = ::CJAMHAJOJEA* (*)(void*, const ::MethodInfo*);
    struct Hook_FBOEAEFBAPG { static constexpr ::std::uintptr_t rva = 0xD37CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOEAEFBAPG"; using Fn = Fn_FBOEAEFBAPG; };
    ::CJAMHAJOJEA* FBOEAEFBAPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHDHBNBJPJF_FBOEAEFBAPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJAMHAJOJEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHDHBNBJPJF_FBOEAEFBAPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHDHBNBJPJF) == 0x28, "PHDHBNBJPJF size mismatch");
static_assert(offsetof(PHDHBNBJPJF, MGOIAFLFOFO) == 0x10, "PHDHBNBJPJF.MGOIAFLFOFO offset mismatch");
static_assert(offsetof(PHDHBNBJPJF, EJJJMLPECEJ) == 0x18, "PHDHBNBJPJF.EJJJMLPECEJ offset mismatch");
static_assert(offsetof(PHDHBNBJPJF, DLNIGFGLPLJ) == 0x20, "PHDHBNBJPJF.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(PHDHBNBJPJF, OECIFBNPCOE) == 0x24, "PHDHBNBJPJF.OECIFBNPCOE offset mismatch");
UNITYSDK_DIAG_POP
