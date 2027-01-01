#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RelicScoreCalculatorConfig.h"

#define FHNPDJDGEKE_CTOR_OFFSET UNITYSDK_OFFSET(0x171E25F0)
#define FHNPDJDGEKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x171E3960)
#define FHNPDJDGEKE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x171E2550)
#define FHNPDJDGEKE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171E2560)
#define FHNPDJDGEKE_EPILGILCEAP_OFFSET UNITYSDK_OFFSET(0x171E28D0)
#define FHNPDJDGEKE_MADGHBKMIKA_OFFSET UNITYSDK_OFFSET(0x171E2A20)
#define FHNPDJDGEKE_MADGHBKMIKA_OFFSET_2 UNITYSDK_OFFSET(0x171E2E90)
#define FHNPDJDGEKE_DPLIJOIDNIJ_OFFSET UNITYSDK_OFFSET(0x171E3210)
#define FHNPDJDGEKE_HDEFFKOLEEN_OFFSET UNITYSDK_OFFSET(0x171E2A80)
#define FHNPDJDGEKE_KCOKMKMIKKA_OFFSET UNITYSDK_OFFSET(0x171E3520)
#define FHNPDJDGEKE_EIPANLOJAJA_OFFSET UNITYSDK_OFFSET(0x171E35B0)
#define FHNPDJDGEKE_PNJPDNAFGHJ_OFFSET UNITYSDK_OFFSET(0x171E36B0)
#define FHNPDJDGEKE_OIPKFCKJENO_OFFSET UNITYSDK_OFFSET(0x171E3830)
#define FHNPDJDGEKE_OBKAHOIEJDJ_OFFSET UNITYSDK_OFFSET(0x171E3910)
#define FHNPDJDGEKE_HFGGDILEBFG_OFFSET UNITYSDK_OFFSET(0x171E3160)
#define FHNPDJDGEKE_KAOGGMCEEPI_OFFSET UNITYSDK_OFFSET(0x171E3300)
#define FHNPDJDGEKE_LGKIDNPKEIC_OFFSET UNITYSDK_OFFSET(0x171E2C90)

