#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKKGCBHDFNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD414D40)
#define PKKGCBHDFNK_DCKBDKHKKPP_OFFSET UNITYSDK_OFFSET(0xD414D50)
#define PKKGCBHDFNK_OGEKKILKALH_OFFSET UNITYSDK_OFFSET(0xD414E60)
#define PKKGCBHDFNK_DNDCIIJCPCP_OFFSET UNITYSDK_OFFSET(0xD414F60)
#define PKKGCBHDFNK_GEMLNNLGAAI_OFFSET UNITYSDK_OFFSET(0xD414FA0)
#define PKKGCBHDFNK_NAEDAKDFMOH_OFFSET UNITYSDK_OFFSET(0xD414FE0)
#define PKKGCBHDFNK_FCGGLLHGBJJ_OFFSET UNITYSDK_OFFSET(0xD415020)
#define PKKGCBHDFNK_FFAMGJBGDPL_OFFSET UNITYSDK_OFFSET(0xD4150D0)
#define PKKGCBHDFNK_PPHAFFLJLBA_OFFSET UNITYSDK_OFFSET(0xD415180)
#define PKKGCBHDFNK_KCKLLCLNNHE_OFFSET UNITYSDK_OFFSET(0xD4151C0)
#define PKKGCBHDFNK_GMFJPGKJAAI_OFFSET UNITYSDK_OFFSET(0xD415360)
#define PKKGCBHDFNK_HBCHBBBHKGM_OFFSET UNITYSDK_OFFSET(0xD415500)

