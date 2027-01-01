#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RankType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RelicSmartSuitCalculationResultData__InitFla.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B8690)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOS_OFFSET UNITYSDK_OFFSET(0xF2B7830)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B7840)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B7850)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2B7860)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2B7870)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xF2ABCC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xF2B78D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xF2B7920)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xF2B79E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF2B7A40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALHITCOUNT_OFFSET UNITYSDK_OFFSET(0xF2B7D90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SUBAFFIXHITCOUNTS_OFFSET UNITYSDK_OFFSET(0xF2B7F80)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_SUBAFFIXHITCOUNTS_OFFSET UNITYSDK_OFFSET(0xF2B7F90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SETIDS_OFFSET UNITYSDK_OFFSET(0xF2B7FA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOLIST_OFFSET UNITYSDK_OFFSET(0xF2A66E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICITEMDATAS_OFFSET UNITYSDK_OFFSET(0xF2B8200)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B8590)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF2B8720)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_HASFLAG_OFFSET UNITYSDK_OFFSET(0xF2B7880)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_ISCONTAIN_OFFSET UNITYSDK_OFFSET(0xF2B8CD0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B8EC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2B8F50)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCalculationResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77810u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubAffixHitCounts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RelicInfos_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlanData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExtraScore = 0x28u;
    static constexpr ::std::size_t kField_m_PlanType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rank = 0x30u;
    static constexpr ::std::size_t kField_m_InitFlag = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B8690u;
    static constexpr ::std::uintptr_t kRva_get_RelicInfos = 0xF2B7830u;
    static constexpr ::std::uintptr_t kRva_get_PlanData = 0xF2B7840u;
    static constexpr ::std::uintptr_t kRva_set_PlanData = 0xF2B7850u;
    static constexpr ::std::uintptr_t kRva_get_PlanType = 0xF2B7860u;
    static constexpr ::std::uintptr_t kRva_set_PlanType = 0xF2B7870u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xF2ABCC0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xF2B78D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraScore = 0xF2B7920u;
    static constexpr ::std::uintptr_t kRva_set_ExtraScore = 0xF2B79E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xF2B7A40u;
    static constexpr ::std::uintptr_t kRva_get_TotalHitCount = 0xF2B7D90u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixHitCounts = 0xF2B7F80u;
    static constexpr ::std::uintptr_t kRva_set_SubAffixHitCounts = 0xF2B7F90u;
    static constexpr ::std::uintptr_t kRva_get_SetIDs = 0xF2B7FA0u;
    static constexpr ::std::uintptr_t kRva_get_RelicInfoList = 0xF2A66E0u;
    static constexpr ::std::uintptr_t kRva_get_RelicItemDatas = 0xF2B8200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B8590u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF2B8720u;
    static constexpr ::std::uintptr_t kRva_m_HasFlag = 0xF2B7880u;
    static constexpr ::std::uintptr_t kRva_IsContain = 0xF2B8CD0u;
    static constexpr ::std::uintptr_t kRva_SetPlanData = 0xF2B8EC0u;
    static constexpr ::std::uintptr_t kRva_SetPlanType = 0xF2B8F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCalculationResultData_TypeDefinitionIndex = 77810u;
