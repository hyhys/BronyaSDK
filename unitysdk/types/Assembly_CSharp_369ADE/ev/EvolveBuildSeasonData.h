#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE197140)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE197BC0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_ISSKILLSHOPAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE197D60)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSTAGEFIRSTPASSQUESTSDATA_OFFSET UNITYSDK_OFFSET(0xE197E10)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCARDUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1969C0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETREMOVESELECTGEARUNLOCK_OFFSET UNITYSDK_OFFSET(0xE1981B0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSKIPSELECTGEARUNLOCK_OFFSET UNITYSDK_OFFSET(0xE198200)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETRESETSELECTGEARUNLOCK_OFFSET UNITYSDK_OFFSET(0xE198250)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCONFIGVALUE_OFFSET UNITYSDK_OFFSET(0xE1982A0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSTAGES_OFFSET UNITYSDK_OFFSET(0xE198310)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITCONSTDATABYSEASON_OFFSET UNITYSDK_OFFSET(0xE1973A0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE197930)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITOFFERINGCONFIG_OFFSET UNITYSDK_OFFSET(0xE197A30)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETQUESTFINISHORCLOSE_OFFSET UNITYSDK_OFFSET(0xE198100)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE1987C0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_TUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE1987D0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_TUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE1987E0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONDICT_OFFSET UNITYSDK_OFFSET(0xE1987F0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_FORGEDWEAPONDICT_OFFSET UNITYSDK_OFFSET(0xE198800)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_ACCESSORYDICT_OFFSET UNITYSDK_OFFSET(0xE198810)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_CARDDICT_OFFSET UNITYSDK_OFFSET(0xE198820)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGEFIRSTPASSQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE198830)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE198840)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xE198920)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONLIST_OFFSET UNITYSDK_OFFSET(0xE1989C0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE198AF0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_SEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE198B00)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_OFFERINGCONFIG_OFFSET UNITYSDK_OFFSET(0xE198B10)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_OFFERINGCONFIG_OFFSET UNITYSDK_OFFSET(0xE198B20)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGES_OFFSET UNITYSDK_OFFSET(0xE198B30)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_STAGES_OFFSET UNITYSDK_OFFSET(0xE198B40)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINCURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0xE1967D0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0xE198BE0)
#define RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE198B50)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildSeasonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66429u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OfferingConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AccessoryDict_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ForgedWeaponDict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NormalWeaponDict_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StageFirstPassQuestIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SeasonStrategy_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ResetSelectGearQuestID = 0x50u;
    static constexpr ::std::size_t kField_m_CoinItemConfigID = 0x54u;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RemoveSelectGearQuestID = 0x5Cu;
    static constexpr ::std::size_t kField_m_SkillShopUnlockQuestID = 0x60u;
    static constexpr ::std::size_t kField_m_SkipSelectGearQuestID = 0x64u;
    static constexpr ::std::size_t kField_m_CardUnlockQuestID = 0x68u;
    static constexpr ::std::size_t kField_m_TutorialStageID_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE197140u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE197BC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsSkillShopAvailable = 0xE197D60u;
    static constexpr ::std::uintptr_t kRva_GetStageFirstPassQuestsData = 0xE197E10u;
    static constexpr ::std::uintptr_t kRva_GetCardUnlock = 0xE1969C0u;
    static constexpr ::std::uintptr_t kRva_GetRemoveSelectGearUnlock = 0xE1981B0u;
    static constexpr ::std::uintptr_t kRva_GetSkipSelectGearUnlock = 0xE198200u;
    static constexpr ::std::uintptr_t kRva_GetResetSelectGearUnlock = 0xE198250u;
    static constexpr ::std::uintptr_t kRva_GetConfigValue = 0xE1982A0u;
    static constexpr ::std::uintptr_t kRva_InitStages = 0xE198310u;
    static constexpr ::std::uintptr_t kRva_m_InitConstDataBySeason = 0xE1973A0u;
    static constexpr ::std::uintptr_t kRva_m_InitSeasonStrategy = 0xE197930u;
    static constexpr ::std::uintptr_t kRva_m_InitOfferingConfig = 0xE197A30u;
    static constexpr ::std::uintptr_t kRva_GetQuestFinishOrClose = 0xE198100u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE1987C0u;
    static constexpr ::std::uintptr_t kRva_set_TutorialStageID = 0xE1987D0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialStageID = 0xE1987E0u;
    static constexpr ::std::uintptr_t kRva_get_NormalWeaponDict = 0xE1987F0u;
    static constexpr ::std::uintptr_t kRva_get_ForgedWeaponDict = 0xE198800u;
    static constexpr ::std::uintptr_t kRva_get_AccessoryDict = 0xE198810u;
    static constexpr ::std::uintptr_t kRva_get_CardDict = 0xE198820u;
    static constexpr ::std::uintptr_t kRva_get_StageFirstPassQuestIDs = 0xE198830u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xE198840u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xE198920u;
    static constexpr ::std::uintptr_t kRva_get_NormalWeaponList = 0xE1989C0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonStrategy = 0xE198AF0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonStrategy = 0xE198B00u;
    static constexpr ::std::uintptr_t kRva_get_OfferingConfig = 0xE198B10u;
    static constexpr ::std::uintptr_t kRva_set_OfferingConfig = 0xE198B20u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0xE198B30u;
    static constexpr ::std::uintptr_t kRva_set_Stages = 0xE198B40u;
    static constexpr ::std::uintptr_t kRva_get_CoinCurrencyIconPath = 0xE1967D0u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemConfigID = 0xE198BE0u;
    static constexpr ::std::uintptr_t kRva_get_u_CoinItemConfig = 0xE198B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildSeasonData_TypeDefinitionIndex = 66429u;
