#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD5548F0)
#define RPG_CLIENT_ACHIEVEMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD554850)
#define RPG_CLIENT_ACHIEVEMENTDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5549E0)
#define RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYQUEST_OFFSET UNITYSDK_OFFSET(0xD554A20)
#define RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYRSP_OFFSET UNITYSDK_OFFSET(0xD554C30)
#define RPG_CLIENT_ACHIEVEMENTDATA_INITADDITIONALDATABASEDONFINISHTYPE_OFFSET UNITYSDK_OFFSET(0xD554900)
#define RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEVOICEADDTIONALINFO_OFFSET UNITYSDK_OFFSET(0xD554BD0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD555020)
#define RPG_CLIENT_ACHIEVEMENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD555030)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xD553F70)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD554570)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD555040)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_FIRSTSORTINGPARAM_OFFSET UNITYSDK_OFFSET(0xD555120)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_SERIESID_OFFSET UNITYSDK_OFFSET(0xD5546A0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_QUEST_OFFSET UNITYSDK_OFFSET(0xD5552D0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_REWARD_OFFSET UNITYSDK_OFFSET(0xD5545D0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_FINISHWAY_OFFSET UNITYSDK_OFFSET(0xD554AC0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xD5553E0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_SORTPARAM_OFFSET UNITYSDK_OFFSET(0xD555440)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTSTATUS_OFFSET UNITYSDK_OFFSET(0xD555270)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEDTIME_OFFSET UNITYSDK_OFFSET(0xD555500)
#define RPG_CLIENT_ACHIEVEMENTDATA_SET_ACHIEVEDTIME_OFFSET UNITYSDK_OFFSET(0xD555510)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ADDITIONALVOICEDATA_OFFSET UNITYSDK_OFFSET(0xD555520)
#define RPG_CLIENT_ACHIEVEMENTDATA_SET_ADDITIONALVOICEDATA_OFFSET UNITYSDK_OFFSET(0xD555530)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ISPSTROPHY_OFFSET UNITYSDK_OFFSET(0xD555540)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_PSTROPHYID_OFFSET UNITYSDK_OFFSET(0xD555600)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ISGOOGLEACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0xD5556A0)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_GOOGLEACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0xD555700)
#define RPG_CLIENT_ACHIEVEMENTDATA_SET_GOOGLEACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0xD555710)
#define RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEMENTSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xD555720)