namespace offsets {
struct PKKGCBHDFNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63802u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOKCFPNOHCA = 0x10u;
    static constexpr ::std::size_t kField_AMLLMFGCPKB = 0x14u;
    static constexpr ::std::size_t kField_NMBEPCGLCHM = 0x18u;
    static constexpr ::std::size_t kField_MFHKGDKKOMB = 0x1Cu;
    static constexpr ::std::size_t kField_AALNCIJGMGP = 0x20u;
    static constexpr ::std::size_t kField_FLIEPCFGNJB = 0x24u;
    static constexpr ::std::size_t kField_ELOLAAFJHJA = 0x28u;
    static constexpr ::std::size_t kField_ILFOJNHINJP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414D40u;
    static constexpr ::std::uintptr_t kRva_DCKBDKHKKPP = 0xD414D50u;
    static constexpr ::std::uintptr_t kRva_OGEKKILKALH = 0xD414E60u;
    static constexpr ::std::uintptr_t kRva_DNDCIIJCPCP = 0xD414F60u;
    static constexpr ::std::uintptr_t kRva_GEMLNNLGAAI = 0xD414FA0u;
    static constexpr ::std::uintptr_t kRva_NAEDAKDFMOH = 0xD414FE0u;
    static constexpr ::std::uintptr_t kRva_FCGGLLHGBJJ = 0xD415020u;
    static constexpr ::std::uintptr_t kRva_FFAMGJBGDPL = 0xD4150D0u;
    static constexpr ::std::uintptr_t kRva_PPHAFFLJLBA = 0xD415180u;
    static constexpr ::std::uintptr_t kRva_KCKLLCLNNHE = 0xD4151C0u;
    static constexpr ::std::uintptr_t kRva_GMFJPGKJAAI = 0xD415360u;
    static constexpr ::std::uintptr_t kRva_HBCHBBBHKGM = 0xD415500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKKGCBHDFNK_TypeDefinitionIndex = 63802u;
#pragma pack(push, 1)
class PKKGCBHDFNK : public ::Il2CppObject {
public:
    ::System::UInt32 AOKCFPNOHCA; // 0x10
    ::System::UInt32 AMLLMFGCPKB; // 0x14
    ::System::UInt32 NMBEPCGLCHM; // 0x18
    ::System::UInt32 MFHKGDKKOMB; // 0x1C
    ::System::UInt32 AALNCIJGMGP; // 0x20
    ::System::UInt32 FLIEPCFGNJB; // 0x24
    ::System::UInt32 ELOLAAFJHJA; // 0x28
    ::System::UInt32 ILFOJNHINJP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCKBDKHKKPP = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCKBDKHKKPP { static constexpr ::std::uintptr_t rva = 0xD414D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKBDKHKKPP"; using Fn = Fn_DCKBDKHKKPP; };
    ::System::UInt32 DCKBDKHKKPP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_DCKBDKHKKPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_DCKBDKHKKPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGEKKILKALH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGEKKILKALH { static constexpr ::std::uintptr_t rva = 0xD414E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGEKKILKALH"; using Fn = Fn_OGEKKILKALH; };
    ::System::Void OGEKKILKALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_OGEKKILKALH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_OGEKKILKALH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNDCIIJCPCP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DNDCIIJCPCP { static constexpr ::std::uintptr_t rva = 0xD414F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNDCIIJCPCP"; using Fn = Fn_DNDCIIJCPCP; };
    ::System::UInt32 DNDCIIJCPCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_DNDCIIJCPCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_DNDCIIJCPCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMLNNLGAAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEMLNNLGAAI { static constexpr ::std::uintptr_t rva = 0xD414FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLNNLGAAI"; using Fn = Fn_GEMLNNLGAAI; };
    ::System::UInt32 GEMLNNLGAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_GEMLNNLGAAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_GEMLNNLGAAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAEDAKDFMOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NAEDAKDFMOH { static constexpr ::std::uintptr_t rva = 0xD414FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAEDAKDFMOH"; using Fn = Fn_NAEDAKDFMOH; };
    ::System::UInt32 NAEDAKDFMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_NAEDAKDFMOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_NAEDAKDFMOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCGGLLHGBJJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCGGLLHGBJJ { static constexpr ::std::uintptr_t rva = 0xD415020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGGLLHGBJJ"; using Fn = Fn_FCGGLLHGBJJ; };
    ::System::Boolean FCGGLLHGBJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_FCGGLLHGBJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_FCGGLLHGBJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFAMGJBGDPL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FFAMGJBGDPL { static constexpr ::std::uintptr_t rva = 0xD4150D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMGJBGDPL"; using Fn = Fn_FFAMGJBGDPL; };
    ::System::Boolean FFAMGJBGDPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_FFAMGJBGDPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_FFAMGJBGDPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPHAFFLJLBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPHAFFLJLBA { static constexpr ::std::uintptr_t rva = 0xD415180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHAFFLJLBA"; using Fn = Fn_PPHAFFLJLBA; };
    ::System::Void PPHAFFLJLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_PPHAFFLJLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_PPHAFFLJLBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKLLCLNNHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KCKLLCLNNHE { static constexpr ::std::uintptr_t rva = 0xD4151C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKLLCLNNHE"; using Fn = Fn_KCKLLCLNNHE; };
    ::System::UInt32 KCKLLCLNNHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_KCKLLCLNNHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_KCKLLCLNNHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFJPGKJAAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GMFJPGKJAAI { static constexpr ::std::uintptr_t rva = 0xD415360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFJPGKJAAI"; using Fn = Fn_GMFJPGKJAAI; };
    ::System::UInt32 GMFJPGKJAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_GMFJPGKJAAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_GMFJPGKJAAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBCHBBBHKGM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBCHBBBHKGM { static constexpr ::std::uintptr_t rva = 0xD415500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCHBBBHKGM"; using Fn = Fn_HBCHBBBHKGM; };
    ::System::UInt32 HBCHBBBHKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKGCBHDFNK_HBCHBBBHKGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKGCBHDFNK_HBCHBBBHKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKKGCBHDFNK) == 0x30, "PKKGCBHDFNK size mismatch");
static_assert(offsetof(PKKGCBHDFNK, AOKCFPNOHCA) == 0x10, "PKKGCBHDFNK.AOKCFPNOHCA offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, AMLLMFGCPKB) == 0x14, "PKKGCBHDFNK.AMLLMFGCPKB offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, NMBEPCGLCHM) == 0x18, "PKKGCBHDFNK.NMBEPCGLCHM offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, MFHKGDKKOMB) == 0x1C, "PKKGCBHDFNK.MFHKGDKKOMB offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, AALNCIJGMGP) == 0x20, "PKKGCBHDFNK.AALNCIJGMGP offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, FLIEPCFGNJB) == 0x24, "PKKGCBHDFNK.FLIEPCFGNJB offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, ELOLAAFJHJA) == 0x28, "PKKGCBHDFNK.ELOLAAFJHJA offset mismatch");
static_assert(offsetof(PKKGCBHDFNK, ILFOJNHINJP) == 0x2C, "PKKGCBHDFNK.ILFOJNHINJP offset mismatch");
UNITYSDK_DIAG_POP
