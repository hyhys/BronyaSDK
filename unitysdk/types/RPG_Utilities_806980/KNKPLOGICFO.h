#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/KNKPLOGICFO__TimingMode.h"

#define KNKPLOGICFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB1B90)
#define KNKPLOGICFO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x20DB1BA0)
#define KNKPLOGICFO_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x20DB1D50)
#define KNKPLOGICFO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x20DB1D90)
#define KNKPLOGICFO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20DB2040)
#define KNKPLOGICFO_JLANKNHFKCN_OFFSET_2 UNITYSDK_OFFSET(0x20DB1F60)
#define KNKPLOGICFO_DGFPGHDBHEO_OFFSET UNITYSDK_OFFSET(0x20DB1DF0)
#define KNKPLOGICFO_IMDMIPDAPHH_OFFSET UNITYSDK_OFFSET(0x20DB1C00)
#define KNKPLOGICFO_JJBLMDLEOLM_OFFSET UNITYSDK_OFFSET(0x20DB20C0)
#define KNKPLOGICFO_IIADCPNFCGP_OFFSET UNITYSDK_OFFSET(0x20DB20D0)
#define KNKPLOGICFO_OHGHKKHLCPD_OFFSET UNITYSDK_OFFSET(0x20DB2150)
#define KNKPLOGICFO_OCNMIGCDPLN_OFFSET UNITYSDK_OFFSET(0x20DB2160)
#define KNKPLOGICFO_LPDOKPMILBA_OFFSET UNITYSDK_OFFSET(0x20DB21E0)
#define KNKPLOGICFO_LNENKMEHNFI_OFFSET UNITYSDK_OFFSET(0x20DB21F0)
#define KNKPLOGICFO_BCKKLJNILIB_OFFSET UNITYSDK_OFFSET(0x20DB2200)
#define KNKPLOGICFO_OIGLFKLNHDJ_OFFSET UNITYSDK_OFFSET(0x20DB2210)
#define KNKPLOGICFO_LBNCGEDIKEA_OFFSET UNITYSDK_OFFSET(0x20DB2220)

