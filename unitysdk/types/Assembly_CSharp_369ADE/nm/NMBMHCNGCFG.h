#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NMBMHCNGCFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0F520)
#define NMBMHCNGCFG_GET_BATTLERELICINFOS_OFFSET UNITYSDK_OFFSET(0xCD19700)
#define NMBMHCNGCFG_SET_BATTLERELICINFOS_OFFSET UNITYSDK_OFFSET(0xCD19710)
#define NMBMHCNGCFG_GET_SPECIALRELICDATA_OFFSET UNITYSDK_OFFSET(0xCD19720)
#define NMBMHCNGCFG_SET_SPECIALRELICDATA_OFFSET UNITYSDK_OFFSET(0xCD19730)
#define NMBMHCNGCFG_LLMFLLCFKAB_OFFSET UNITYSDK_OFFSET(0xCD19740)
#define NMBMHCNGCFG_FDMPFIEGNBD_OFFSET UNITYSDK_OFFSET(0xCD19750)
#define NMBMHCNGCFG_INKDDOFKHHG_OFFSET UNITYSDK_OFFSET(0xCD19760)
#define NMBMHCNGCFG_KCHLCAALNOJ_OFFSET UNITYSDK_OFFSET(0xCD19770)
#define NMBMHCNGCFG_CPGJGAAOIAK_OFFSET UNITYSDK_OFFSET(0xCD19780)
#define NMBMHCNGCFG_NMPKFJNEDGA_OFFSET UNITYSDK_OFFSET(0xCD1A050)
#define NMBMHCNGCFG_DBIJFDMIKLM_OFFSET UNITYSDK_OFFSET(0xCD1A650)
#define NMBMHCNGCFG_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xCD1A730)
#define NMBMHCNGCFG_BDNFEMGIEIH_OFFSET UNITYSDK_OFFSET(0xCD197D0)
#define NMBMHCNGCFG_OBCOJAOPONO_OFFSET UNITYSDK_OFFSET(0xCD1B260)
#define NMBMHCNGCFG_LICMMLJKNIG_OFFSET UNITYSDK_OFFSET(0xCD1B0E0)
#define NMBMHCNGCFG_KHCKEAAHMBO_OFFSET UNITYSDK_OFFSET(0xCD1B400)
#define NMBMHCNGCFG_AENNAEOGJOH_OFFSET UNITYSDK_OFFSET(0xCD1B590)
#define NMBMHCNGCFG_GGDEOICFOJA_OFFSET UNITYSDK_OFFSET(0xCD1A0A0)

