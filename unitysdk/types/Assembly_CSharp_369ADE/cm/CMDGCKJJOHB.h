#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMDGCKJJOHB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE940)
#define CMDGCKJJOHB_NMEJKDGBIIF_OFFSET UNITYSDK_OFFSET(0xFE950)
#define CMDGCKJJOHB_NPBFFPBMMDK_OFFSET UNITYSDK_OFFSET(0xFE9B0)
#define CMDGCKJJOHB_ODKABENFNJP_OFFSET UNITYSDK_OFFSET(0xFEA10)
#define CMDGCKJJOHB_PKBENHNGMJG_OFFSET UNITYSDK_OFFSET(0xFEA20)
#define CMDGCKJJOHB_JCFPLMINGND_OFFSET UNITYSDK_OFFSET(0xFEA80)
#define CMDGCKJJOHB_OAJCBONOFBI_OFFSET UNITYSDK_OFFSET(0xFEA90)
#define CMDGCKJJOHB_LLDGMDNKGEB_OFFSET UNITYSDK_OFFSET(0xFEAF0)
#define CMDGCKJJOHB_FMLIIDJNNLO_OFFSET UNITYSDK_OFFSET(0xFEB70)
#define CMDGCKJJOHB_NNALBLJGOBC_OFFSET UNITYSDK_OFFSET(0xFEB80)
#define CMDGCKJJOHB_HOKAOFHNFKD_OFFSET UNITYSDK_OFFSET(0xED702F0)