namespace offsets {
struct KNKPLOGICFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37011u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHFNNDPKDMK = 0x10u;
    static constexpr ::std::size_t kField_CLCPFHNMMKC = 0x18u;
    static constexpr ::std::size_t kField_HGLNIHAKLOA = 0x20u;
    static constexpr ::std::size_t kField_HHINGCOFADB = 0x28u;
    static constexpr ::std::size_t kField_EEMMOONKNGN = 0x2Cu;
    static constexpr ::std::size_t kField_DLPEGGFADPG = 0x30u;
    static constexpr ::std::size_t kField_CIDDDEAMGMN = 0x34u;
    static constexpr ::std::size_t kField_OLEIDKBKEOE = 0x38u;
    static constexpr ::std::size_t kField_GKOHAHKIMGN = 0x3Cu;
    static constexpr ::std::size_t kField_CFPNPCHCHAI = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB1B90u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x20DB1BA0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x20DB1D50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x20DB1D90u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20DB2040u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN_2 = 0x20DB1F60u;
    static constexpr ::std::uintptr_t kRva_DGFPGHDBHEO = 0x20DB1DF0u;
    static constexpr ::std::uintptr_t kRva_IMDMIPDAPHH = 0x20DB1C00u;
    static constexpr ::std::uintptr_t kRva_JJBLMDLEOLM = 0x20DB20C0u;
    static constexpr ::std::uintptr_t kRva_IIADCPNFCGP = 0x20DB20D0u;
    static constexpr ::std::uintptr_t kRva_OHGHKKHLCPD = 0x20DB2150u;
    static constexpr ::std::uintptr_t kRva_OCNMIGCDPLN = 0x20DB2160u;
    static constexpr ::std::uintptr_t kRva_LPDOKPMILBA = 0x20DB21E0u;
    static constexpr ::std::uintptr_t kRva_LNENKMEHNFI = 0x20DB21F0u;
    static constexpr ::std::uintptr_t kRva_BCKKLJNILIB = 0x20DB2200u;
    static constexpr ::std::uintptr_t kRva_OIGLFKLNHDJ = 0x20DB2210u;
    static constexpr ::std::uintptr_t kRva_LBNCGEDIKEA = 0x20DB2220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKPLOGICFO_TypeDefinitionIndex = 37011u;
#pragma pack(push, 1)
class KNKPLOGICFO : public ::Il2CppObject {
public:
    using TimingMode = ::KNKPLOGICFO__TimingMode;
    ::Il2CppObject* GHFNNDPKDMK; // 0x10
    ::System::Action* CLCPFHNMMKC; // 0x18
    ::System::Double HGLNIHAKLOA; // 0x20
    ::System::Single HHINGCOFADB; // 0x28
    ::System::Single EEMMOONKNGN; // 0x2C
    ::System::Single DLPEGGFADPG; // 0x30
    ::KNKPLOGICFO__TimingMode CIDDDEAMGMN; // 0x34
    ::System::Single OLEIDKBKEOE; // 0x38
    ::System::Boolean GKOHAHKIMGN; // 0x3C
    ::System::Boolean CFPNPCHCHAI; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNKPLOGICFO__TimingMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNKPLOGICFO__TimingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNKPLOGICFO__TimingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x20DB1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x20DB1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x20DB1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20DB2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN_2 { static constexpr ::std::uintptr_t rva = 0x20DB1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN_2; };
    ::System::Void JLANKNHFKCN_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_JLANKNHFKCN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_JLANKNHFKCN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGFPGHDBHEO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFPGHDBHEO { static constexpr ::std::uintptr_t rva = 0x20DB1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFPGHDBHEO"; using Fn = Fn_DGFPGHDBHEO; };
    ::System::Single DGFPGHDBHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_DGFPGHDBHEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_DGFPGHDBHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMDMIPDAPHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMDMIPDAPHH { static constexpr ::std::uintptr_t rva = 0x20DB1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMDMIPDAPHH"; using Fn = Fn_IMDMIPDAPHH; };
    ::System::Void IMDMIPDAPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_IMDMIPDAPHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_IMDMIPDAPHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJBLMDLEOLM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJBLMDLEOLM { static constexpr ::std::uintptr_t rva = 0x20DB20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBLMDLEOLM"; using Fn = Fn_JJBLMDLEOLM; };
    ::System::Single JJBLMDLEOLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_JJBLMDLEOLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_JJBLMDLEOLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIADCPNFCGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIADCPNFCGP { static constexpr ::std::uintptr_t rva = 0x20DB20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIADCPNFCGP"; using Fn = Fn_IIADCPNFCGP; };
    ::System::Void IIADCPNFCGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_IIADCPNFCGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_IIADCPNFCGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHGHKKHLCPD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OHGHKKHLCPD { static constexpr ::std::uintptr_t rva = 0x20DB2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHGHKKHLCPD"; using Fn = Fn_OHGHKKHLCPD; };
    ::System::Single OHGHKKHLCPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_OHGHKKHLCPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_OHGHKKHLCPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCNMIGCDPLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OCNMIGCDPLN { static constexpr ::std::uintptr_t rva = 0x20DB2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMIGCDPLN"; using Fn = Fn_OCNMIGCDPLN; };
    ::System::Void OCNMIGCDPLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_OCNMIGCDPLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_OCNMIGCDPLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPDOKPMILBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPDOKPMILBA { static constexpr ::std::uintptr_t rva = 0x20DB21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDOKPMILBA"; using Fn = Fn_LPDOKPMILBA; };
    ::System::Boolean LPDOKPMILBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_LPDOKPMILBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_LPDOKPMILBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNENKMEHNFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LNENKMEHNFI { static constexpr ::std::uintptr_t rva = 0x20DB21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNENKMEHNFI"; using Fn = Fn_LNENKMEHNFI; };
    ::System::Void LNENKMEHNFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_LNENKMEHNFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_LNENKMEHNFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCKKLJNILIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BCKKLJNILIB { static constexpr ::std::uintptr_t rva = 0x20DB2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKKLJNILIB"; using Fn = Fn_BCKKLJNILIB; };
    ::System::Boolean BCKKLJNILIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_BCKKLJNILIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_BCKKLJNILIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIGLFKLNHDJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIGLFKLNHDJ { static constexpr ::std::uintptr_t rva = 0x20DB2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGLFKLNHDJ"; using Fn = Fn_OIGLFKLNHDJ; };
    ::System::Void OIGLFKLNHDJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_OIGLFKLNHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_OIGLFKLNHDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBNCGEDIKEA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LBNCGEDIKEA { static constexpr ::std::uintptr_t rva = 0x20DB2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNCGEDIKEA"; using Fn = Fn_LBNCGEDIKEA; };
    ::System::Single LBNCGEDIKEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPLOGICFO_LBNCGEDIKEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPLOGICFO_LBNCGEDIKEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKPLOGICFO) == 0x40, "KNKPLOGICFO size mismatch");
static_assert(offsetof(KNKPLOGICFO, GHFNNDPKDMK) == 0x10, "KNKPLOGICFO.GHFNNDPKDMK offset mismatch");
static_assert(offsetof(KNKPLOGICFO, CLCPFHNMMKC) == 0x18, "KNKPLOGICFO.CLCPFHNMMKC offset mismatch");
static_assert(offsetof(KNKPLOGICFO, HGLNIHAKLOA) == 0x20, "KNKPLOGICFO.HGLNIHAKLOA offset mismatch");
static_assert(offsetof(KNKPLOGICFO, HHINGCOFADB) == 0x28, "KNKPLOGICFO.HHINGCOFADB offset mismatch");
static_assert(offsetof(KNKPLOGICFO, EEMMOONKNGN) == 0x2C, "KNKPLOGICFO.EEMMOONKNGN offset mismatch");
static_assert(offsetof(KNKPLOGICFO, DLPEGGFADPG) == 0x30, "KNKPLOGICFO.DLPEGGFADPG offset mismatch");
static_assert(offsetof(KNKPLOGICFO, CIDDDEAMGMN) == 0x34, "KNKPLOGICFO.CIDDDEAMGMN offset mismatch");
static_assert(offsetof(KNKPLOGICFO, OLEIDKBKEOE) == 0x38, "KNKPLOGICFO.OLEIDKBKEOE offset mismatch");
static_assert(offsetof(KNKPLOGICFO, GKOHAHKIMGN) == 0x3C, "KNKPLOGICFO.GKOHAHKIMGN offset mismatch");
static_assert(offsetof(KNKPLOGICFO, CFPNPCHCHAI) == 0x3D, "KNKPLOGICFO.CFPNPCHCHAI offset mismatch");
UNITYSDK_DIAG_POP