namespace offsets {
struct NMBMHCNGCFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58667u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKLGLFLMOFL = 0x10u;
    static constexpr ::std::size_t kField_CHGBEMPCPIG = 0x18u;
    static constexpr ::std::size_t kField_DLOINOGKOKN = 0x20u;
    static constexpr ::std::size_t kField_DNBPHLHLBIL = 0x28u;
    static constexpr ::std::size_t kField_m_SpecialRelicData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BattleRelicInfos_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0F520u;
    static constexpr ::std::uintptr_t kRva_get_BattleRelicInfos = 0xCD19700u;
    static constexpr ::std::uintptr_t kRva_set_BattleRelicInfos = 0xCD19710u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRelicData = 0xCD19720u;
    static constexpr ::std::uintptr_t kRva_set_SpecialRelicData = 0xCD19730u;
    static constexpr ::std::uintptr_t kRva_LLMFLLCFKAB = 0xCD19740u;
    static constexpr ::std::uintptr_t kRva_FDMPFIEGNBD = 0xCD19750u;
    static constexpr ::std::uintptr_t kRva_INKDDOFKHHG = 0xCD19760u;
    static constexpr ::std::uintptr_t kRva_KCHLCAALNOJ = 0xCD19770u;
    static constexpr ::std::uintptr_t kRva_CPGJGAAOIAK = 0xCD19780u;
    static constexpr ::std::uintptr_t kRva_NMPKFJNEDGA = 0xCD1A050u;
    static constexpr ::std::uintptr_t kRva_DBIJFDMIKLM = 0xCD1A650u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xCD1A730u;
    static constexpr ::std::uintptr_t kRva_BDNFEMGIEIH = 0xCD197D0u;
    static constexpr ::std::uintptr_t kRva_OBCOJAOPONO = 0xCD1B260u;
    static constexpr ::std::uintptr_t kRva_LICMMLJKNIG = 0xCD1B0E0u;
    static constexpr ::std::uintptr_t kRva_KHCKEAAHMBO = 0xCD1B400u;
    static constexpr ::std::uintptr_t kRva_AENNAEOGJOH = 0xCD1B590u;
    static constexpr ::std::uintptr_t kRva_GGDEOICFOJA = 0xCD1A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBMHCNGCFG_TypeDefinitionIndex = 58667u;
#pragma pack(push, 1)
class NMBMHCNGCFG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::FAADKDMPILK>* AKLGLFLMOFL; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CHGBEMPCPIG; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* DLOINOGKOKN; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* DNBPHLHLBIL; // 0x28
    ::KEELLMNDMII* m_SpecialRelicData_k_u_BackingField; // 0x30
    ::Il2CppArray<::ODAGKNPDBMH>* m_BattleRelicInfos_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleRelicInfos = ::Il2CppArray<::ODAGKNPDBMH>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRelicInfos { static constexpr ::std::uintptr_t rva = 0xCD19700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRelicInfos"; using Fn = Fn_get_BattleRelicInfos; };
    ::Il2CppArray<::ODAGKNPDBMH>* get_BattleRelicInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_GET_BATTLERELICINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ODAGKNPDBMH>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_GET_BATTLERELICINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleRelicInfos = ::System::Void (*)(void*, ::Il2CppArray<::ODAGKNPDBMH>*, const ::MethodInfo*);
    struct Hook_set_BattleRelicInfos { static constexpr ::std::uintptr_t rva = 0xCD19710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleRelicInfos"; using Fn = Fn_set_BattleRelicInfos; };
    ::System::Void set_BattleRelicInfos(::Il2CppArray<::ODAGKNPDBMH>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_SET_BATTLERELICINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::ODAGKNPDBMH>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_SET_BATTLERELICINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialRelicData = ::KEELLMNDMII* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRelicData { static constexpr ::std::uintptr_t rva = 0xCD19720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRelicData"; using Fn = Fn_get_SpecialRelicData; };
    ::KEELLMNDMII* get_SpecialRelicData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_GET_SPECIALRELICDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEELLMNDMII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_GET_SPECIALRELICDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialRelicData = ::System::Void (*)(void*, ::KEELLMNDMII*, const ::MethodInfo*);
    struct Hook_set_SpecialRelicData { static constexpr ::std::uintptr_t rva = 0xCD19730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialRelicData"; using Fn = Fn_set_SpecialRelicData; };
    ::System::Void set_SpecialRelicData(::KEELLMNDMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_SET_SPECIALRELICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEELLMNDMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_SET_SPECIALRELICDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLMFLLCFKAB = ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_LLMFLLCFKAB { static constexpr ::std::uintptr_t rva = 0xCD19740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMFLLCFKAB"; using Fn = Fn_LLMFLLCFKAB; };
    ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* LLMFLLCFKAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_LLMFLLCFKAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_LLMFLLCFKAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDMPFIEGNBD = ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_FDMPFIEGNBD { static constexpr ::std::uintptr_t rva = 0xCD19750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMPFIEGNBD"; using Fn = Fn_FDMPFIEGNBD; };
    ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* FDMPFIEGNBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_FDMPFIEGNBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_FDMPFIEGNBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INKDDOFKHHG = ::Il2CppDictionary<::System::String*, ::FAADKDMPILK>* (*)(void*, const ::MethodInfo*);
    struct Hook_INKDDOFKHHG { static constexpr ::std::uintptr_t rva = 0xCD19760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INKDDOFKHHG"; using Fn = Fn_INKDDOFKHHG; };
    ::Il2CppDictionary<::System::String*, ::FAADKDMPILK>* INKDDOFKHHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_INKDDOFKHHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::FAADKDMPILK>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_INKDDOFKHHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCHLCAALNOJ = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KCHLCAALNOJ { static constexpr ::std::uintptr_t rva = 0xCD19770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHLCAALNOJ"; using Fn = Fn_KCHLCAALNOJ; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* KCHLCAALNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_KCHLCAALNOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_KCHLCAALNOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGJGAAOIAK = ::System::Void (*)(void*, ::Il2CppArray<::ODAGKNPDBMH>*, const ::MethodInfo*);
    struct Hook_CPGJGAAOIAK { static constexpr ::std::uintptr_t rva = 0xCD19780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGJGAAOIAK"; using Fn = Fn_CPGJGAAOIAK; };
    ::System::Void CPGJGAAOIAK(::Il2CppArray<::ODAGKNPDBMH>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_CPGJGAAOIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::ODAGKNPDBMH>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_CPGJGAAOIAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPKFJNEDGA = ::System::Void (*)(void*, ::KEELLMNDMII*, const ::MethodInfo*);
    struct Hook_NMPKFJNEDGA { static constexpr ::std::uintptr_t rva = 0xCD1A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPKFJNEDGA"; using Fn = Fn_NMPKFJNEDGA; };
    ::System::Void NMPKFJNEDGA(::KEELLMNDMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_NMPKFJNEDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEELLMNDMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_NMPKFJNEDGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBIJFDMIKLM = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBIJFDMIKLM { static constexpr ::std::uintptr_t rva = 0xCD1A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIJFDMIKLM"; using Fn = Fn_DBIJFDMIKLM; };
    ::RPG::GameCore::FixPoint DBIJFDMIKLM(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_DBIJFDMIKLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_DBIJFDMIKLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xCD1A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::NMBMHCNGCFG* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDNFEMGIEIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDNFEMGIEIH { static constexpr ::std::uintptr_t rva = 0xCD197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNFEMGIEIH"; using Fn = Fn_BDNFEMGIEIH; };
    ::System::Void BDNFEMGIEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_BDNFEMGIEIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_BDNFEMGIEIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCOJAOPONO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBCOJAOPONO { static constexpr ::std::uintptr_t rva = 0xCD1B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCOJAOPONO"; using Fn = Fn_OBCOJAOPONO; };
    ::System::Void OBCOJAOPONO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_OBCOJAOPONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_OBCOJAOPONO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LICMMLJKNIG = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_LICMMLJKNIG { static constexpr ::std::uintptr_t rva = 0xCD1B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICMMLJKNIG"; using Fn = Fn_LICMMLJKNIG; };
    ::System::Void LICMMLJKNIG(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_LICMMLJKNIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::Il2CppDictionary<::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_LICMMLJKNIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHCKEAAHMBO = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KHCKEAAHMBO { static constexpr ::std::uintptr_t rva = 0xCD1B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCKEAAHMBO"; using Fn = Fn_KHCKEAAHMBO; };
    ::System::Void KHCKEAAHMBO(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_KHCKEAAHMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_KHCKEAAHMBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AENNAEOGJOH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AENNAEOGJOH { static constexpr ::std::uintptr_t rva = 0xCD1B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENNAEOGJOH"; using Fn = Fn_AENNAEOGJOH; };
    ::System::Void AENNAEOGJOH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_AENNAEOGJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_AENNAEOGJOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGDEOICFOJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGDEOICFOJA { static constexpr ::std::uintptr_t rva = 0xCD1A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDEOICFOJA"; using Fn = Fn_GGDEOICFOJA; };
    ::System::Void GGDEOICFOJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBMHCNGCFG_GGDEOICFOJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBMHCNGCFG_GGDEOICFOJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBMHCNGCFG) == 0x40, "NMBMHCNGCFG size mismatch");
static_assert(offsetof(NMBMHCNGCFG, AKLGLFLMOFL) == 0x10, "NMBMHCNGCFG.AKLGLFLMOFL offset mismatch");
static_assert(offsetof(NMBMHCNGCFG, CHGBEMPCPIG) == 0x18, "NMBMHCNGCFG.CHGBEMPCPIG offset mismatch");
static_assert(offsetof(NMBMHCNGCFG, DLOINOGKOKN) == 0x20, "NMBMHCNGCFG.DLOINOGKOKN offset mismatch");
static_assert(offsetof(NMBMHCNGCFG, DNBPHLHLBIL) == 0x28, "NMBMHCNGCFG.DNBPHLHLBIL offset mismatch");
static_assert(offsetof(NMBMHCNGCFG, m_SpecialRelicData_k_u_BackingField) == 0x30, "NMBMHCNGCFG.m_SpecialRelicData_k_u_BackingField offset mismatch");
static_assert(offsetof(NMBMHCNGCFG, m_BattleRelicInfos_k_u_BackingField) == 0x38, "NMBMHCNGCFG.m_BattleRelicInfos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
