#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLAHOMDHAOP_EEDFPNCIOAC_OFFSET UNITYSDK_OFFSET(0x17827A00)
#define HLAHOMDHAOP_MBCIEONJPAK_OFFSET UNITYSDK_OFFSET(0x17827ED0)
#define HLAHOMDHAOP_FGILPNAGNFG_OFFSET UNITYSDK_OFFSET(0x17828CD0)
#define HLAHOMDHAOP_JNEJNCOBGCO_OFFSET UNITYSDK_OFFSET(0x17829470)
#define HLAHOMDHAOP_PLKGBCPFIJJ_OFFSET UNITYSDK_OFFSET(0x1782B5E0)
#define HLAHOMDHAOP_FOKKLEEELCJ_OFFSET UNITYSDK_OFFSET(0x17829830)
#define HLAHOMDHAOP_FGGPLONMAHL_OFFSET UNITYSDK_OFFSET(0x1782B830)
#define HLAHOMDHAOP_CIPMOEOIMED_OFFSET UNITYSDK_OFFSET(0x1782BB10)
#define HLAHOMDHAOP_KBKJFJFNCKP_OFFSET UNITYSDK_OFFSET(0x1782A180)
#define HLAHOMDHAOP_EDMFNPCEGFM_OFFSET UNITYSDK_OFFSET(0x1782A410)
#define HLAHOMDHAOP_BOKHDGENHJH_OFFSET UNITYSDK_OFFSET(0x1782A930)
#define HLAHOMDHAOP_FJCIOMMJABE_OFFSET UNITYSDK_OFFSET(0x1782A980)
#define HLAHOMDHAOP_HGOHFCBMKPI_OFFSET UNITYSDK_OFFSET(0x1782B590)

