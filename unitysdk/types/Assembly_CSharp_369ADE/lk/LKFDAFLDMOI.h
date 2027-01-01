#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKFDAFLDMOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC734050)
#define LKFDAFLDMOI_EAKAMDLPBPI_OFFSET UNITYSDK_OFFSET(0xC7339D0)
#define LKFDAFLDMOI_DGFPJODOJEI_OFFSET UNITYSDK_OFFSET(0xC733A80)
#define LKFDAFLDMOI_HENEANJJDIN_OFFSET UNITYSDK_OFFSET(0xC733AD0)
#define LKFDAFLDMOI_PMAPIBBIBGF_OFFSET UNITYSDK_OFFSET(0xC733B10)
#define LKFDAFLDMOI_GFHOPIDDMOK_OFFSET UNITYSDK_OFFSET(0xC733B50)
#define LKFDAFLDMOI_DJNMHBJMJJC_OFFSET UNITYSDK_OFFSET(0xC733B90)
#define LKFDAFLDMOI_BDGIDGMDBOM_OFFSET UNITYSDK_OFFSET(0xC733C30)
#define LKFDAFLDMOI_MIBNCJPFLCM_OFFSET UNITYSDK_OFFSET(0xC733C70)
#define LKFDAFLDMOI_AMPIMIEEFAC_OFFSET UNITYSDK_OFFSET(0xC733CB0)
#define LKFDAFLDMOI_DHBHGEJLOGD_OFFSET UNITYSDK_OFFSET(0xC733D20)
#define LKFDAFLDMOI_CMEKEODDJOL_OFFSET UNITYSDK_OFFSET(0xC733EF0)
#define LKFDAFLDMOI_FOMLMMOOCDO_OFFSET UNITYSDK_OFFSET(0xC733F30)
#define LKFDAFLDMOI_KNDHLJEGGBH_OFFSET UNITYSDK_OFFSET(0xC733FD0)
#define LKFDAFLDMOI_BCMMMJMGOJE_OFFSET UNITYSDK_OFFSET(0xC734010)

