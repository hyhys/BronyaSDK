#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF279F40)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xF279DC0)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICITEMRECOMMENDTYPE_OFFSET UNITYSDK_OFFSET(0xF27A040)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGROWTHTARGETRELIC_OFFSET UNITYSDK_OFFSET(0xF27A5F0)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGOODRELIC_OFFSET UNITYSDK_OFFSET(0xF27A0D0)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTBATTLERESULTDATA_OFFSET UNITYSDK_OFFSET(0xF27B560)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETREPORTINFO_OFFSET UNITYSDK_OFFSET(0xF27B9E0)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTITEMDIALOGDATA_OFFSET UNITYSDK_OFFSET(0xF27BD80)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETAVATARLISTBYSETID_OFFSET UNITYSDK_OFFSET(0xF27AF60)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHRELICSET_OFFSET UNITYSDK_OFFSET(0xF27AAD0)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICMATCHDATA_OFFSET UNITYSDK_OFFSET(0xF27B380)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF27AB40)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_FETCHSUBPROPERTYMATCHINFO_OFFSET UNITYSDK_OFFSET(0xF27AE20)
#define RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETGOODRELICRECOMMENDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF27C4B0)

namespace RPG::Client::Recommend {
namespace offsets {
struct GoodRelicEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77850u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowthTargetRecommendDataCacheMap = 0x10u;
    static constexpr ::std::size_t kField_m_RelicRecommendCacheMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF279F40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF279DC0u;
    static constexpr ::std::uintptr_t kRva_GetRelicItemRecommendType = 0xF27A040u;
    static constexpr ::std::uintptr_t kRva_IsGrowthTargetRelic = 0xF27A5F0u;
    static constexpr ::std::uintptr_t kRva_IsGoodRelic = 0xF27A0D0u;
    static constexpr ::std::uintptr_t kRva_ReportBattleResultData = 0xF27B560u;
    static constexpr ::std::uintptr_t kRva_m_GetReportInfo = 0xF27B9E0u;
    static constexpr ::std::uintptr_t kRva_ReportItemDialogData = 0xF27BD80u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarListBySetID = 0xF27AF60u;
    static constexpr ::std::uintptr_t kRva_m_IsMatchRelicSet = 0xF27AAD0u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicMatchData = 0xF27B380u;
    static constexpr ::std::uintptr_t kRva_m_IsMatchMainProperty = 0xF27AB40u;
    static constexpr ::std::uintptr_t kRva_m_FetchSubPropertyMatchInfo = 0xF27AE20u;
    static constexpr ::std::uintptr_t kRva_GetGoodRelicRecommendAvatarList = 0xF27C4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodRelicEvaluator_TypeDefinitionIndex = 77850u;
#pragma pack(push, 1)
class GoodRelicEvaluator : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup*>* m_GrowthTargetRecommendDataCacheMap; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Recommend::GoodRelicPropertyDataGroup*>*>* m_RelicRecommendCacheMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF279F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Recommend::GoodRelicEvaluator* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF279DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Recommend::GoodRelicEvaluator* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::GoodRelicEvaluator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRelicItemRecommendType = ::RPG::Client::Recommend::GoodRelicRecommendType (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_GetRelicItemRecommendType { static constexpr ::std::uintptr_t rva = 0xF27A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicItemRecommendType"; using Fn = Fn_GetRelicItemRecommendType; };
    ::RPG::Client::Recommend::GoodRelicRecommendType GetRelicItemRecommendType(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICITEMRECOMMENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::GoodRelicRecommendType (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICITEMRECOMMENDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGrowthTargetRelic = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsGrowthTargetRelic { static constexpr ::std::uintptr_t rva = 0xF27A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGrowthTargetRelic"; using Fn = Fn_IsGrowthTargetRelic; };
    ::System::Boolean IsGrowthTargetRelic(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGROWTHTARGETRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGROWTHTARGETRELIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGoodRelic = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsGoodRelic { static constexpr ::std::uintptr_t rva = 0xF27A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGoodRelic"; using Fn = Fn_IsGoodRelic; };
    ::System::Boolean IsGoodRelic(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGOODRELIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISGOODRELIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportBattleResultData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportBattleResultData { static constexpr ::std::uintptr_t rva = 0xF27B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBattleResultData"; using Fn = Fn_ReportBattleResultData; };
    ::System::Void ReportBattleResultData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTBATTLERESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTBATTLERESULTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetReportInfo = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetReportInfo { static constexpr ::std::uintptr_t rva = 0xF27B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReportInfo"; using Fn = Fn_m_GetReportInfo; };
    ::System::String* m_GetReportInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETREPORTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETREPORTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportItemDialogData = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_ReportItemDialogData { static constexpr ::std::uintptr_t rva = 0xF27BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportItemDialogData"; using Fn = Fn_ReportItemDialogData; };
    ::System::Void ReportItemDialogData(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTITEMDIALOGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_REPORTITEMDIALOGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarListBySetID = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetAvatarListBySetID { static constexpr ::std::uintptr_t rva = 0xF27AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarListBySetID"; using Fn = Fn_m_GetAvatarListBySetID; };
    ::Il2CppList<::System::UInt32>* m_GetAvatarListBySetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETAVATARLISTBYSETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETAVATARLISTBYSETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMatchRelicSet = ::System::Boolean (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMatchRelicSet { static constexpr ::std::uintptr_t rva = 0xF27AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatchRelicSet"; using Fn = Fn_m_IsMatchRelicSet; };
    ::System::Boolean m_IsMatchRelicSet(::RPG::Client::RelicRecommendData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHRELICSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicRecommendData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHRELICSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRelicMatchData = ::RPG::Client::Recommend::GoodRelicPropertyDataGroup* (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRelicMatchData { static constexpr ::std::uintptr_t rva = 0xF27B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicMatchData"; using Fn = Fn_m_GetRelicMatchData; };
    ::RPG::Client::Recommend::GoodRelicPropertyDataGroup* m_GetRelicMatchData(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicRecommendData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICMATCHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::GoodRelicPropertyDataGroup* (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETRELICMATCHDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsMatchMainProperty = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_m_IsMatchMainProperty { static constexpr ::std::uintptr_t rva = 0xF27AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatchMainProperty"; using Fn = Fn_m_IsMatchMainProperty; };
    ::System::Boolean m_IsMatchMainProperty(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicRecommendData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_ISMATCHMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FetchSubPropertyMatchInfo = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup*, const ::MethodInfo*);
    struct Hook_m_FetchSubPropertyMatchInfo { static constexpr ::std::uintptr_t rva = 0xF27AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchSubPropertyMatchInfo"; using Fn = Fn_m_FetchSubPropertyMatchInfo; };
    ::System::Void m_FetchSubPropertyMatchInfo(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicRecommendData* a2, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_FETCHSUBPROPERTYMATCHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_FETCHSUBPROPERTYMATCHINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGoodRelicRecommendAvatarList = ::Il2CppList<::RPG::Client::Recommend::GoodRelicPropertyDataGroup*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGoodRelicRecommendAvatarList { static constexpr ::std::uintptr_t rva = 0xF27C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodRelicRecommendAvatarList"; using Fn = Fn_GetGoodRelicRecommendAvatarList; };
    ::Il2CppList<::RPG::Client::Recommend::GoodRelicPropertyDataGroup*>* GetGoodRelicRecommendAvatarList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETGOODRELICRECOMMENDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Recommend::GoodRelicPropertyDataGroup*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICEVALUATOR_GETGOODRELICRECOMMENDAVATARLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodRelicEvaluator) == 0x20, "GoodRelicEvaluator size mismatch");
static_assert(offsetof(GoodRelicEvaluator, m_GrowthTargetRecommendDataCacheMap) == 0x10, "GoodRelicEvaluator.m_GrowthTargetRecommendDataCacheMap offset mismatch");
static_assert(offsetof(GoodRelicEvaluator, m_RelicRecommendCacheMap) == 0x18, "GoodRelicEvaluator.m_RelicRecommendCacheMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
