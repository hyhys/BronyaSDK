#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBCICJEPDFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AB310)
#define PBCICJEPDFC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E7AB510)
#define PBCICJEPDFC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E7AC3D0)
#define PBCICJEPDFC_AGPFJFIJOFG_OFFSET UNITYSDK_OFFSET(0x1E7AC460)
#define PBCICJEPDFC_MNLKLIAIMMI_OFFSET UNITYSDK_OFFSET(0x1E7AC4B0)
#define PBCICJEPDFC_PEGIMBMFBBH_OFFSET UNITYSDK_OFFSET(0x1E7AC570)
#define PBCICJEPDFC_IFFADFFBDFM_OFFSET UNITYSDK_OFFSET(0x1E7AC790)
#define PBCICJEPDFC_HJPKGKMMPCO_OFFSET UNITYSDK_OFFSET(0x1E7AC7E0)
#define PBCICJEPDFC_LGOCFOGJFIO_OFFSET UNITYSDK_OFFSET(0x1E7AC2C0)
#define PBCICJEPDFC_IPKJLNGBPBF_OFFSET UNITYSDK_OFFSET(0x1E7AC870)
#define PBCICJEPDFC_NMFFHFDCGGB_OFFSET UNITYSDK_OFFSET(0x1E7ABF50)
#define PBCICJEPDFC_OAGCHJAJOCF_OFFSET UNITYSDK_OFFSET(0x1E7ABA90)
#define PBCICJEPDFC_GLOKCFDHAGC_OFFSET UNITYSDK_OFFSET(0x1E7ACAD0)