#pragma pack(push, 1)
class RelicSmartSuitCalculationResultData : public ::Il2CppObject {
public:
    using InitFlag = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__InitFlag;
    using u_u_c = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* m_SubAffixHitCounts_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* m_RelicInfos_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* m_PlanData_k_u_BackingField; // 0x20
    ::System::Single m_ExtraScore; // 0x28
    ::RPG::Client::RelicSmartSuit::PlanType m_PlanType_k_u_BackingField; // 0x2C
    ::RPG::Client::RelicSmartSuit::RankType m_Rank; // 0x30
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__InitFlag m_InitFlag; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicInfos = ::Il2CppDictionary<::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicInfos { static constexpr ::std::uintptr_t rva = 0xF2B7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicInfos"; using Fn = Fn_get_RelicInfos; };
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* get_RelicInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanData { static constexpr ::std::uintptr_t rva = 0xF2B7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanData"; using Fn = Fn_get_PlanData; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* get_PlanData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanData = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_set_PlanData { static constexpr ::std::uintptr_t rva = 0xF2B7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanData"; using Fn = Fn_set_PlanData; };
    ::System::Void set_PlanData(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanType = ::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanType { static constexpr ::std::uintptr_t rva = 0xF2B7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanType"; using Fn = Fn_get_PlanType; };
    ::RPG::Client::RelicSmartSuit::PlanType get_PlanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_PLANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanType = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*);
    struct Hook_set_PlanType { static constexpr ::std::uintptr_t rva = 0xF2B7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanType"; using Fn = Fn_set_PlanType; };
    ::System::Void set_PlanType(::RPG::Client::RelicSmartSuit::PlanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_PLANTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::Client::RelicSmartSuit::RankType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xF2ABCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::Client::RelicSmartSuit::RankType get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xF2B78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::RPG::Client::RelicSmartSuit::RankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraScore { static constexpr ::std::uintptr_t rva = 0xF2B7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraScore"; using Fn = Fn_get_ExtraScore; };
    ::System::Single get_ExtraScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_EXTRASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_EXTRASCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ExtraScore { static constexpr ::std::uintptr_t rva = 0xF2B79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraScore"; using Fn = Fn_set_ExtraScore; };
    ::System::Void set_ExtraScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_EXTRASCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_EXTRASCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xF2B7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::Single get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalHitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHitCount { static constexpr ::std::uintptr_t rva = 0xF2B7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHitCount"; using Fn = Fn_get_TotalHitCount; };
    ::System::UInt32 get_TotalHitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALHITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_TOTALHITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAffixHitCounts = ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixHitCounts { static constexpr ::std::uintptr_t rva = 0xF2B7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixHitCounts"; using Fn = Fn_get_SubAffixHitCounts; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* get_SubAffixHitCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SUBAFFIXHITCOUNTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SUBAFFIXHITCOUNTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAffixHitCounts = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SubAffixHitCounts { static constexpr ::std::uintptr_t rva = 0xF2B7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAffixHitCounts"; using Fn = Fn_set_SubAffixHitCounts; };
    ::System::Void set_SubAffixHitCounts(::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_SUBAFFIXHITCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SET_SUBAFFIXHITCOUNTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetIDs { static constexpr ::std::uintptr_t rva = 0xF2B7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetIDs"; using Fn = Fn_get_SetIDs; };
    ::Il2CppList<::System::UInt32>* get_SetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_SETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicInfoList = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicInfoList { static constexpr ::std::uintptr_t rva = 0xF2A66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicInfoList"; using Fn = Fn_get_RelicInfoList; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* get_RelicInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicItemDatas = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicItemDatas { static constexpr ::std::uintptr_t rva = 0xF2B8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicItemDatas"; using Fn = Fn_get_RelicItemDatas; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* get_RelicItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_GET_RELICITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF2B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasFlag = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__InitFlag, const ::MethodInfo*);
    struct Hook_m_HasFlag { static constexpr ::std::uintptr_t rva = 0xF2B7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasFlag"; using Fn = Fn_m_HasFlag; };
    ::System::Boolean m_HasFlag(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__InitFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData__InitFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsContain = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_IsContain { static constexpr ::std::uintptr_t rva = 0xF2B8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContain"; using Fn = Fn_IsContain; };
    ::System::Boolean IsContain(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_ISCONTAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_ISCONTAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlanData = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_SetPlanData { static constexpr ::std::uintptr_t rva = 0xF2B8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlanData"; using Fn = Fn_SetPlanData; };
    ::System::Void SetPlanData(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlanType = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*);
    struct Hook_SetPlanType { static constexpr ::std::uintptr_t rva = 0xF2B8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlanType"; using Fn = Fn_SetPlanType; };
    ::System::Void SetPlanType(::RPG::Client::RelicSmartSuit::PlanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCALCULATIONRESULTDATA_SETPLANTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCalculationResultData) == 0x38, "RelicSmartSuitCalculationResultData size mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_SubAffixHitCounts_k_u_BackingField) == 0x10, "RelicSmartSuitCalculationResultData.m_SubAffixHitCounts_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_RelicInfos_k_u_BackingField) == 0x18, "RelicSmartSuitCalculationResultData.m_RelicInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_PlanData_k_u_BackingField) == 0x20, "RelicSmartSuitCalculationResultData.m_PlanData_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_ExtraScore) == 0x28, "RelicSmartSuitCalculationResultData.m_ExtraScore offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_PlanType_k_u_BackingField) == 0x2C, "RelicSmartSuitCalculationResultData.m_PlanType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_Rank) == 0x30, "RelicSmartSuitCalculationResultData.m_Rank offset mismatch");
static_assert(offsetof(RelicSmartSuitCalculationResultData, m_InitFlag) == 0x34, "RelicSmartSuitCalculationResultData.m_InitFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
