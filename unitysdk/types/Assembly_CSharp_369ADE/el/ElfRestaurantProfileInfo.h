#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE132090)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE1320A0)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE132490)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INITQUESTGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xE132CB0)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_ITERATECUMULATIVEREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE132EE0)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_VISITREWARDINGCUMULATIVEQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE132F80)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASANYREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE133530)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASCUMULATIVEREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE133590)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASQUESTGROUPREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE133BA0)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_PROFILEQUESTGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xE133D70)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_SET_PROFILEQUESTGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xE133D80)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_ALLRESIDENTREWARDQUESTS_OFFSET UNITYSDK_OFFSET(0xE133D90)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_SCOREITEMID_OFFSET UNITYSDK_OFFSET(0xE134480)
#define RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_TOTALSCOREITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1344C0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantProfileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66340u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProfileQuestGroupDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE132090u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1320A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE132490u;
    static constexpr ::std::uintptr_t kRva_m_InitQuestGroupDataList = 0xE132CB0u;
    static constexpr ::std::uintptr_t kRva_IterateCumulativeRewardQuestIDs = 0xE132EE0u;
    static constexpr ::std::uintptr_t kRva_VisitRewardingCumulativeQuestIDs = 0xE132F80u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardToTake = 0xE133530u;
    static constexpr ::std::uintptr_t kRva_HasCumulativeRewardToTake = 0xE133590u;
    static constexpr ::std::uintptr_t kRva_HasQuestGroupRewardToTake = 0xE133BA0u;
    static constexpr ::std::uintptr_t kRva_get_ProfileQuestGroupDataList = 0xE133D70u;
    static constexpr ::std::uintptr_t kRva_set_ProfileQuestGroupDataList = 0xE133D80u;
    static constexpr ::std::uintptr_t kRva_get_AllResidentRewardQuests = 0xE133D90u;
    static constexpr ::std::uintptr_t kRva_get_ScoreItemID = 0xE134480u;
    static constexpr ::std::uintptr_t kRva_get_TotalScoreItemCount = 0xE1344C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantProfileInfo_TypeDefinitionIndex = 66340u;
#pragma pack(push, 1)
class ElfRestaurantProfileInfo : public ::Il2CppObject {
public:
    using m_IterateCumulativeRewardQuestIDs_d_u_3 = ::RPG::Client::ElfRestaurantProfileInfo__m_IterateCumulativeRewardQuestIDs_d_u_3;
    ::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>* m_ProfileQuestGroupDataList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE132090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE132490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitQuestGroupDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitQuestGroupDataList { static constexpr ::std::uintptr_t rva = 0xE132CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitQuestGroupDataList"; using Fn = Fn_m_InitQuestGroupDataList; };
    ::System::Void m_InitQuestGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INITQUESTGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_INITQUESTGROUPDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IterateCumulativeRewardQuestIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IterateCumulativeRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xE132EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IterateCumulativeRewardQuestIDs"; using Fn = Fn_IterateCumulativeRewardQuestIDs; };
    ::Il2CppObject* IterateCumulativeRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_ITERATECUMULATIVEREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_ITERATECUMULATIVEREWARDQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitRewardingCumulativeQuestIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VisitRewardingCumulativeQuestIDs { static constexpr ::std::uintptr_t rva = 0xE132F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitRewardingCumulativeQuestIDs"; using Fn = Fn_VisitRewardingCumulativeQuestIDs; };
    ::System::Void VisitRewardingCumulativeQuestIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_VISITREWARDINGCUMULATIVEQUESTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_VISITREWARDINGCUMULATIVEQUESTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardToTake { static constexpr ::std::uintptr_t rva = 0xE133530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardToTake"; using Fn = Fn_HasAnyRewardToTake; };
    ::System::Boolean HasAnyRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASANYREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASANYREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCumulativeRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCumulativeRewardToTake { static constexpr ::std::uintptr_t rva = 0xE133590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCumulativeRewardToTake"; using Fn = Fn_HasCumulativeRewardToTake; };
    ::System::Boolean HasCumulativeRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASCUMULATIVEREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASCUMULATIVEREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasQuestGroupRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasQuestGroupRewardToTake { static constexpr ::std::uintptr_t rva = 0xE133BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasQuestGroupRewardToTake"; using Fn = Fn_HasQuestGroupRewardToTake; };
    ::System::Boolean HasQuestGroupRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASQUESTGROUPREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_HASQUESTGROUPREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfileQuestGroupDataList = ::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileQuestGroupDataList { static constexpr ::std::uintptr_t rva = 0xE133D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileQuestGroupDataList"; using Fn = Fn_get_ProfileQuestGroupDataList; };
    ::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>* get_ProfileQuestGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_PROFILEQUESTGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_PROFILEQUESTGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileQuestGroupDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>*, const ::MethodInfo*);
    struct Hook_set_ProfileQuestGroupDataList { static constexpr ::std::uintptr_t rva = 0xE133D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileQuestGroupDataList"; using Fn = Fn_set_ProfileQuestGroupDataList; };
    ::System::Void set_ProfileQuestGroupDataList(::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_SET_PROFILEQUESTGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfProfileQuestGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_SET_PROFILEQUESTGROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllResidentRewardQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllResidentRewardQuests { static constexpr ::std::uintptr_t rva = 0xE133D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllResidentRewardQuests"; using Fn = Fn_get_AllResidentRewardQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* get_AllResidentRewardQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_ALLRESIDENTREWARDQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_ALLRESIDENTREWARDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ScoreItemID { static constexpr ::std::uintptr_t rva = 0xE134480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreItemID"; using Fn = Fn_get_ScoreItemID; };
    static ::System::UInt32 get_ScoreItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_SCOREITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_SCOREITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TotalScoreItemCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TotalScoreItemCount { static constexpr ::std::uintptr_t rva = 0xE1344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScoreItemCount"; using Fn = Fn_get_TotalScoreItemCount; };
    static ::System::UInt32 get_TotalScoreItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_TOTALSCOREITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROFILEINFO_GET_TOTALSCOREITEMCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantProfileInfo) == 0x18, "ElfRestaurantProfileInfo size mismatch");
static_assert(offsetof(ElfRestaurantProfileInfo, m_ProfileQuestGroupDataList_k_u_BackingField) == 0x10, "ElfRestaurantProfileInfo.m_ProfileQuestGroupDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