namespace offsets {
struct PBCICJEPDFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38697u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLIFOHHIKKO = 0x10u;
    static constexpr ::std::size_t kField_DKIAEHNNLFL = 0x18u;
    static constexpr ::std::size_t kField_HHLICGLCEMJ = 0x20u;
    static constexpr ::std::size_t kField_HDPPBJEILKE = 0x28u;
    static constexpr ::std::size_t kField_HDJAJMBHLJF = 0x2Cu;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7AB310u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E7AB510u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E7AC3D0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_AGPFJFIJOFG = 0x1E7AC460u;
    static constexpr ::std::uintptr_t kRva_MNLKLIAIMMI = 0x1E7AC4B0u;
    static constexpr int kSlot_MNLKLIAIMMI = 6;
    static constexpr ::std::uintptr_t kRva_PEGIMBMFBBH = 0x1E7AC570u;
    static constexpr int kSlot_PEGIMBMFBBH = 7;
    static constexpr ::std::uintptr_t kRva_IFFADFFBDFM = 0x1E7AC790u;
    static constexpr int kSlot_IFFADFFBDFM = 8;
    static constexpr ::std::uintptr_t kRva_HJPKGKMMPCO = 0x1E7AC7E0u;
    static constexpr int kSlot_HJPKGKMMPCO = 9;
    static constexpr ::std::uintptr_t kRva_LGOCFOGJFIO = 0x1E7AC2C0u;
    static constexpr ::std::uintptr_t kRva_IPKJLNGBPBF = 0x1E7AC870u;
    static constexpr ::std::uintptr_t kRva_NMFFHFDCGGB = 0x1E7ABF50u;
    static constexpr ::std::uintptr_t kRva_OAGCHJAJOCF = 0x1E7ABA90u;
    static constexpr ::std::uintptr_t kRva_GLOKCFDHAGC = 0x1E7ACAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBCICJEPDFC_TypeDefinitionIndex = 38697u;
#pragma pack(push, 1)
class PBCICJEPDFC : public ::Il2CppObject {
public:
    using EFNPHFJJNCP = ::PBCICJEPDFC__EFNPHFJJNCP;
    ::RPG::GameCore::TeamTowersRaceModeConfig* OLIFOHHIKKO; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::PBCICJEPDFC__EFNPHFJJNCP*>* DKIAEHNNLFL; // 0x18
    ::BDPDNAECJII* HHLICGLCEMJ; // 0x20
    ::System::Single HDPPBJEILKE; // 0x28
    ::System::UInt32 HDJAJMBHLJF; // 0x2C
    ::System::Boolean HKOPHLNFBIO; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersRaceModeConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7AB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDPDNAECJII* a1, ::RPG::GameCore::TeamTowersRaceModeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersRaceModeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E7AB510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E7AC3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AGPFJFIJOFG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGPFJFIJOFG { static constexpr ::std::uintptr_t rva = 0x1E7AC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPFJFIJOFG"; using Fn = Fn_AGPFJFIJOFG; };
    ::System::Void AGPFJFIJOFG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_AGPFJFIJOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_AGPFJFIJOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNLKLIAIMMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNLKLIAIMMI { static constexpr ::std::uintptr_t rva = 0x1E7AC4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNLKLIAIMMI"; using Fn = Fn_MNLKLIAIMMI; };
    ::System::Void MNLKLIAIMMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_MNLKLIAIMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_MNLKLIAIMMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MNLKLIAIMMI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PEGIMBMFBBH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEGIMBMFBBH { static constexpr ::std::uintptr_t rva = 0x1E7AC570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PEGIMBMFBBH"; using Fn = Fn_PEGIMBMFBBH; };
    ::System::Void PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_PEGIMBMFBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_PEGIMBMFBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IFFADFFBDFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFFADFFBDFM { static constexpr ::std::uintptr_t rva = 0x1E7AC790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFFADFFBDFM"; using Fn = Fn_IFFADFFBDFM; };
    ::System::Void IFFADFFBDFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_IFFADFFBDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_IFFADFFBDFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IFFADFFBDFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HJPKGKMMPCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPKGKMMPCO { static constexpr ::std::uintptr_t rva = 0x1E7AC7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HJPKGKMMPCO"; using Fn = Fn_HJPKGKMMPCO; };
    ::System::Void HJPKGKMMPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_HJPKGKMMPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_HJPKGKMMPCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HJPKGKMMPCO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGOCFOGJFIO = ::System::Void (*)(void*, ::System::UInt32, ::PBCICJEPDFC__EFNPHFJJNCP*, const ::MethodInfo*);
    struct Hook_LGOCFOGJFIO { static constexpr ::std::uintptr_t rva = 0x1E7AC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOCFOGJFIO"; using Fn = Fn_LGOCFOGJFIO; };
    ::System::Void LGOCFOGJFIO(::System::UInt32 a1, ::PBCICJEPDFC__EFNPHFJJNCP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_LGOCFOGJFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PBCICJEPDFC__EFNPHFJJNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_LGOCFOGJFIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPKJLNGBPBF = ::System::Void (*)(void*, ::PBCICJEPDFC__EFNPHFJJNCP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPKJLNGBPBF { static constexpr ::std::uintptr_t rva = 0x1E7AC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKJLNGBPBF"; using Fn = Fn_IPKJLNGBPBF; };
    ::System::Void IPKJLNGBPBF(::PBCICJEPDFC__EFNPHFJJNCP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_IPKJLNGBPBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBCICJEPDFC__EFNPHFJJNCP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_IPKJLNGBPBF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMFFHFDCGGB = ::System::Void (*)(void*, ::System::UInt32, ::PBCICJEPDFC__EFNPHFJJNCP*, const ::MethodInfo*);
    struct Hook_NMFFHFDCGGB { static constexpr ::std::uintptr_t rva = 0x1E7ABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMFFHFDCGGB"; using Fn = Fn_NMFFHFDCGGB; };
    ::System::Void NMFFHFDCGGB(::System::UInt32 a1, ::PBCICJEPDFC__EFNPHFJJNCP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_NMFFHFDCGGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PBCICJEPDFC__EFNPHFJJNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_NMFFHFDCGGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAGCHJAJOCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAGCHJAJOCF { static constexpr ::std::uintptr_t rva = 0x1E7ABA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGCHJAJOCF"; using Fn = Fn_OAGCHJAJOCF; };
    ::System::Void OAGCHJAJOCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_OAGCHJAJOCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_OAGCHJAJOCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLOKCFDHAGC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GLOKCFDHAGC { static constexpr ::std::uintptr_t rva = 0x1E7ACAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOKCFDHAGC"; using Fn = Fn_GLOKCFDHAGC; };
    ::System::Void GLOKCFDHAGC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCICJEPDFC_GLOKCFDHAGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCICJEPDFC_GLOKCFDHAGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBCICJEPDFC) == 0x38, "PBCICJEPDFC size mismatch");
static_assert(offsetof(PBCICJEPDFC, OLIFOHHIKKO) == 0x10, "PBCICJEPDFC.OLIFOHHIKKO offset mismatch");
static_assert(offsetof(PBCICJEPDFC, DKIAEHNNLFL) == 0x18, "PBCICJEPDFC.DKIAEHNNLFL offset mismatch");
static_assert(offsetof(PBCICJEPDFC, HHLICGLCEMJ) == 0x20, "PBCICJEPDFC.HHLICGLCEMJ offset mismatch");
static_assert(offsetof(PBCICJEPDFC, HDPPBJEILKE) == 0x28, "PBCICJEPDFC.HDPPBJEILKE offset mismatch");
static_assert(offsetof(PBCICJEPDFC, HDJAJMBHLJF) == 0x2C, "PBCICJEPDFC.HDJAJMBHLJF offset mismatch");
static_assert(offsetof(PBCICJEPDFC, HKOPHLNFBIO) == 0x30, "PBCICJEPDFC.HKOPHLNFBIO offset mismatch");
UNITYSDK_DIAG_POP
