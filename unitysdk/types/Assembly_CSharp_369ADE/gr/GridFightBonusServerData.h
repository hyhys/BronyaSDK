#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE416440)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_DISTRIBUTEBONUS_OFFSET UNITYSDK_OFFSET(0xE415F50)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_REGISTEDISTRIBUTOR_OFFSET UNITYSDK_OFFSET(0xE416110)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_ISBATTLEBONUSCONTAINSORB_OFFSET UNITYSDK_OFFSET(0xE4161B0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASINITIALSUPPLYBONUS_OFFSET UNITYSDK_OFFSET(0xE416330)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASTRAITEFFECTBONUS_OFFSET UNITYSDK_OFFSET(0xE4163A0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_INITIALSUPPLYBONUSRESULTDATA_OFFSET UNITYSDK_OFFSET(0xE416400)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_INITIALSUPPLYBONUSRESULTDATA_OFFSET UNITYSDK_OFFSET(0xE416410)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_TRAITBONUSES_OFFSET UNITYSDK_OFFSET(0xE416420)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_TRAITBONUSES_OFFSET UNITYSDK_OFFSET(0xE416430)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusServerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitBonuses_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_bonusDistributorQueue = 0x18u;
    static constexpr ::std::size_t kField_m_InitialSupplyBonusResultData_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE416440u;
    static constexpr ::std::uintptr_t kRva_DistributeBonus = 0xE415F50u;
    static constexpr ::std::uintptr_t kRva_RegisteDistributor = 0xE416110u;
    static constexpr ::std::uintptr_t kRva_IsBattleBonusContainsOrb = 0xE4161B0u;
    static constexpr ::std::uintptr_t kRva_get_HasInitialSupplyBonus = 0xE416330u;
    static constexpr ::std::uintptr_t kRva_get_HasTraitEffectBonus = 0xE4163A0u;
    static constexpr ::std::uintptr_t kRva_get_InitialSupplyBonusResultData = 0xE416400u;
    static constexpr ::std::uintptr_t kRva_set_InitialSupplyBonusResultData = 0xE416410u;
    static constexpr ::std::uintptr_t kRva_get_TraitBonuses = 0xE416420u;
    static constexpr ::std::uintptr_t kRva_set_TraitBonuses = 0xE416430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusServerData_TypeDefinitionIndex = 67083u;
#pragma pack(push, 1)
class GridFightBonusServerData : public ::Il2CppObject {
public:
    using BonusSummarizer = ::RPG::Client::GridFightBonusServerData__BonusSummarizer;
    using TraitEffectBonusSummarizer = ::RPG::Client::GridFightBonusServerData__TraitEffectBonusSummarizer;
    using BattleResultBonusSummarizer = ::RPG::Client::GridFightBonusServerData__BattleResultBonusSummarizer;
    using EliteBonusSummarizer = ::RPG::Client::GridFightBonusServerData__EliteBonusSummarizer;
    using SpotLightBonusSummarizer = ::RPG::Client::GridFightBonusServerData__SpotLightBonusSummarizer;
    using OuterBonusSummerizer = ::RPG::Client::GridFightBonusServerData__OuterBonusSummerizer;
    ::Il2CppList<::EDDCFMMGPCA*>* m_TraitBonuses_k_u_BackingField; // 0x10
    ::Il2CppObject* bonusDistributorQueue; // 0x18
    ::RPG::Client::GridFightBonusResultData* m_InitialSupplyBonusResultData_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE416440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DistributeBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_DistributeBonus { static constexpr ::std::uintptr_t rva = 0xE415F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistributeBonus"; using Fn = Fn_DistributeBonus; };
    ::System::Void DistributeBonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_DISTRIBUTEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_DISTRIBUTEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisteDistributor = ::System::Void (*)(void*, ::OIHFNODPOGM*, const ::MethodInfo*);
    struct Hook_RegisteDistributor { static constexpr ::std::uintptr_t rva = 0xE416110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisteDistributor"; using Fn = Fn_RegisteDistributor; };
    ::System::Void RegisteDistributor(::OIHFNODPOGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_REGISTEDISTRIBUTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIHFNODPOGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_REGISTEDISTRIBUTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBattleBonusContainsOrb = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBattleBonusContainsOrb { static constexpr ::std::uintptr_t rva = 0xE4161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleBonusContainsOrb"; using Fn = Fn_IsBattleBonusContainsOrb; };
    ::System::Boolean IsBattleBonusContainsOrb(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_ISBATTLEBONUSCONTAINSORB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_ISBATTLEBONUSCONTAINSORB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInitialSupplyBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInitialSupplyBonus { static constexpr ::std::uintptr_t rva = 0xE416330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInitialSupplyBonus"; using Fn = Fn_get_HasInitialSupplyBonus; };
    ::System::Boolean get_HasInitialSupplyBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASINITIALSUPPLYBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASINITIALSUPPLYBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTraitEffectBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTraitEffectBonus { static constexpr ::std::uintptr_t rva = 0xE4163A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTraitEffectBonus"; using Fn = Fn_get_HasTraitEffectBonus; };
    ::System::Boolean get_HasTraitEffectBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASTRAITEFFECTBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_HASTRAITEFFECTBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialSupplyBonusResultData = ::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialSupplyBonusResultData { static constexpr ::std::uintptr_t rva = 0xE416400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialSupplyBonusResultData"; using Fn = Fn_get_InitialSupplyBonusResultData; };
    ::RPG::Client::GridFightBonusResultData* get_InitialSupplyBonusResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_INITIALSUPPLYBONUSRESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_INITIALSUPPLYBONUSRESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialSupplyBonusResultData = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_set_InitialSupplyBonusResultData { static constexpr ::std::uintptr_t rva = 0xE416410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialSupplyBonusResultData"; using Fn = Fn_set_InitialSupplyBonusResultData; };
    ::System::Void set_InitialSupplyBonusResultData(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_INITIALSUPPLYBONUSRESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_INITIALSUPPLYBONUSRESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitBonuses = ::Il2CppList<::EDDCFMMGPCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBonuses { static constexpr ::std::uintptr_t rva = 0xE416420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBonuses"; using Fn = Fn_get_TraitBonuses; };
    ::Il2CppList<::EDDCFMMGPCA*>* get_TraitBonuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_TRAITBONUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EDDCFMMGPCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_GET_TRAITBONUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitBonuses = ::System::Void (*)(void*, ::Il2CppList<::EDDCFMMGPCA*>*, const ::MethodInfo*);
    struct Hook_set_TraitBonuses { static constexpr ::std::uintptr_t rva = 0xE416430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitBonuses"; using Fn = Fn_set_TraitBonuses; };
    ::System::Void set_TraitBonuses(::Il2CppList<::EDDCFMMGPCA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_TRAITBONUSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EDDCFMMGPCA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_SET_TRAITBONUSES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusServerData) == 0x28, "GridFightBonusServerData size mismatch");
static_assert(offsetof(GridFightBonusServerData, m_TraitBonuses_k_u_BackingField) == 0x10, "GridFightBonusServerData.m_TraitBonuses_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusServerData, bonusDistributorQueue) == 0x18, "GridFightBonusServerData.bonusDistributorQueue offset mismatch");
static_assert(offsetof(GridFightBonusServerData, m_InitialSupplyBonusResultData_k_u_BackingField) == 0x20, "GridFightBonusServerData.m_InitialSupplyBonusResultData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
