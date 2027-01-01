#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHKGLKKPEEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C18F0)
#define JHKGLKKPEEA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0C2CC0)
#define JHKGLKKPEEA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC0C1920)
#define JHKGLKKPEEA_FKMICKJCAGP_OFFSET UNITYSDK_OFFSET(0xC0C1F00)
#define JHKGLKKPEEA_DOBDDCPIIMO_OFFSET UNITYSDK_OFFSET(0xC0C20B0)
#define JHKGLKKPEEA_MPLNNPENCFD_OFFSET UNITYSDK_OFFSET(0xC0C22C0)
#define JHKGLKKPEEA_POBPKBIKBFE_OFFSET UNITYSDK_OFFSET(0xC0C2540)
#define JHKGLKKPEEA_BFGAOBMCICG_OFFSET UNITYSDK_OFFSET(0xC0C2940)
#define JHKGLKKPEEA_LNALFPDDFMB_OFFSET UNITYSDK_OFFSET(0xC0C2990)
#define JHKGLKKPEEA_FLPGOMNHJGE_OFFSET UNITYSDK_OFFSET(0xC0C2B10)
#define JHKGLKKPEEA_LPOOBBLGMLE_OFFSET UNITYSDK_OFFSET(0xC0C1A80)
#define JHKGLKKPEEA_CDAHCOEAFNJ_OFFSET UNITYSDK_OFFSET(0xC0C2180)
#define JHKGLKKPEEA_DJFGBGCEPIC_OFFSET UNITYSDK_OFFSET(0xC0C1C20)
#define JHKGLKKPEEA_OPHBOMBELGI_OFFSET UNITYSDK_OFFSET(0xC0C2C50)
#define JHKGLKKPEEA_IKMLELJFBMF_OFFSET UNITYSDK_OFFSET(0xC0C2870)
#define JHKGLKKPEEA_MIMFLAMAOLG_OFFSET UNITYSDK_OFFSET(0xC0C1A10)

