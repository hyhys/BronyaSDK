#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B91C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B9140)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETUPPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B9250)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETAVATAR_OFFSET UNITYSDK_OFFSET(0xF2B92D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULT_OFFSET UNITYSDK_OFFSET(0xF2B9350)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CONTAINCRITICAL_OFFSET UNITYSDK_OFFSET(0xF2B99D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_ISCRITICALPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2B9E50)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORSPECIFIC_OFFSET UNITYSDK_OFFSET(0xF2B9EB0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORCURSET_OFFSET UNITYSDK_OFFSET(0xF2BA2F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEINFO_OFFSET UNITYSDK_OFFSET(0xF2B98B0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEVIRTUALSCOREAFTERFILTER_OFFSET UNITYSDK_OFFSET(0xF2BAC20)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEFINALSCORE_OFFSET UNITYSDK_OFFSET(0xF2BA470)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET UNITYSDK_OFFSET(0xF2BAE10)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET_2 UNITYSDK_OFFSET(0xF2BA830)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEMAINPROPERTYMATCH_OFFSET UNITYSDK_OFFSET(0xF2BA890)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEHITCOUNT_OFFSET UNITYSDK_OFFSET(0xF2BAB50)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_GETRELICCALCULATIONRESULTINFOS_OFFSET UNITYSDK_OFFSET(0xF2BAED0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77813u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataSource = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B91C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B9140u;
    static constexpr ::std::uintptr_t kRva_SetupPlanData = 0xF2B9250u;
    static constexpr ::std::uintptr_t kRva_SetAvatar = 0xF2B92D0u;
    static constexpr ::std::uintptr_t kRva_CalculateResult = 0xF2B9350u;
    static constexpr ::std::uintptr_t kRva_m_ContainCritical = 0xF2B99D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCriticalProperty = 0xF2B9E50u;
    static constexpr ::std::uintptr_t kRva_CalculateResultForSpecific = 0xF2B9EB0u;
    static constexpr ::std::uintptr_t kRva_CalculateResultForCurSet = 0xF2BA2F0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateInfo = 0xF2B98B0u;
    static constexpr ::std::uintptr_t kRva_CalculateVirtualScoreAfterFilter = 0xF2BAC20u;
    static constexpr ::std::uintptr_t kRva_m_CalculateFinalScore = 0xF2BA470u;
    static constexpr ::std::uintptr_t kRva_CalculateRank = 0xF2BAE10u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRank = 0xF2BA830u;
    static constexpr ::std::uintptr_t kRva_m_CalculateMainPropertyMatch = 0xF2BA890u;
    static constexpr ::std::uintptr_t kRva_m_CalculateHitCount = 0xF2BAB50u;
    static constexpr ::std::uintptr_t kRva_GetRelicCalculationResultInfos = 0xF2BAED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCalculator_TypeDefinitionIndex = 77813u;
#pragma pack(push, 1)
class RelicSmartSuitCalculator : public ::Il2CppObject {
public:
    ::DHLPMJFEECF* m_DataSource; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculator* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculator* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculator* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupPlanData = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_SetupPlanData { static constexpr ::std::uintptr_t rva = 0xF2B9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupPlanData"; using Fn = Fn_SetupPlanData; };
    ::System::Void SetupPlanData(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETUPPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETUPPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetAvatar { static constexpr ::std::uintptr_t rva = 0xF2B92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatar"; using Fn = Fn_SetAvatar; };
    ::System::Void SetAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_SETAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateResult { static constexpr ::std::uintptr_t rva = 0xF2B9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateResult"; using Fn = Fn_CalculateResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CalculateResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContainCritical = ::System::Boolean (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_m_ContainCritical { static constexpr ::std::uintptr_t rva = 0xF2B99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainCritical"; using Fn = Fn_m_ContainCritical; };
    ::System::Boolean m_ContainCritical(::RPG::Client::RelicRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CONTAINCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CONTAINCRITICAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCriticalProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_IsCriticalProperty { static constexpr ::std::uintptr_t rva = 0xF2B9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCriticalProperty"; using Fn = Fn_m_IsCriticalProperty; };
    ::System::Boolean m_IsCriticalProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_ISCRITICALPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_ISCRITICALPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateResultForSpecific = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CalculateResultForSpecific { static constexpr ::std::uintptr_t rva = 0xF2B9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateResultForSpecific"; using Fn = Fn_CalculateResultForSpecific; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CalculateResultForSpecific(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORSPECIFIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORSPECIFIC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateResultForCurSet = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateResultForCurSet { static constexpr ::std::uintptr_t rva = 0xF2BA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateResultForCurSet"; using Fn = Fn_CalculateResultForCurSet; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CalculateResultForCurSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORCURSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERESULTFORCURSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateInfo = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_m_CalculateInfo { static constexpr ::std::uintptr_t rva = 0xF2B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateInfo"; using Fn = Fn_m_CalculateInfo; };
    ::System::Void m_CalculateInfo(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateVirtualScoreAfterFilter = ::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_CalculateVirtualScoreAfterFilter { static constexpr ::std::uintptr_t rva = 0xF2BAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateVirtualScoreAfterFilter"; using Fn = Fn_CalculateVirtualScoreAfterFilter; };
    ::System::Single CalculateVirtualScoreAfterFilter(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEVIRTUALSCOREAFTERFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEVIRTUALSCOREAFTERFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateFinalScore = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_m_CalculateFinalScore { static constexpr ::std::uintptr_t rva = 0xF2BA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateFinalScore"; using Fn = Fn_m_CalculateFinalScore; };
    ::System::Void m_CalculateFinalScore(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEFINALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEFINALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateRank = ::RPG::Client::RelicSmartSuit::RankType (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CalculateRank { static constexpr ::std::uintptr_t rva = 0xF2BAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRank"; using Fn = Fn_CalculateRank; };
    static ::RPG::Client::RelicSmartSuit::RankType CalculateRank(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateRank = ::RPG::Client::RelicSmartSuit::RankType (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculateRank { static constexpr ::std::uintptr_t rva = 0xF2BA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRank"; using Fn = Fn_m_CalculateRank; };
    static ::RPG::Client::RelicSmartSuit::RankType m_CalculateRank(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATERANK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateMainPropertyMatch = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_m_CalculateMainPropertyMatch { static constexpr ::std::uintptr_t rva = 0xF2BA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateMainPropertyMatch"; using Fn = Fn_m_CalculateMainPropertyMatch; };
    ::System::Void m_CalculateMainPropertyMatch(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEMAINPROPERTYMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEMAINPROPERTYMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateHitCount = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_m_CalculateHitCount { static constexpr ::std::uintptr_t rva = 0xF2BAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateHitCount"; using Fn = Fn_m_CalculateHitCount; };
    ::System::Void m_CalculateHitCount(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEHITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_CALCULATEHITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicCalculationResultInfos = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_GetRelicCalculationResultInfos { static constexpr ::std::uintptr_t rva = 0xF2BAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicCalculationResultInfos"; using Fn = Fn_GetRelicCalculationResultInfos; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* GetRelicCalculationResultInfos(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::GameCore::RelicType a2, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_GETRELICCALCULATIONRESULTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATOR_GETRELICCALCULATIONRESULTINFOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCalculator) == 0x18, "RelicSmartSuitCalculator size mismatch");
static_assert(offsetof(RelicSmartSuitCalculator, m_DataSource) == 0x10, "RelicSmartSuitCalculator.m_DataSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
