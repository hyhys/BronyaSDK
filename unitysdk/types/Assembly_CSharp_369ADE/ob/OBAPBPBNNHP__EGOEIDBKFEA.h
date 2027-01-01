#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBAPBPBNNHP_EGOEIDBKFEA_LNNBMEOKJIJ_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define OBAPBPBNNHP_EGOEIDBKFEA_EJACOFEBELP_OFFSET UNITYSDK_OFFSET(0x2A380)
#define OBAPBPBNNHP_EGOEIDBKFEA_PINNFKNBBEL_OFFSET UNITYSDK_OFFSET(0x2CD40)
#define OBAPBPBNNHP_EGOEIDBKFEA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x2CD50)
#define OBAPBPBNNHP_EGOEIDBKFEA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x2CDB0)
#define OBAPBPBNNHP_EGOEIDBKFEA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x2CDC0)
#define OBAPBPBNNHP_EGOEIDBKFEA_BPHBIHEBNPE_OFFSET UNITYSDK_OFFSET(0x2CE10)

namespace offsets {
struct OBAPBPBNNHP__EGOEIDBKFEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63278u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x0u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x4u;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x8u;
    static constexpr ::std::size_t kField_OAMIIFMFEIE = 0x9u;
    static constexpr ::std::uintptr_t kRva_LNNBMEOKJIJ = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_EJACOFEBELP = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_PINNFKNBBEL = 0x2CD40u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x2CD50u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x2CDB0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x2CDC0u;
    static constexpr ::std::uintptr_t kRva_BPHBIHEBNPE = 0x2CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBAPBPBNNHP__EGOEIDBKFEA_TypeDefinitionIndex = 63278u;
#pragma pack(push, 1)
struct OBAPBPBNNHP__EGOEIDBKFEA {
    ::System::Single PBLGHIGPEIP; // 0x0
    ::System::Single KBDPMBDJIOF; // 0x4
    ::System::Boolean EGGNNPNDIDD; // 0x8
    ::System::Boolean OAMIIFMFEIE; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LNNBMEOKJIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNNBMEOKJIJ { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNBMEOKJIJ"; using Fn = Fn_LNNBMEOKJIJ; };
    ::System::Boolean LNNBMEOKJIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_LNNBMEOKJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_LNNBMEOKJIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJACOFEBELP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJACOFEBELP { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJACOFEBELP"; using Fn = Fn_EJACOFEBELP; };
    ::System::Boolean EJACOFEBELP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_EJACOFEBELP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_EJACOFEBELP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PINNFKNBBEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PINNFKNBBEL { static constexpr ::std::uintptr_t rva = 0x2CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINNFKNBBEL"; using Fn = Fn_PINNFKNBBEL; };
    ::System::Single PINNFKNBBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_PINNFKNBBEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_PINNFKNBBEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x2CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x2CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x2CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPHBIHEBNPE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BPHBIHEBNPE { static constexpr ::std::uintptr_t rva = 0x2CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHBIHEBNPE"; using Fn = Fn_BPHBIHEBNPE; };
    ::System::Single BPHBIHEBNPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAPBPBNNHP_EGOEIDBKFEA_BPHBIHEBNPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAPBPBNNHP_EGOEIDBKFEA_BPHBIHEBNPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBAPBPBNNHP__EGOEIDBKFEA) == 0xC, "OBAPBPBNNHP__EGOEIDBKFEA size mismatch");
static_assert(offsetof(OBAPBPBNNHP__EGOEIDBKFEA, PBLGHIGPEIP) == 0x0, "OBAPBPBNNHP__EGOEIDBKFEA.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(OBAPBPBNNHP__EGOEIDBKFEA, KBDPMBDJIOF) == 0x4, "OBAPBPBNNHP__EGOEIDBKFEA.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(OBAPBPBNNHP__EGOEIDBKFEA, EGGNNPNDIDD) == 0x8, "OBAPBPBNNHP__EGOEIDBKFEA.EGGNNPNDIDD offset mismatch");
static_assert(offsetof(OBAPBPBNNHP__EGOEIDBKFEA, OAMIIFMFEIE) == 0x9, "OBAPBPBNNHP__EGOEIDBKFEA.OAMIIFMFEIE offset mismatch");
UNITYSDK_DIAG_POP
