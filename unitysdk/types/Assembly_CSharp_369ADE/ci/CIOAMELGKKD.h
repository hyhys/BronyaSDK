#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"

#define CIOAMELGKKD_CTOR_OFFSET UNITYSDK_OFFSET(0xE563300)
#define CIOAMELGKKD_IGODEOMPCIO_OFFSET UNITYSDK_OFFSET(0xE5629E0)
#define CIOAMELGKKD_BFKFPEIKIJA_OFFSET UNITYSDK_OFFSET(0xE5629F0)
#define CIOAMELGKKD_KDKHFPABAGG_OFFSET UNITYSDK_OFFSET(0xE562A00)
#define CIOAMELGKKD_IKKBEJFMBHE_OFFSET UNITYSDK_OFFSET(0xE562A10)
#define CIOAMELGKKD_LHHMBFKPHOB_OFFSET UNITYSDK_OFFSET(0xE562A20)
#define CIOAMELGKKD_DFMOKEDHBGO_OFFSET UNITYSDK_OFFSET(0xE562AA0)
#define CIOAMELGKKD_KDJPPMKIJDD_OFFSET UNITYSDK_OFFSET(0xE562B40)
#define CIOAMELGKKD_GBCEPHJFKBC_OFFSET UNITYSDK_OFFSET(0xE562C10)
#define CIOAMELGKKD_GEILJJBACEL_OFFSET UNITYSDK_OFFSET(0xE562CD0)
#define CIOAMELGKKD_BCPECBDJGEB_OFFSET UNITYSDK_OFFSET(0xE562D90)
#define CIOAMELGKKD_COPLDAFKKKF_OFFSET UNITYSDK_OFFSET(0xE562F20)
#define CIOAMELGKKD_LNNFGKAILHN_OFFSET UNITYSDK_OFFSET(0xE563060)
#define CIOAMELGKKD_ECABFGDNIBL_OFFSET UNITYSDK_OFFSET(0xE5630C0)
#define CIOAMELGKKD_EEDCIAEEDDA_OFFSET UNITYSDK_OFFSET(0xE563170)
#define CIOAMELGKKD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE563220)
#define CIOAMELGKKD_ILFGAEHFBIO_OFFSET UNITYSDK_OFFSET(0xE562E60)