namespace offsets {
struct CMDGCKJJOHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86284u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x0u;
    static constexpr ::std::size_t kField_JPHFNNENPPM = 0x1u;
    static constexpr ::std::size_t kField_CNOIJLDFNHL = 0x2u;
    static constexpr ::std::size_t kField_PJIPOBFFABD = 0x3u;
    static constexpr ::std::size_t kField_ECIGCFBEBOA = 0x4u;
    static constexpr ::std::size_t kField_GPFELBBEHGJ = 0x5u;
    static constexpr ::std::size_t kField_JKPPBJNNLGK = 0x6u;
    static constexpr ::std::size_t kField_GKCCGKDABOO = 0x7u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE940u;
    static constexpr ::std::uintptr_t kRva_NMEJKDGBIIF = 0xFE950u;
    static constexpr ::std::uintptr_t kRva_NPBFFPBMMDK = 0xFE9B0u;
    static constexpr ::std::uintptr_t kRva_ODKABENFNJP = 0xFEA10u;
    static constexpr ::std::uintptr_t kRva_PKBENHNGMJG = 0xFEA20u;
    static constexpr ::std::uintptr_t kRva_JCFPLMINGND = 0xFEA80u;
    static constexpr ::std::uintptr_t kRva_OAJCBONOFBI = 0xFEA90u;
    static constexpr ::std::uintptr_t kRva_LLDGMDNKGEB = 0xFEAF0u;
    static constexpr ::std::uintptr_t kRva_FMLIIDJNNLO = 0xFEB70u;
    static constexpr ::std::uintptr_t kRva_NNALBLJGOBC = 0xFEB80u;
    static constexpr ::std::uintptr_t kRva_HOKAOFHNFKD = 0xED702F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMDGCKJJOHB_TypeDefinitionIndex = 86284u;
#pragma pack(push, 1)
struct CMDGCKJJOHB {
    ::System::Boolean PPIGLCIEIIM; // 0x0
    ::System::Boolean JPHFNNENPPM; // 0x1
    ::System::Boolean CNOIJLDFNHL; // 0x2
    ::System::Boolean PJIPOBFFABD; // 0x3
    ::System::Boolean ECIGCFBEBOA; // 0x4
    ::System::Boolean GPFELBBEHGJ; // 0x5
    ::System::Boolean JKPPBJNNLGK; // 0x6
    ::System::Boolean GKCCGKDABOO; // 0x7
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IBAFOFCGIJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBAFOFCGIJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBAFOFCGIJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMEJKDGBIIF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMEJKDGBIIF { static constexpr ::std::uintptr_t rva = 0xFE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMEJKDGBIIF"; using Fn = Fn_NMEJKDGBIIF; };
    ::System::Boolean NMEJKDGBIIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_NMEJKDGBIIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_NMEJKDGBIIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBFFPBMMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPBFFPBMMDK { static constexpr ::std::uintptr_t rva = 0xFE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBFFPBMMDK"; using Fn = Fn_NPBFFPBMMDK; };
    ::System::Boolean NPBFFPBMMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_NPBFFPBMMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_NPBFFPBMMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKABENFNJP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODKABENFNJP { static constexpr ::std::uintptr_t rva = 0xFEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKABENFNJP"; using Fn = Fn_ODKABENFNJP; };
    ::System::Boolean ODKABENFNJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_ODKABENFNJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_ODKABENFNJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKBENHNGMJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKBENHNGMJG { static constexpr ::std::uintptr_t rva = 0xFEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBENHNGMJG"; using Fn = Fn_PKBENHNGMJG; };
    ::System::Boolean PKBENHNGMJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_PKBENHNGMJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_PKBENHNGMJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCFPLMINGND = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCFPLMINGND { static constexpr ::std::uintptr_t rva = 0xFEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFPLMINGND"; using Fn = Fn_JCFPLMINGND; };
    ::System::Boolean JCFPLMINGND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_JCFPLMINGND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_JCFPLMINGND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAJCBONOFBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OAJCBONOFBI { static constexpr ::std::uintptr_t rva = 0xFEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJCBONOFBI"; using Fn = Fn_OAJCBONOFBI; };
    ::System::Boolean OAJCBONOFBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_OAJCBONOFBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_OAJCBONOFBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLDGMDNKGEB = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLDGMDNKGEB { static constexpr ::std::uintptr_t rva = 0xFEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDGMDNKGEB"; using Fn = Fn_LLDGMDNKGEB; };
    ::System::Boolean LLDGMDNKGEB(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_LLDGMDNKGEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_LLDGMDNKGEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMLIIDJNNLO = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_FMLIIDJNNLO { static constexpr ::std::uintptr_t rva = 0xFEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLIIDJNNLO"; using Fn = Fn_FMLIIDJNNLO; };
    ::System::Boolean FMLIIDJNNLO(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_FMLIIDJNNLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_FMLIIDJNNLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNALBLJGOBC = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_NNALBLJGOBC { static constexpr ::std::uintptr_t rva = 0xFEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNALBLJGOBC"; using Fn = Fn_NNALBLJGOBC; };
    ::System::Boolean NNALBLJGOBC(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_NNALBLJGOBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_NNALBLJGOBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOKAOFHNFKD = ::System::Boolean (*)(::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HOKAOFHNFKD { static constexpr ::std::uintptr_t rva = 0xED702F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKAOFHNFKD"; using Fn = Fn_HOKAOFHNFKD; };
    static ::System::Boolean HOKAOFHNFKD(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDGCKJJOHB_HOKAOFHNFKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDGCKJJOHB_HOKAOFHNFKD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMDGCKJJOHB) == 0x8, "CMDGCKJJOHB size mismatch");
static_assert(offsetof(CMDGCKJJOHB, PPIGLCIEIIM) == 0x0, "CMDGCKJJOHB.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, JPHFNNENPPM) == 0x1, "CMDGCKJJOHB.JPHFNNENPPM offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, CNOIJLDFNHL) == 0x2, "CMDGCKJJOHB.CNOIJLDFNHL offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, PJIPOBFFABD) == 0x3, "CMDGCKJJOHB.PJIPOBFFABD offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, ECIGCFBEBOA) == 0x4, "CMDGCKJJOHB.ECIGCFBEBOA offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, GPFELBBEHGJ) == 0x5, "CMDGCKJJOHB.GPFELBBEHGJ offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, JKPPBJNNLGK) == 0x6, "CMDGCKJJOHB.JKPPBJNNLGK offset mismatch");
static_assert(offsetof(CMDGCKJJOHB, GKCCGKDABOO) == 0x7, "CMDGCKJJOHB.GKCCGKDABOO offset mismatch");
UNITYSDK_DIAG_POP