namespace offsets {
struct LKFDAFLDMOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64989u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJEGCMKKIMG = 0x10u;
    static constexpr ::std::size_t kField_GMJCLAFGHDH = 0x11u;
    static constexpr ::std::size_t kField_HEBFPCLHOEC = 0x12u;
    static constexpr ::std::size_t kField_LEMKCPIFNDG = 0x13u;
    static constexpr ::std::size_t kField_BOLPEJPJKCG = 0x14u;
    static constexpr ::std::size_t kField_GPBKFICOHGP = 0x15u;
    static constexpr ::std::size_t kField_NAGLMECCDOI = 0x16u;
    static constexpr ::std::size_t kField_KAGMEOICEOD = 0x17u;
    static constexpr ::std::size_t kField_JKDMHGDGKNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC734050u;
    static constexpr ::std::uintptr_t kRva_EAKAMDLPBPI = 0xC7339D0u;
    static constexpr ::std::uintptr_t kRva_DGFPJODOJEI = 0xC733A80u;
    static constexpr ::std::uintptr_t kRva_HENEANJJDIN = 0xC733AD0u;
    static constexpr ::std::uintptr_t kRva_PMAPIBBIBGF = 0xC733B10u;
    static constexpr ::std::uintptr_t kRva_GFHOPIDDMOK = 0xC733B50u;
    static constexpr ::std::uintptr_t kRva_DJNMHBJMJJC = 0xC733B90u;
    static constexpr ::std::uintptr_t kRva_BDGIDGMDBOM = 0xC733C30u;
    static constexpr ::std::uintptr_t kRva_MIBNCJPFLCM = 0xC733C70u;
    static constexpr ::std::uintptr_t kRva_AMPIMIEEFAC = 0xC733CB0u;
    static constexpr ::std::uintptr_t kRva_DHBHGEJLOGD = 0xC733D20u;
    static constexpr ::std::uintptr_t kRva_CMEKEODDJOL = 0xC733EF0u;
    static constexpr ::std::uintptr_t kRva_FOMLMMOOCDO = 0xC733F30u;
    static constexpr ::std::uintptr_t kRva_KNDHLJEGGBH = 0xC733FD0u;
    static constexpr ::std::uintptr_t kRva_BCMMMJMGOJE = 0xC734010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFDAFLDMOI_TypeDefinitionIndex = 64989u;
#pragma pack(push, 1)
class LKFDAFLDMOI : public ::Il2CppObject {
public:
    ::System::Boolean LJEGCMKKIMG; // 0x10
    ::System::Boolean GMJCLAFGHDH; // 0x11
    ::System::Boolean HEBFPCLHOEC; // 0x12
    ::System::Boolean LEMKCPIFNDG; // 0x13
    ::System::Boolean BOLPEJPJKCG; // 0x14
    ::System::Boolean GPBKFICOHGP; // 0x15
    ::System::Boolean NAGLMECCDOI; // 0x16
    ::System::Boolean KAGMEOICEOD; // 0x17
    ::System::Boolean JKDMHGDGKNC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC734050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAKAMDLPBPI = ::LIGGHLAHFNH* (*)(void*, const ::MethodInfo*);
    struct Hook_EAKAMDLPBPI { static constexpr ::std::uintptr_t rva = 0xC7339D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKAMDLPBPI"; using Fn = Fn_EAKAMDLPBPI; };
    ::LIGGHLAHFNH* EAKAMDLPBPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_EAKAMDLPBPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGGHLAHFNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_EAKAMDLPBPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFPJODOJEI = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGFPJODOJEI { static constexpr ::std::uintptr_t rva = 0xC733A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFPJODOJEI"; using Fn = Fn_DGFPJODOJEI; };
    ::System::Void DGFPJODOJEI(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_DGFPJODOJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_DGFPJODOJEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HENEANJJDIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HENEANJJDIN { static constexpr ::std::uintptr_t rva = 0xC733AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENEANJJDIN"; using Fn = Fn_HENEANJJDIN; };
    ::System::Boolean HENEANJJDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_HENEANJJDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_HENEANJJDIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMAPIBBIBGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMAPIBBIBGF { static constexpr ::std::uintptr_t rva = 0xC733B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMAPIBBIBGF"; using Fn = Fn_PMAPIBBIBGF; };
    ::System::Boolean PMAPIBBIBGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_PMAPIBBIBGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_PMAPIBBIBGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFHOPIDDMOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFHOPIDDMOK { static constexpr ::std::uintptr_t rva = 0xC733B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHOPIDDMOK"; using Fn = Fn_GFHOPIDDMOK; };
    ::System::Boolean GFHOPIDDMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_GFHOPIDDMOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_GFHOPIDDMOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJNMHBJMJJC = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJNMHBJMJJC { static constexpr ::std::uintptr_t rva = 0xC733B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNMHBJMJJC"; using Fn = Fn_DJNMHBJMJJC; };
    ::System::Void DJNMHBJMJJC(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_DJNMHBJMJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_DJNMHBJMJJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDGIDGMDBOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDGIDGMDBOM { static constexpr ::std::uintptr_t rva = 0xC733C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGIDGMDBOM"; using Fn = Fn_BDGIDGMDBOM; };
    ::System::Boolean BDGIDGMDBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_BDGIDGMDBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_BDGIDGMDBOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIBNCJPFLCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIBNCJPFLCM { static constexpr ::std::uintptr_t rva = 0xC733C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBNCJPFLCM"; using Fn = Fn_MIBNCJPFLCM; };
    ::System::Boolean MIBNCJPFLCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_MIBNCJPFLCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_MIBNCJPFLCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMPIMIEEFAC = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AMPIMIEEFAC { static constexpr ::std::uintptr_t rva = 0xC733CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMPIMIEEFAC"; using Fn = Fn_AMPIMIEEFAC; };
    ::System::Void AMPIMIEEFAC(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_AMPIMIEEFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_AMPIMIEEFAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHBHGEJLOGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHBHGEJLOGD { static constexpr ::std::uintptr_t rva = 0xC733D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBHGEJLOGD"; using Fn = Fn_DHBHGEJLOGD; };
    ::System::Boolean DHBHGEJLOGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_DHBHGEJLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_DHBHGEJLOGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMEKEODDJOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMEKEODDJOL { static constexpr ::std::uintptr_t rva = 0xC733EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEKEODDJOL"; using Fn = Fn_CMEKEODDJOL; };
    ::System::Boolean CMEKEODDJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_CMEKEODDJOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_CMEKEODDJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOMLMMOOCDO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FOMLMMOOCDO { static constexpr ::std::uintptr_t rva = 0xC733F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMLMMOOCDO"; using Fn = Fn_FOMLMMOOCDO; };
    ::System::Void FOMLMMOOCDO(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_FOMLMMOOCDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_FOMLMMOOCDO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNDHLJEGGBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNDHLJEGGBH { static constexpr ::std::uintptr_t rva = 0xC733FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNDHLJEGGBH"; using Fn = Fn_KNDHLJEGGBH; };
    ::System::Boolean KNDHLJEGGBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_KNDHLJEGGBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_KNDHLJEGGBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMMMJMGOJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BCMMMJMGOJE { static constexpr ::std::uintptr_t rva = 0xC734010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMMMJMGOJE"; using Fn = Fn_BCMMMJMGOJE; };
    ::System::Boolean BCMMMJMGOJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFDAFLDMOI_BCMMMJMGOJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFDAFLDMOI_BCMMMJMGOJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFDAFLDMOI) == 0x20, "LKFDAFLDMOI size mismatch");
static_assert(offsetof(LKFDAFLDMOI, LJEGCMKKIMG) == 0x10, "LKFDAFLDMOI.LJEGCMKKIMG offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, GMJCLAFGHDH) == 0x11, "LKFDAFLDMOI.GMJCLAFGHDH offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, HEBFPCLHOEC) == 0x12, "LKFDAFLDMOI.HEBFPCLHOEC offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, LEMKCPIFNDG) == 0x13, "LKFDAFLDMOI.LEMKCPIFNDG offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, BOLPEJPJKCG) == 0x14, "LKFDAFLDMOI.BOLPEJPJKCG offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, GPBKFICOHGP) == 0x15, "LKFDAFLDMOI.GPBKFICOHGP offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, NAGLMECCDOI) == 0x16, "LKFDAFLDMOI.NAGLMECCDOI offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, KAGMEOICEOD) == 0x17, "LKFDAFLDMOI.KAGMEOICEOD offset mismatch");
static_assert(offsetof(LKFDAFLDMOI, JKDMHGDGKNC) == 0x18, "LKFDAFLDMOI.JKDMHGDGKNC offset mismatch");
UNITYSDK_DIAG_POP