namespace offsets {
struct CIOAMELGKKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53960u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APLIAKDBNIG = 0x10u;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x18u;
    static constexpr ::std::size_t kField_ELAIODHDODB = 0x20u;
    static constexpr ::std::size_t kField_JHMDJPJIKJM = 0x28u;
    static constexpr ::std::size_t kField_KKMJKMOKJPN = 0x30u;
    static constexpr ::std::size_t kField_IAFJPHNGDAE = 0x38u;
    static constexpr ::std::size_t kField_PPLBLKHDHJG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE563300u;
    static constexpr ::std::uintptr_t kRva_IGODEOMPCIO = 0xE5629E0u;
    static constexpr ::std::uintptr_t kRva_BFKFPEIKIJA = 0xE5629F0u;
    static constexpr ::std::uintptr_t kRva_KDKHFPABAGG = 0xE562A00u;
    static constexpr ::std::uintptr_t kRva_IKKBEJFMBHE = 0xE562A10u;
    static constexpr ::std::uintptr_t kRva_LHHMBFKPHOB = 0xE562A20u;
    static constexpr ::std::uintptr_t kRva_DFMOKEDHBGO = 0xE562AA0u;
    static constexpr ::std::uintptr_t kRva_KDJPPMKIJDD = 0xE562B40u;
    static constexpr ::std::uintptr_t kRva_GBCEPHJFKBC = 0xE562C10u;
    static constexpr ::std::uintptr_t kRva_GEILJJBACEL = 0xE562CD0u;
    static constexpr ::std::uintptr_t kRva_BCPECBDJGEB = 0xE562D90u;
    static constexpr ::std::uintptr_t kRva_COPLDAFKKKF = 0xE562F20u;
    static constexpr ::std::uintptr_t kRva_LNNFGKAILHN = 0xE563060u;
    static constexpr ::std::uintptr_t kRva_ECABFGDNIBL = 0xE5630C0u;
    static constexpr ::std::uintptr_t kRva_EEDCIAEEDDA = 0xE563170u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE563220u;
    static constexpr ::std::uintptr_t kRva_ILFGAEHFBIO = 0xE562E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIOAMELGKKD_TypeDefinitionIndex = 53960u;
#pragma pack(push, 1)
class CIOAMELGKKD : public ::Il2CppObject {
public:
    ::Il2CppList<::KHEFLMCICBH>* APLIAKDBNIG; // 0x10
    ::Il2CppList<::KHEFLMCICBH>* ABAJIOEFDFB; // 0x18
    ::Il2CppList<::JFHPPDGNPMF>* ELAIODHDODB; // 0x20
    ::Il2CppObject* JHMDJPJIKJM; // 0x28
    ::Il2CppObject* KKMJKMOKJPN; // 0x30
    ::Il2CppList<::KHEFLMCICBH>* IAFJPHNGDAE; // 0x38
    ::Il2CppObject* PPLBLKHDHJG; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE563300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGODEOMPCIO = ::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*);
    struct Hook_IGODEOMPCIO { static constexpr ::std::uintptr_t rva = 0xE5629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGODEOMPCIO"; using Fn = Fn_IGODEOMPCIO; };
    ::Il2CppList<::KHEFLMCICBH>* IGODEOMPCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_IGODEOMPCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_IGODEOMPCIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFKFPEIKIJA = ::Il2CppList<::JFHPPDGNPMF>* (*)(void*, const ::MethodInfo*);
    struct Hook_BFKFPEIKIJA { static constexpr ::std::uintptr_t rva = 0xE5629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKFPEIKIJA"; using Fn = Fn_BFKFPEIKIJA; };
    ::Il2CppList<::JFHPPDGNPMF>* BFKFPEIKIJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_BFKFPEIKIJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JFHPPDGNPMF>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_BFKFPEIKIJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDKHFPABAGG = ::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*);
    struct Hook_KDKHFPABAGG { static constexpr ::std::uintptr_t rva = 0xE562A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKHFPABAGG"; using Fn = Fn_KDKHFPABAGG; };
    ::Il2CppList<::KHEFLMCICBH>* KDKHFPABAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_KDKHFPABAGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_KDKHFPABAGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKKBEJFMBHE = ::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*);
    struct Hook_IKKBEJFMBHE { static constexpr ::std::uintptr_t rva = 0xE562A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKBEJFMBHE"; using Fn = Fn_IKKBEJFMBHE; };
    ::Il2CppList<::KHEFLMCICBH>* IKKBEJFMBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_IKKBEJFMBHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KHEFLMCICBH>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_IKKBEJFMBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHHMBFKPHOB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LHHMBFKPHOB { static constexpr ::std::uintptr_t rva = 0xE562A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHMBFKPHOB"; using Fn = Fn_LHHMBFKPHOB; };
    ::System::Int32 LHHMBFKPHOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_LHHMBFKPHOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_LHHMBFKPHOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFMOKEDHBGO = ::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_DFMOKEDHBGO { static constexpr ::std::uintptr_t rva = 0xE562AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMOKEDHBGO"; using Fn = Fn_DFMOKEDHBGO; };
    ::System::Void DFMOKEDHBGO(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_DFMOKEDHBGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_DFMOKEDHBGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDJPPMKIJDD = ::System::Void (*)(void*, ::JFHPPDGNPMF*, const ::MethodInfo*);
    struct Hook_KDJPPMKIJDD { static constexpr ::std::uintptr_t rva = 0xE562B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJPPMKIJDD"; using Fn = Fn_KDJPPMKIJDD; };
    ::System::Void KDJPPMKIJDD(::JFHPPDGNPMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_KDJPPMKIJDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFHPPDGNPMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_KDJPPMKIJDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBCEPHJFKBC = ::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_GBCEPHJFKBC { static constexpr ::std::uintptr_t rva = 0xE562C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCEPHJFKBC"; using Fn = Fn_GBCEPHJFKBC; };
    ::System::Void GBCEPHJFKBC(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_GBCEPHJFKBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_GBCEPHJFKBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEILJJBACEL = ::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_GEILJJBACEL { static constexpr ::std::uintptr_t rva = 0xE562CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEILJJBACEL"; using Fn = Fn_GEILJJBACEL; };
    ::System::Void GEILJJBACEL(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_GEILJJBACEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_GEILJJBACEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCPECBDJGEB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCPECBDJGEB { static constexpr ::std::uintptr_t rva = 0xE562D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPECBDJGEB"; using Fn = Fn_BCPECBDJGEB; };
    ::System::Boolean BCPECBDJGEB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_BCPECBDJGEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_BCPECBDJGEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPLDAFKKKF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_COPLDAFKKKF { static constexpr ::std::uintptr_t rva = 0xE562F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPLDAFKKKF"; using Fn = Fn_COPLDAFKKKF; };
    ::System::Void COPLDAFKKKF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_COPLDAFKKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_COPLDAFKKKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNNFGKAILHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNFGKAILHN { static constexpr ::std::uintptr_t rva = 0xE563060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNFGKAILHN"; using Fn = Fn_LNNFGKAILHN; };
    ::System::Void LNNFGKAILHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_LNNFGKAILHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_LNNFGKAILHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECABFGDNIBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECABFGDNIBL { static constexpr ::std::uintptr_t rva = 0xE5630C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECABFGDNIBL"; using Fn = Fn_ECABFGDNIBL; };
    ::System::Void ECABFGDNIBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_ECABFGDNIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_ECABFGDNIBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEDCIAEEDDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEDCIAEEDDA { static constexpr ::std::uintptr_t rva = 0xE563170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDCIAEEDDA"; using Fn = Fn_EEDCIAEEDDA; };
    ::System::Void EEDCIAEEDDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_EEDCIAEEDDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_EEDCIAEEDDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE563220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFGAEHFBIO = ::System::Void (*)(::Il2CppList<::KHEFLMCICBH>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILFGAEHFBIO { static constexpr ::std::uintptr_t rva = 0xE562E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFGAEHFBIO"; using Fn = Fn_ILFGAEHFBIO; };
    static ::System::Void ILFGAEHFBIO(::Il2CppList<::KHEFLMCICBH>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOAMELGKKD_ILFGAEHFBIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::KHEFLMCICBH>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOAMELGKKD_ILFGAEHFBIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIOAMELGKKD) == 0x48, "CIOAMELGKKD size mismatch");
static_assert(offsetof(CIOAMELGKKD, APLIAKDBNIG) == 0x10, "CIOAMELGKKD.APLIAKDBNIG offset mismatch");
static_assert(offsetof(CIOAMELGKKD, ABAJIOEFDFB) == 0x18, "CIOAMELGKKD.ABAJIOEFDFB offset mismatch");
static_assert(offsetof(CIOAMELGKKD, ELAIODHDODB) == 0x20, "CIOAMELGKKD.ELAIODHDODB offset mismatch");
static_assert(offsetof(CIOAMELGKKD, JHMDJPJIKJM) == 0x28, "CIOAMELGKKD.JHMDJPJIKJM offset mismatch");
static_assert(offsetof(CIOAMELGKKD, KKMJKMOKJPN) == 0x30, "CIOAMELGKKD.KKMJKMOKJPN offset mismatch");
static_assert(offsetof(CIOAMELGKKD, IAFJPHNGDAE) == 0x38, "CIOAMELGKKD.IAFJPHNGDAE offset mismatch");
static_assert(offsetof(CIOAMELGKKD, PPLBLKHDHJG) == 0x40, "CIOAMELGKKD.PPLBLKHDHJG offset mismatch");
UNITYSDK_DIAG_POP