namespace offsets {
struct JHKGLKKPEEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_MBIHNLGCDOF = 0x20u;
    static constexpr ::std::size_t kField_FOCFBOADBNJ = 0x24u;
    static constexpr ::std::uint32_t kStatic_FONLBOMPGJL = 0x78D30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C18F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0C2CC0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC0C1920u;
    static constexpr ::std::uintptr_t kRva_FKMICKJCAGP = 0xC0C1F00u;
    static constexpr ::std::uintptr_t kRva_DOBDDCPIIMO = 0xC0C20B0u;
    static constexpr ::std::uintptr_t kRva_MPLNNPENCFD = 0xC0C22C0u;
    static constexpr ::std::uintptr_t kRva_POBPKBIKBFE = 0xC0C2540u;
    static constexpr ::std::uintptr_t kRva_BFGAOBMCICG = 0xC0C2940u;
    static constexpr ::std::uintptr_t kRva_LNALFPDDFMB = 0xC0C2990u;
    static constexpr ::std::uintptr_t kRva_FLPGOMNHJGE = 0xC0C2B10u;
    static constexpr ::std::uintptr_t kRva_LPOOBBLGMLE = 0xC0C1A80u;
    static constexpr ::std::uintptr_t kRva_CDAHCOEAFNJ = 0xC0C2180u;
    static constexpr ::std::uintptr_t kRva_DJFGBGCEPIC = 0xC0C1C20u;
    static constexpr ::std::uintptr_t kRva_OPHBOMBELGI = 0xC0C2C50u;
    static constexpr ::std::uintptr_t kRva_IKMLELJFBMF = 0xC0C2870u;
    static constexpr ::std::uintptr_t kRva_MIMFLAMAOLG = 0xC0C1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHKGLKKPEEA_TypeDefinitionIndex = 81452u;
#pragma pack(push, 1)
class JHKGLKKPEEA : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::System::Single MBIHNLGCDOF; // 0x20
    ::System::Single FOCFBOADBNJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_FONLBOMPGJL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(JHKGLKKPEEA_TypeDefinitionIndex, 0x78D30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0C2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC0C1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKMICKJCAGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKMICKJCAGP { static constexpr ::std::uintptr_t rva = 0xC0C1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMICKJCAGP"; using Fn = Fn_FKMICKJCAGP; };
    ::System::Void FKMICKJCAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_FKMICKJCAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_FKMICKJCAGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOBDDCPIIMO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DOBDDCPIIMO { static constexpr ::std::uintptr_t rva = 0xC0C20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBDDCPIIMO"; using Fn = Fn_DOBDDCPIIMO; };
    ::System::Void DOBDDCPIIMO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_DOBDDCPIIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_DOBDDCPIIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPLNNPENCFD = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MPLNNPENCFD { static constexpr ::std::uintptr_t rva = 0xC0C22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLNNPENCFD"; using Fn = Fn_MPLNNPENCFD; };
    ::System::Boolean MPLNNPENCFD(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_MPLNNPENCFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_MPLNNPENCFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POBPKBIKBFE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POBPKBIKBFE { static constexpr ::std::uintptr_t rva = 0xC0C2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBPKBIKBFE"; using Fn = Fn_POBPKBIKBFE; };
    ::System::Boolean POBPKBIKBFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_POBPKBIKBFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_POBPKBIKBFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFGAOBMCICG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFGAOBMCICG { static constexpr ::std::uintptr_t rva = 0xC0C2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGAOBMCICG"; using Fn = Fn_BFGAOBMCICG; };
    ::System::Boolean BFGAOBMCICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_BFGAOBMCICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_BFGAOBMCICG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNALFPDDFMB = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_LNALFPDDFMB { static constexpr ::std::uintptr_t rva = 0xC0C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNALFPDDFMB"; using Fn = Fn_LNALFPDDFMB; };
    ::System::Boolean LNALFPDDFMB(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_LNALFPDDFMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_LNALFPDDFMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLPGOMNHJGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLPGOMNHJGE { static constexpr ::std::uintptr_t rva = 0xC0C2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPGOMNHJGE"; using Fn = Fn_FLPGOMNHJGE; };
    ::System::Void FLPGOMNHJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_FLPGOMNHJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_FLPGOMNHJGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPOOBBLGMLE = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPOOBBLGMLE { static constexpr ::std::uintptr_t rva = 0xC0C1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOOBBLGMLE"; using Fn = Fn_LPOOBBLGMLE; };
    ::System::Void LPOOBBLGMLE(::LPHINGPIEAJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_LPOOBBLGMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_LPOOBBLGMLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDAHCOEAFNJ = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_CDAHCOEAFNJ { static constexpr ::std::uintptr_t rva = 0xC0C2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDAHCOEAFNJ"; using Fn = Fn_CDAHCOEAFNJ; };
    ::System::Boolean CDAHCOEAFNJ(::LPHINGPIEAJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_CDAHCOEAFNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_CDAHCOEAFNJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJFGBGCEPIC = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_DJFGBGCEPIC { static constexpr ::std::uintptr_t rva = 0xC0C1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFGBGCEPIC"; using Fn = Fn_DJFGBGCEPIC; };
    ::System::Void DJFGBGCEPIC(::LPHINGPIEAJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_DJFGBGCEPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_DJFGBGCEPIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPHBOMBELGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPHBOMBELGI { static constexpr ::std::uintptr_t rva = 0xC0C2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPHBOMBELGI"; using Fn = Fn_OPHBOMBELGI; };
    ::System::Boolean OPHBOMBELGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_OPHBOMBELGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_OPHBOMBELGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKMLELJFBMF = ::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKMLELJFBMF { static constexpr ::std::uintptr_t rva = 0xC0C2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMLELJFBMF"; using Fn = Fn_IKMLELJFBMF; };
    ::LPHINGPIEAJ* IKMLELJFBMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_IKMLELJFBMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_IKMLELJFBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIMFLAMAOLG = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MIMFLAMAOLG { static constexpr ::std::uintptr_t rva = 0xC0C1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMFLAMAOLG"; using Fn = Fn_MIMFLAMAOLG; };
    ::LPHINGPIEAJ* MIMFLAMAOLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKGLKKPEEA_MIMFLAMAOLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKGLKKPEEA_MIMFLAMAOLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHKGLKKPEEA) == 0x28, "JHKGLKKPEEA size mismatch");
static_assert(offsetof(JHKGLKKPEEA, EEFMDEHLLFI) == 0x10, "JHKGLKKPEEA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JHKGLKKPEEA, PDENFEFCAGN) == 0x18, "JHKGLKKPEEA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JHKGLKKPEEA, MBIHNLGCDOF) == 0x20, "JHKGLKKPEEA.MBIHNLGCDOF offset mismatch");
static_assert(offsetof(JHKGLKKPEEA, FOCFBOADBNJ) == 0x24, "JHKGLKKPEEA.FOCFBOADBNJ offset mismatch");
UNITYSDK_DIAG_POP