#pragma pack(push, 1)
class EvolveBuildSeasonData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::EvolveBuildSeasonData__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* m_CardDict_k_u_BackingField; // 0x10
    ::GNIIELGAKCE* m_OfferingConfig_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* m_AccessoryDict_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::EvolveBuildStage*>* m_Stages_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* m_ForgedWeaponDict_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* m_NormalWeaponDict_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_StageFirstPassQuestIDs_k_u_BackingField; // 0x40
    ::GFNDLFEEPCK* m_SeasonStrategy_k_u_BackingField; // 0x48
    ::System::UInt32 m_ResetSelectGearQuestID; // 0x50
    ::System::UInt32 m_CoinItemConfigID; // 0x54
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x58
    ::System::UInt32 m_RemoveSelectGearQuestID; // 0x5C
    ::System::UInt32 m_SkillShopUnlockQuestID; // 0x60
    ::System::UInt32 m_SkipSelectGearQuestID; // 0x64
    ::std::uint8_t m_CardUnlockQuestID[0x8]; // 0x68 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_TutorialStageID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE197140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE197BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsSkillShopAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillShopAvailable { static constexpr ::std::uintptr_t rva = 0xE197D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillShopAvailable"; using Fn = Fn_IsSkillShopAvailable; };
    ::System::Boolean IsSkillShopAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_ISSKILLSHOPAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_ISSKILLSHOPAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStageFirstPassQuestsData = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStageFirstPassQuestsData { static constexpr ::std::uintptr_t rva = 0xE197E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageFirstPassQuestsData"; using Fn = Fn_GetStageFirstPassQuestsData; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetStageFirstPassQuestsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSTAGEFIRSTPASSQUESTSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSTAGEFIRSTPASSQUESTSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCardUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardUnlock { static constexpr ::std::uintptr_t rva = 0xE1969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardUnlock"; using Fn = Fn_GetCardUnlock; };
    ::System::Boolean GetCardUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCARDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCARDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemoveSelectGearUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemoveSelectGearUnlock { static constexpr ::std::uintptr_t rva = 0xE1981B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemoveSelectGearUnlock"; using Fn = Fn_GetRemoveSelectGearUnlock; };
    ::System::Boolean GetRemoveSelectGearUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETREMOVESELECTGEARUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETREMOVESELECTGEARUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkipSelectGearUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkipSelectGearUnlock { static constexpr ::std::uintptr_t rva = 0xE198200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkipSelectGearUnlock"; using Fn = Fn_GetSkipSelectGearUnlock; };
    ::System::Boolean GetSkipSelectGearUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSKIPSELECTGEARUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETSKIPSELECTGEARUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResetSelectGearUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetResetSelectGearUnlock { static constexpr ::std::uintptr_t rva = 0xE198250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResetSelectGearUnlock"; using Fn = Fn_GetResetSelectGearUnlock; };
    ::System::Boolean GetResetSelectGearUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETRESETSELECTGEARUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETRESETSELECTGEARUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfigValue = ::RPG::GameCore::DynamicValue* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConfigValue { static constexpr ::std::uintptr_t rva = 0xE1982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigValue"; using Fn = Fn_GetConfigValue; };
    ::RPG::GameCore::DynamicValue* GetConfigValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCONFIGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETCONFIGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitStages = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStage*>*, const ::MethodInfo*);
    struct Hook_InitStages { static constexpr ::std::uintptr_t rva = 0xE198310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStages"; using Fn = Fn_InitStages; };
    ::System::Void InitStages(::Il2CppList<::RPG::Client::EvolveBuildStage*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStage*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSTAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitConstDataBySeason = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstDataBySeason { static constexpr ::std::uintptr_t rva = 0xE1973A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstDataBySeason"; using Fn = Fn_m_InitConstDataBySeason; };
    ::System::Void m_InitConstDataBySeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITCONSTDATABYSEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITCONSTDATABYSEASON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSeasonStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSeasonStrategy { static constexpr ::std::uintptr_t rva = 0xE197930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSeasonStrategy"; using Fn = Fn_m_InitSeasonStrategy; };
    ::System::Void m_InitSeasonStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSEASONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITSEASONSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitOfferingConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOfferingConfig { static constexpr ::std::uintptr_t rva = 0xE197A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOfferingConfig"; using Fn = Fn_m_InitOfferingConfig; };
    ::System::Void m_InitOfferingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITOFFERINGCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_INITOFFERINGCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestFinishOrClose = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestFinishOrClose { static constexpr ::std::uintptr_t rva = 0xE198100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestFinishOrClose"; using Fn = Fn_GetQuestFinishOrClose; };
    static ::System::Boolean GetQuestFinishOrClose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETQUESTFINISHORCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GETQUESTFINISHORCLOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE1987C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TutorialStageID { static constexpr ::std::uintptr_t rva = 0xE1987D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialStageID"; using Fn = Fn_set_TutorialStageID; };
    ::System::Void set_TutorialStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_TUTORIALSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_TUTORIALSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialStageID { static constexpr ::std::uintptr_t rva = 0xE1987E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialStageID"; using Fn = Fn_get_TutorialStageID; };
    ::System::UInt32 get_TutorialStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_TUTORIALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_TUTORIALSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalWeaponDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalWeaponDict { static constexpr ::std::uintptr_t rva = 0xE1987F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalWeaponDict"; using Fn = Fn_get_NormalWeaponDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* get_NormalWeaponDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForgedWeaponDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgedWeaponDict { static constexpr ::std::uintptr_t rva = 0xE198800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgedWeaponDict"; using Fn = Fn_get_ForgedWeaponDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* get_ForgedWeaponDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_FORGEDWEAPONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_FORGEDWEAPONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccessoryDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccessoryDict { static constexpr ::std::uintptr_t rva = 0xE198810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccessoryDict"; using Fn = Fn_get_AccessoryDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* get_AccessoryDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_ACCESSORYDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_ACCESSORYDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardDict { static constexpr ::std::uintptr_t rva = 0xE198820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardDict"; using Fn = Fn_get_CardDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* get_CardDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_CARDDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_CARDDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageFirstPassQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFirstPassQuestIDs { static constexpr ::std::uintptr_t rva = 0xE198830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFirstPassQuestIDs"; using Fn = Fn_get_StageFirstPassQuestIDs; };
    ::Il2CppList<::System::UInt32>* get_StageFirstPassQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGEFIRSTPASSQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGEFIRSTPASSQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xE198840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xE198920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalWeaponList = ::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalWeaponList { static constexpr ::std::uintptr_t rva = 0xE1989C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalWeaponList"; using Fn = Fn_get_NormalWeaponList; };
    ::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* get_NormalWeaponList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_NORMALWEAPONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonStrategy = ::GFNDLFEEPCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonStrategy { static constexpr ::std::uintptr_t rva = 0xE198AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonStrategy"; using Fn = Fn_get_SeasonStrategy; };
    ::GFNDLFEEPCK* get_SeasonStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASONSTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFNDLFEEPCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_SEASONSTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonStrategy = ::System::Void (*)(void*, ::GFNDLFEEPCK*, const ::MethodInfo*);
    struct Hook_set_SeasonStrategy { static constexpr ::std::uintptr_t rva = 0xE198B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonStrategy"; using Fn = Fn_set_SeasonStrategy; };
    ::System::Void set_SeasonStrategy(::GFNDLFEEPCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_SEASONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFNDLFEEPCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_SEASONSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferingConfig = ::GNIIELGAKCE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingConfig { static constexpr ::std::uintptr_t rva = 0xE198B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingConfig"; using Fn = Fn_get_OfferingConfig; };
    ::GNIIELGAKCE* get_OfferingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_OFFERINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIIELGAKCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_OFFERINGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferingConfig = ::System::Void (*)(void*, ::GNIIELGAKCE*, const ::MethodInfo*);
    struct Hook_set_OfferingConfig { static constexpr ::std::uintptr_t rva = 0xE198B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferingConfig"; using Fn = Fn_set_OfferingConfig; };
    ::System::Void set_OfferingConfig(::GNIIELGAKCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_OFFERINGCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNIIELGAKCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_OFFERINGCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0xE198B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppList<::RPG::Client::EvolveBuildStage*>* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stages = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStage*>*, const ::MethodInfo*);
    struct Hook_set_Stages { static constexpr ::std::uintptr_t rva = 0xE198B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stages"; using Fn = Fn_set_Stages; };
    ::System::Void set_Stages(::Il2CppList<::RPG::Client::EvolveBuildStage*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_STAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStage*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_SET_STAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinCurrencyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCurrencyIconPath { static constexpr ::std::uintptr_t rva = 0xE1967D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCurrencyIconPath"; using Fn = Fn_get_CoinCurrencyIconPath; };
    ::System::String* get_CoinCurrencyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINCURRENCYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINCURRENCYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinItemConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinItemConfigID { static constexpr ::std::uintptr_t rva = 0xE198BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemConfigID"; using Fn = Fn_get_CoinItemConfigID; };
    ::System::UInt32 get_CoinItemConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CoinItemConfig = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CoinItemConfig { static constexpr ::std::uintptr_t rva = 0xE198B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CoinItemConfig"; using Fn = Fn_get_u_CoinItemConfig; };
    ::RPG::Client::ItemData* get_u_CoinItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSEASONDATA_GET_COINITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildSeasonData) == 0x78, "EvolveBuildSeasonData size mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_CardDict_k_u_BackingField) == 0x10, "EvolveBuildSeasonData.m_CardDict_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_OfferingConfig_k_u_BackingField) == 0x18, "EvolveBuildSeasonData.m_OfferingConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_AccessoryDict_k_u_BackingField) == 0x20, "EvolveBuildSeasonData.m_AccessoryDict_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_Stages_k_u_BackingField) == 0x28, "EvolveBuildSeasonData.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_ForgedWeaponDict_k_u_BackingField) == 0x30, "EvolveBuildSeasonData.m_ForgedWeaponDict_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_NormalWeaponDict_k_u_BackingField) == 0x38, "EvolveBuildSeasonData.m_NormalWeaponDict_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_StageFirstPassQuestIDs_k_u_BackingField) == 0x40, "EvolveBuildSeasonData.m_StageFirstPassQuestIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_SeasonStrategy_k_u_BackingField) == 0x48, "EvolveBuildSeasonData.m_SeasonStrategy_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_ResetSelectGearQuestID) == 0x50, "EvolveBuildSeasonData.m_ResetSelectGearQuestID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_CoinItemConfigID) == 0x54, "EvolveBuildSeasonData.m_CoinItemConfigID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_Season_k_u_BackingField) == 0x58, "EvolveBuildSeasonData.m_Season_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_RemoveSelectGearQuestID) == 0x5C, "EvolveBuildSeasonData.m_RemoveSelectGearQuestID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_SkillShopUnlockQuestID) == 0x60, "EvolveBuildSeasonData.m_SkillShopUnlockQuestID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_SkipSelectGearQuestID) == 0x64, "EvolveBuildSeasonData.m_SkipSelectGearQuestID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_CardUnlockQuestID) == 0x68, "EvolveBuildSeasonData.m_CardUnlockQuestID offset mismatch");
static_assert(offsetof(EvolveBuildSeasonData, m_TutorialStageID_k_u_BackingField) == 0x70, "EvolveBuildSeasonData.m_TutorialStageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