namespace RPG::Client {
namespace offsets {
struct AchievementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63918u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GoogleAchievementID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AdditionalVoiceData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AchievedTime_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5548F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD554850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5549E0u;
    static constexpr ::std::uintptr_t kRva_TryUpdateAdditionalInfoByQuest = 0xD554A20u;
    static constexpr ::std::uintptr_t kRva_TryUpdateAdditionalInfoByRsp = 0xD554C30u;
    static constexpr ::std::uintptr_t kRva_InitAdditionalDataBasedOnFinishType = 0xD554900u;
    static constexpr ::std::uintptr_t kRva_TryUpdateVoiceAddtionalInfo = 0xD554BD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD555020u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD555030u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xD553F70u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD554570u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD555040u;
    static constexpr ::std::uintptr_t kRva_get_FirstSortingParam = 0xD555120u;
    static constexpr ::std::uintptr_t kRva_get_SeriesID = 0xD5546A0u;
    static constexpr ::std::uintptr_t kRva_get_Quest = 0xD5552D0u;
    static constexpr ::std::uintptr_t kRva_get_Reward = 0xD5545D0u;
    static constexpr ::std::uintptr_t kRva_get_FinishWay = 0xD554AC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xD5553E0u;
    static constexpr ::std::uintptr_t kRva_get_SortParam = 0xD555440u;
    static constexpr ::std::uintptr_t kRva_get_QuestStatus = 0xD555270u;
    static constexpr ::std::uintptr_t kRva_get_AchievedTime = 0xD555500u;
    static constexpr ::std::uintptr_t kRva_set_AchievedTime = 0xD555510u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalVoiceData = 0xD555520u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalVoiceData = 0xD555530u;
    static constexpr ::std::uintptr_t kRva_get_IsPSTrophy = 0xD555540u;
    static constexpr ::std::uintptr_t kRva_get_PSTrophyID = 0xD555600u;
    static constexpr ::std::uintptr_t kRva_get_IsGoogleAchievement = 0xD5556A0u;
    static constexpr ::std::uintptr_t kRva_get_GoogleAchievementID = 0xD555700u;
    static constexpr ::std::uintptr_t kRva_set_GoogleAchievementID = 0xD555710u;
    static constexpr ::std::uintptr_t kRva_get_AchievementShowType = 0xD555720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementData_TypeDefinitionIndex = 63918u;
#pragma pack(push, 1)
class AchievementData : public ::Il2CppObject {
public:
    ::System::String* m_GoogleAchievementID_k_u_BackingField; // 0x10
    ::BCOOHBIOCEA* m_AdditionalVoiceData_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 m_AchievedTime_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5548F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AchievementData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD554850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AchievementData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5549E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUpdateAdditionalInfoByQuest = ::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*);
    struct Hook_TryUpdateAdditionalInfoByQuest { static constexpr ::std::uintptr_t rva = 0xD554A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateAdditionalInfoByQuest"; using Fn = Fn_TryUpdateAdditionalInfoByQuest; };
    ::System::Void TryUpdateAdditionalInfoByQuest(::HLPHDFJIHKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateAdditionalInfoByRsp = ::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*);
    struct Hook_TryUpdateAdditionalInfoByRsp { static constexpr ::std::uintptr_t rva = 0xD554C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateAdditionalInfoByRsp"; using Fn = Fn_TryUpdateAdditionalInfoByRsp; };
    ::System::Void TryUpdateAdditionalInfoByRsp(::OKJCHGLGBHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEADDITIONALINFOBYRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitAdditionalDataBasedOnFinishType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAdditionalDataBasedOnFinishType { static constexpr ::std::uintptr_t rva = 0xD554900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAdditionalDataBasedOnFinishType"; using Fn = Fn_InitAdditionalDataBasedOnFinishType; };
    ::System::Void InitAdditionalDataBasedOnFinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_INITADDITIONALDATABASEDONFINISHTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_INITADDITIONALDATABASEDONFINISHTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUpdateVoiceAddtionalInfo = ::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*);
    struct Hook_TryUpdateVoiceAddtionalInfo { static constexpr ::std::uintptr_t rva = 0xD554BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateVoiceAddtionalInfo"; using Fn = Fn_TryUpdateVoiceAddtionalInfo; };
    ::System::Void TryUpdateVoiceAddtionalInfo(::HLPHDFJIHKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEVOICEADDTIONALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_TRYUPDATEVOICEADDTIONALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD555020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD555030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xD553F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AchievementDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD554570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AchievementDataRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AchievementDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD555040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstSortingParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstSortingParam { static constexpr ::std::uintptr_t rva = 0xD555120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstSortingParam"; using Fn = Fn_get_FirstSortingParam; };
    ::System::UInt32 get_FirstSortingParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_FIRSTSORTINGPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_FIRSTSORTINGPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeriesID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesID { static constexpr ::std::uintptr_t rva = 0xD5546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesID"; using Fn = Fn_get_SeriesID; };
    ::System::UInt32 get_SeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_SERIESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_SERIESID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quest { static constexpr ::std::uintptr_t rva = 0xD5552D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quest"; using Fn = Fn_get_Quest; };
    ::RPG::Client::QuestData* get_Quest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_QUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_QUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reward = ::RPG::GameCore::RewardRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reward { static constexpr ::std::uintptr_t rva = 0xD5545D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reward"; using Fn = Fn_get_Reward; };
    ::RPG::GameCore::RewardRow* get_Reward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_REWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RewardRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_REWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishWay = ::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWay { static constexpr ::std::uintptr_t rva = 0xD554AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWay"; using Fn = Fn_get_FinishWay; };
    ::RPG::GameCore::FinishWayRow* get_FinishWay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_FINISHWAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_FINISHWAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xD5553E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::System::UInt32 get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_CURRENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortParam = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortParam { static constexpr ::std::uintptr_t rva = 0xD555440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortParam"; using Fn = Fn_get_SortParam; };
    ::System::Single get_SortParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_SORTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_SORTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestStatus = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestStatus { static constexpr ::std::uintptr_t rva = 0xD555270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestStatus"; using Fn = Fn_get_QuestStatus; };
    ::AKFLCCJFKNF get_QuestStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_QUESTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchievedTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievedTime { static constexpr ::std::uintptr_t rva = 0xD555500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievedTime"; using Fn = Fn_get_AchievedTime; };
    ::System::Int64 get_AchievedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievedTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AchievedTime { static constexpr ::std::uintptr_t rva = 0xD555510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievedTime"; using Fn = Fn_set_AchievedTime; };
    ::System::Void set_AchievedTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_SET_ACHIEVEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_SET_ACHIEVEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalVoiceData = ::BCOOHBIOCEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalVoiceData { static constexpr ::std::uintptr_t rva = 0xD555520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalVoiceData"; using Fn = Fn_get_AdditionalVoiceData; };
    ::BCOOHBIOCEA* get_AdditionalVoiceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ADDITIONALVOICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCOOHBIOCEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ADDITIONALVOICEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalVoiceData = ::System::Void (*)(void*, ::BCOOHBIOCEA*, const ::MethodInfo*);
    struct Hook_set_AdditionalVoiceData { static constexpr ::std::uintptr_t rva = 0xD555530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalVoiceData"; using Fn = Fn_set_AdditionalVoiceData; };
    ::System::Void set_AdditionalVoiceData(::BCOOHBIOCEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_SET_ADDITIONALVOICEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCOOHBIOCEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_SET_ADDITIONALVOICEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPSTrophy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPSTrophy { static constexpr ::std::uintptr_t rva = 0xD555540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSTrophy"; using Fn = Fn_get_IsPSTrophy; };
    ::System::Boolean get_IsPSTrophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ISPSTROPHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ISPSTROPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSTrophyID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSTrophyID { static constexpr ::std::uintptr_t rva = 0xD555600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSTrophyID"; using Fn = Fn_get_PSTrophyID; };
    ::System::String* get_PSTrophyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_PSTROPHYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_PSTROPHYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGoogleAchievement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGoogleAchievement { static constexpr ::std::uintptr_t rva = 0xD5556A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGoogleAchievement"; using Fn = Fn_get_IsGoogleAchievement; };
    ::System::Boolean get_IsGoogleAchievement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ISGOOGLEACHIEVEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ISGOOGLEACHIEVEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoogleAchievementID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoogleAchievementID { static constexpr ::std::uintptr_t rva = 0xD555700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoogleAchievementID"; using Fn = Fn_get_GoogleAchievementID; };
    ::System::String* get_GoogleAchievementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_GOOGLEACHIEVEMENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_GOOGLEACHIEVEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoogleAchievementID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GoogleAchievementID { static constexpr ::std::uintptr_t rva = 0xD555710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoogleAchievementID"; using Fn = Fn_set_GoogleAchievementID; };
    ::System::Void set_GoogleAchievementID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_SET_GOOGLEACHIEVEMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_SET_GOOGLEACHIEVEMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievementShowType = ::RPG::GameCore::ShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementShowType { static constexpr ::std::uintptr_t rva = 0xD555720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementShowType"; using Fn = Fn_get_AchievementShowType; };
    ::RPG::GameCore::ShowType get_AchievementShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEMENTSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTDATA_GET_ACHIEVEMENTSHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementData) == 0x30, "AchievementData size mismatch");
static_assert(offsetof(AchievementData, m_GoogleAchievementID_k_u_BackingField) == 0x10, "AchievementData.m_GoogleAchievementID_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementData, m_AdditionalVoiceData_k_u_BackingField) == 0x18, "AchievementData.m_AdditionalVoiceData_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementData, m_ID_k_u_BackingField) == 0x20, "AchievementData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(AchievementData, m_AchievedTime_k_u_BackingField) == 0x28, "AchievementData.m_AchievedTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