namespace offsets {
struct HLAHOMDHAOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EEDFPNCIOAC = 0x17827A00u;
    static constexpr ::std::uintptr_t kRva_MBCIEONJPAK = 0x17827ED0u;
    static constexpr ::std::uintptr_t kRva_FGILPNAGNFG = 0x17828CD0u;
    static constexpr ::std::uintptr_t kRva_JNEJNCOBGCO = 0x17829470u;
    static constexpr ::std::uintptr_t kRva_PLKGBCPFIJJ = 0x1782B5E0u;
    static constexpr ::std::uintptr_t kRva_FOKKLEEELCJ = 0x17829830u;
    static constexpr ::std::uintptr_t kRva_FGGPLONMAHL = 0x1782B830u;
    static constexpr ::std::uintptr_t kRva_CIPMOEOIMED = 0x1782BB10u;
    static constexpr ::std::uintptr_t kRva_KBKJFJFNCKP = 0x1782A180u;
    static constexpr ::std::uintptr_t kRva_EDMFNPCEGFM = 0x1782A410u;
    static constexpr ::std::uintptr_t kRva_BOKHDGENHJH = 0x1782A930u;
    static constexpr ::std::uintptr_t kRva_FJCIOMMJABE = 0x1782A980u;
    static constexpr ::std::uintptr_t kRva_HGOHFCBMKPI = 0x1782B590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLAHOMDHAOP_TypeDefinitionIndex = 59283u;
#pragma pack(push, 1)
class HLAHOMDHAOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EEDFPNCIOAC = ::System::Void (*)(::ENEIHJJPNPI*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_EEDFPNCIOAC { static constexpr ::std::uintptr_t rva = 0x17827A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDFPNCIOAC"; using Fn = Fn_EEDFPNCIOAC; };
    static ::System::Void EEDFPNCIOAC(::ENEIHJJPNPI* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_EEDFPNCIOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_EEDFPNCIOAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBCIEONJPAK = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_MBCIEONJPAK { static constexpr ::std::uintptr_t rva = 0x17827ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCIEONJPAK"; using Fn = Fn_MBCIEONJPAK; };
    static ::System::Void MBCIEONJPAK(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_MBCIEONJPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_MBCIEONJPAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FGILPNAGNFG = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_FGILPNAGNFG { static constexpr ::std::uintptr_t rva = 0x17828CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGILPNAGNFG"; using Fn = Fn_FGILPNAGNFG; };
    static ::System::Void FGILPNAGNFG(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_FGILPNAGNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_FGILPNAGNFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNEJNCOBGCO = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_JNEJNCOBGCO { static constexpr ::std::uintptr_t rva = 0x17829470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEJNCOBGCO"; using Fn = Fn_JNEJNCOBGCO; };
    static ::System::Void JNEJNCOBGCO(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_JNEJNCOBGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_JNEJNCOBGCO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLKGBCPFIJJ = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AvatarRowData*, ::JGGNIOIBDBC*, const ::MethodInfo*);
    struct Hook_PLKGBCPFIJJ { static constexpr ::std::uintptr_t rva = 0x1782B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKGBCPFIJJ"; using Fn = Fn_PLKGBCPFIJJ; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* PLKGBCPFIJJ(::RPG::GameCore::AvatarRowData* a1, ::JGGNIOIBDBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_PLKGBCPFIJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AvatarRowData*, ::JGGNIOIBDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_PLKGBCPFIJJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FOKKLEEELCJ = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_FOKKLEEELCJ { static constexpr ::std::uintptr_t rva = 0x17829830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKKLEEELCJ"; using Fn = Fn_FOKKLEEELCJ; };
    static ::System::Void FOKKLEEELCJ(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_FOKKLEEELCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_FOKKLEEELCJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FGGPLONMAHL = ::System::Boolean (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_FGGPLONMAHL { static constexpr ::std::uintptr_t rva = 0x1782B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGPLONMAHL"; using Fn = Fn_FGGPLONMAHL; };
    static ::System::Boolean FGGPLONMAHL(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_FGGPLONMAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_FGGPLONMAHL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIPMOEOIMED = ::System::Boolean (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIPMOEOIMED { static constexpr ::std::uintptr_t rva = 0x1782BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPMOEOIMED"; using Fn = Fn_CIPMOEOIMED; };
    static ::System::Boolean CIPMOEOIMED(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_CIPMOEOIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_CIPMOEOIMED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KBKJFJFNCKP = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_KBKJFJFNCKP { static constexpr ::std::uintptr_t rva = 0x1782A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKJFJFNCKP"; using Fn = Fn_KBKJFJFNCKP; };
    static ::System::Void KBKJFJFNCKP(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_KBKJFJFNCKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_KBKJFJFNCKP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDMFNPCEGFM = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_EDMFNPCEGFM { static constexpr ::std::uintptr_t rva = 0x1782A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMFNPCEGFM"; using Fn = Fn_EDMFNPCEGFM; };
    static ::System::Void EDMFNPCEGFM(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_EDMFNPCEGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_EDMFNPCEGFM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BOKHDGENHJH = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_BOKHDGENHJH { static constexpr ::std::uintptr_t rva = 0x1782A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKHDGENHJH"; using Fn = Fn_BOKHDGENHJH; };
    static ::System::Void BOKHDGENHJH(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_BOKHDGENHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_BOKHDGENHJH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJCIOMMJABE = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_FJCIOMMJABE { static constexpr ::std::uintptr_t rva = 0x1782A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCIOMMJABE"; using Fn = Fn_FJCIOMMJABE; };
    static ::System::Void FJCIOMMJABE(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_FJCIOMMJABE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_FJCIOMMJABE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HGOHFCBMKPI = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_HGOHFCBMKPI { static constexpr ::std::uintptr_t rva = 0x1782B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOHFCBMKPI"; using Fn = Fn_HGOHFCBMKPI; };
    static ::System::Void HGOHFCBMKPI(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::RPG::GameCore::ICharacterRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAHOMDHAOP_HGOHFCBMKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAHOMDHAOP_HGOHFCBMKPI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLAHOMDHAOP) == 0x10, "HLAHOMDHAOP size mismatch");
UNITYSDK_DIAG_POP