namespace offsets {
struct FHNPDJDGEKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77823u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDAJDAPOCCN = 0x10u;
    static constexpr ::std::size_t kField_NFGBGNPFFOC = 0x18u;
    static constexpr ::std::size_t kField_GANLOCFFMEF = 0x20u;
    static constexpr ::std::size_t kField_LKODOEBPKKA = 0x28u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_IBNAIAKECIE = 0x309E0u;
    static constexpr ::std::uint32_t kStatic_CACFFENNFHD = 0x309E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E25F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171E3960u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x171E2550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171E2560u;
    static constexpr ::std::uintptr_t kRva_EPILGILCEAP = 0x171E28D0u;
    static constexpr int kSlot_EPILGILCEAP = 4;
    static constexpr ::std::uintptr_t kRva_MADGHBKMIKA = 0x171E2A20u;
    static constexpr ::std::uintptr_t kRva_MADGHBKMIKA_2 = 0x171E2E90u;
    static constexpr int kSlot_MADGHBKMIKA_2 = 5;
    static constexpr ::std::uintptr_t kRva_DPLIJOIDNIJ = 0x171E3210u;
    static constexpr ::std::uintptr_t kRva_HDEFFKOLEEN = 0x171E2A80u;
    static constexpr ::std::uintptr_t kRva_KCOKMKMIKKA = 0x171E3520u;
    static constexpr ::std::uintptr_t kRva_EIPANLOJAJA = 0x171E35B0u;
    static constexpr ::std::uintptr_t kRva_PNJPDNAFGHJ = 0x171E36B0u;
    static constexpr ::std::uintptr_t kRva_OIPKFCKJENO = 0x171E3830u;
    static constexpr ::std::uintptr_t kRva_OBKAHOIEJDJ = 0x171E3910u;
    static constexpr ::std::uintptr_t kRva_HFGGDILEBFG = 0x171E3160u;
    static constexpr ::std::uintptr_t kRva_KAOGGMCEEPI = 0x171E3300u;
    static constexpr ::std::uintptr_t kRva_LGKIDNPKEIC = 0x171E2C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHNPDJDGEKE_TypeDefinitionIndex = 77823u;
#pragma pack(push, 1)
class FHNPDJDGEKE : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::MainPropertyMatchChecker* FDAJDAPOCCN; // 0x10
    ::RPG::GameCore::RelicMainAffixAvatarValueRow* NFGBGNPFFOC; // 0x18
    ::CENEJCKEFHJ* GANLOCFFMEF; // 0x20
    ::RPG::GameCore::RelicSubAffixAvatarValueRow* LKODOEBPKKA; // 0x28
    ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig m_Config_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType>** StaticGet_IBNAIAKECIE() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(FHNPDJDGEKE_TypeDefinitionIndex, 0x309E0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AttackDamageType>** StaticGet_CACFFENNFHD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AttackDamageType>**>(::Il2CppClass::GetStaticFieldFromIndex(FHNPDJDGEKE_TypeDefinitionIndex, 0x309E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::CENEJCKEFHJ*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CENEJCKEFHJ* a1, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEJCKEFHJ*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171E3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x171E2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_GET_CONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FHNPDJDGEKE* (*)(::CENEJCKEFHJ*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171E2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FHNPDJDGEKE* BPLPBPMEODA(::CENEJCKEFHJ* a1, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNPDJDGEKE* (*)(::CENEJCKEFHJ*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EPILGILCEAP = ::JDALBFCHGNK* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_EPILGILCEAP { static constexpr ::std::uintptr_t rva = 0x171E28D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPILGILCEAP"; using Fn = Fn_EPILGILCEAP; };
    ::JDALBFCHGNK* EPILGILCEAP(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_EPILGILCEAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDALBFCHGNK* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_EPILGILCEAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JDALBFCHGNK* CallVirtual_EPILGILCEAP(::RPG::Client::RelicItemData* a1) {
        return ::unitysdk::invoke_virtual<::JDALBFCHGNK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MADGHBKMIKA = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_MADGHBKMIKA { static constexpr ::std::uintptr_t rva = 0x171E2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADGHBKMIKA"; using Fn = Fn_MADGHBKMIKA; };
    ::System::Single MADGHBKMIKA(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_MADGHBKMIKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_MADGHBKMIKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MADGHBKMIKA_2 = ::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_MADGHBKMIKA_2 { static constexpr ::std::uintptr_t rva = 0x171E2E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MADGHBKMIKA"; using Fn = Fn_MADGHBKMIKA_2; };
    ::System::Single MADGHBKMIKA_2(::RPG::GameCore::AvatarPropertyType a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_MADGHBKMIKA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_MADGHBKMIKA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_MADGHBKMIKA_2(::RPG::GameCore::AvatarPropertyType a1, ::RPG::Client::RelicItemData* a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_DPLIJOIDNIJ = ::System::Single (*)(void*, ::RPG::GameCore::RelicAffixType, const ::MethodInfo*);
    struct Hook_DPLIJOIDNIJ { static constexpr ::std::uintptr_t rva = 0x171E3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLIJOIDNIJ"; using Fn = Fn_DPLIJOIDNIJ; };
    ::System::Single DPLIJOIDNIJ(::RPG::GameCore::RelicAffixType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_DPLIJOIDNIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::RelicAffixType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_DPLIJOIDNIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDEFFKOLEEN = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_HDEFFKOLEEN { static constexpr ::std::uintptr_t rva = 0x171E2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEFFKOLEEN"; using Fn = Fn_HDEFFKOLEEN; };
    ::System::Single HDEFFKOLEEN(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_HDEFFKOLEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_HDEFFKOLEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCOKMKMIKKA = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*);
    struct Hook_KCOKMKMIKKA { static constexpr ::std::uintptr_t rva = 0x171E3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCOKMKMIKKA"; using Fn = Fn_KCOKMKMIKKA; };
    ::System::Single KCOKMKMIKKA(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicShowPropertyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_KCOKMKMIKKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_KCOKMKMIKKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIPANLOJAJA = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*);
    struct Hook_EIPANLOJAJA { static constexpr ::std::uintptr_t rva = 0x171E35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPANLOJAJA"; using Fn = Fn_EIPANLOJAJA; };
    ::System::Single EIPANLOJAJA(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicShowPropertyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_EIPANLOJAJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicShowPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_EIPANLOJAJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNJPDNAFGHJ = ::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PNJPDNAFGHJ { static constexpr ::std::uintptr_t rva = 0x171E36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJPDNAFGHJ"; using Fn = Fn_PNJPDNAFGHJ; };
    ::System::Single PNJPDNAFGHJ(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_PNJPDNAFGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_PNJPDNAFGHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIPKFCKJENO = ::System::Single (*)(void*, ::RPG::GameCore::RelicAffixType, const ::MethodInfo*);
    struct Hook_OIPKFCKJENO { static constexpr ::std::uintptr_t rva = 0x171E3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIPKFCKJENO"; using Fn = Fn_OIPKFCKJENO; };
    ::System::Single OIPKFCKJENO(::RPG::GameCore::RelicAffixType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_OIPKFCKJENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::RelicAffixType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_OIPKFCKJENO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKAHOIEJDJ = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_OBKAHOIEJDJ { static constexpr ::std::uintptr_t rva = 0x171E3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKAHOIEJDJ"; using Fn = Fn_OBKAHOIEJDJ; };
    ::System::Boolean OBKAHOIEJDJ(::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_OBKAHOIEJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_OBKAHOIEJDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFGGDILEBFG = ::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_HFGGDILEBFG { static constexpr ::std::uintptr_t rva = 0x171E3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGGDILEBFG"; using Fn = Fn_HFGGDILEBFG; };
    ::System::UInt32 HFGGDILEBFG(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_HFGGDILEBFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_HFGGDILEBFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOGGMCEEPI = ::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_KAOGGMCEEPI { static constexpr ::std::uintptr_t rva = 0x171E3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOGGMCEEPI"; using Fn = Fn_KAOGGMCEEPI; };
    ::System::Single KAOGGMCEEPI(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_KAOGGMCEEPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_KAOGGMCEEPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGKIDNPKEIC = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_LGKIDNPKEIC { static constexpr ::std::uintptr_t rva = 0x171E2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGKIDNPKEIC"; using Fn = Fn_LGKIDNPKEIC; };
    ::System::Single LGKIDNPKEIC(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNPDJDGEKE_LGKIDNPKEIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNPDJDGEKE_LGKIDNPKEIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHNPDJDGEKE) == 0x38, "FHNPDJDGEKE size mismatch");
static_assert(offsetof(FHNPDJDGEKE, FDAJDAPOCCN) == 0x10, "FHNPDJDGEKE.FDAJDAPOCCN offset mismatch");
static_assert(offsetof(FHNPDJDGEKE, NFGBGNPFFOC) == 0x18, "FHNPDJDGEKE.NFGBGNPFFOC offset mismatch");
static_assert(offsetof(FHNPDJDGEKE, GANLOCFFMEF) == 0x20, "FHNPDJDGEKE.GANLOCFFMEF offset mismatch");
static_assert(offsetof(FHNPDJDGEKE, LKODOEBPKKA) == 0x28, "FHNPDJDGEKE.LKODOEBPKKA offset mismatch");
static_assert(offsetof(FHNPDJDGEKE, m_Config_k_u_BackingField) == 0x30, "FHNPDJDGEKE.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
