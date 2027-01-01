#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD706040)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SYNCGROUPINFO_OFFSET UNITYSDK_OFFSET(0xD706780)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLEVELDATA_OFFSET UNITYSDK_OFFSET(0xD7069A0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETFINISHEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xD706EB0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETSHOWRANKFORHISTORY_OFFSET UNITYSDK_OFFSET(0xD7071C0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLATESTUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xD707530)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETALLEASYANDHARDCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD707840)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CLEARNEW_OFFSET UNITYSDK_OFFSET(0xD707F50)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPTITLE_OFFSET UNITYSDK_OFFSET(0xD707FE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPICON_OFFSET UNITYSDK_OFFSET(0xD708050)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISMTITLE_OFFSET UNITYSDK_OFFSET(0xD7080A0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISM_OFFSET UNITYSDK_OFFSET(0xD708110)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_CHALLENGESTRATEGY_OFFSET UNITYSDK_OFFSET(0xD708180)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TEAMBUILDTIP_OFFSET UNITYSDK_OFFSET(0xD7081F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TUTORIALGUIDEID_OFFSET UNITYSDK_OFFSET(0xD708260)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD7082B0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD7082F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xD7083D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xD7083E0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD707AE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD7083F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISSEEN_OFFSET UNITYSDK_OFFSET(0xD708630)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISSEEN_OFFSET UNITYSDK_OFFSET(0xD706C80)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCKANIMSEEN_OFFSET UNITYSDK_OFFSET(0xD708730)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISUNLOCKANIMSEEN_OFFSET UNITYSDK_OFFSET(0xD708850)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64128u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupRow = 0x10u;
    static constexpr ::std::size_t kField_m_LevelData = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID = 0x20u;
    static constexpr ::std::size_t kField_m_HistoryMaxPassDifficulty_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD706040u;
    static constexpr ::std::uintptr_t kRva_SyncGroupInfo = 0xD706780u;
    static constexpr ::std::uintptr_t kRva_GetLevelData = 0xD7069A0u;
    static constexpr ::std::uintptr_t kRva_GetFinishedStarNum = 0xD706EB0u;
    static constexpr ::std::uintptr_t kRva_GetShowRankForHistory = 0xD7071C0u;
    static constexpr ::std::uintptr_t kRva_GetLatestUnlockLevel = 0xD707530u;
    static constexpr ::std::uintptr_t kRva_GetAllEasyAndHardChallenged = 0xD707840u;
    static constexpr ::std::uintptr_t kRva_ClearNew = 0xD707F50u;
    static constexpr ::std::uintptr_t kRva_get_GroupTitle = 0xD707FE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIcon = 0xD708050u;
    static constexpr ::std::uintptr_t kRva_get_StageMechanismTitle = 0xD7080A0u;
    static constexpr ::std::uintptr_t kRva_get_StageMechanism = 0xD708110u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeStrategy = 0xD708180u;
    static constexpr ::std::uintptr_t kRva_get_TeamBuildTip = 0xD7081F0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideID = 0xD708260u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD7082B0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD7082F0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryMaxPassDifficulty = 0xD7083D0u;
    static constexpr ::std::uintptr_t kRva_set_HistoryMaxPassDifficulty = 0xD7083E0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD707AE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xD7083F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSeen = 0xD708630u;
    static constexpr ::std::uintptr_t kRva_set_IsSeen = 0xD706C80u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockAnimSeen = 0xD708730u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlockAnimSeen = 0xD708850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendData_TypeDefinitionIndex = 64128u;
#pragma pack(push, 1)
class ActivityLocalLegendData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendData__u_u_c;
    ::RPG::GameCore::ActivityLocalLegendGroupConfigRow* m_GroupRow; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityLocalLegendLevelData*>* m_LevelData; // 0x18
    ::System::UInt32 m_GroupID; // 0x20
    ::System::Int32 m_HistoryMaxPassDifficulty_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD706040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGroupInfo = ::System::Void (*)(void*, ::JJEFLBCLBFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncGroupInfo { static constexpr ::std::uintptr_t rva = 0xD706780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGroupInfo"; using Fn = Fn_SyncGroupInfo; };
    ::System::Void SyncGroupInfo(::JJEFLBCLBFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SYNCGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJEFLBCLBFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SYNCGROUPINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLevelData = ::RPG::Client::ActivityLocalLegendLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelData { static constexpr ::std::uintptr_t rva = 0xD7069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelData"; using Fn = Fn_GetLevelData; };
    ::RPG::Client::ActivityLocalLegendLevelData* GetLevelData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLEVELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishedStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedStarNum { static constexpr ::std::uintptr_t rva = 0xD706EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedStarNum"; using Fn = Fn_GetFinishedStarNum; };
    ::System::UInt32 GetFinishedStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETFINISHEDSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETFINISHEDSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowRankForHistory = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowRankForHistory { static constexpr ::std::uintptr_t rva = 0xD7071C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowRankForHistory"; using Fn = Fn_GetShowRankForHistory; };
    ::System::UInt32 GetShowRankForHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETSHOWRANKFORHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETSHOWRANKFORHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestUnlockLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestUnlockLevel { static constexpr ::std::uintptr_t rva = 0xD707530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestUnlockLevel"; using Fn = Fn_GetLatestUnlockLevel; };
    ::System::UInt32 GetLatestUnlockLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLATESTUNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETLATESTUNLOCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEasyAndHardChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEasyAndHardChallenged { static constexpr ::std::uintptr_t rva = 0xD707840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEasyAndHardChallenged"; using Fn = Fn_GetAllEasyAndHardChallenged; };
    ::System::Boolean GetAllEasyAndHardChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETALLEASYANDHARDCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GETALLEASYANDHARDCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNew { static constexpr ::std::uintptr_t rva = 0xD707F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNew"; using Fn = Fn_ClearNew; };
    ::System::Void ClearNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CLEARNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_CLEARNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupTitle { static constexpr ::std::uintptr_t rva = 0xD707FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupTitle"; using Fn = Fn_get_GroupTitle; };
    ::RPG::Client::TextID get_GroupTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIcon { static constexpr ::std::uintptr_t rva = 0xD708050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIcon"; using Fn = Fn_get_GroupIcon; };
    ::System::String* get_GroupIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMechanismTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMechanismTitle { static constexpr ::std::uintptr_t rva = 0xD7080A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMechanismTitle"; using Fn = Fn_get_StageMechanismTitle; };
    ::RPG::Client::TextID get_StageMechanismTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISMTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISMTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMechanism = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMechanism { static constexpr ::std::uintptr_t rva = 0xD708110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMechanism"; using Fn = Fn_get_StageMechanism; };
    ::RPG::Client::TextID get_StageMechanism(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_STAGEMECHANISM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeStrategy = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeStrategy { static constexpr ::std::uintptr_t rva = 0xD708180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeStrategy"; using Fn = Fn_get_ChallengeStrategy; };
    ::RPG::Client::TextID get_ChallengeStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_CHALLENGESTRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_CHALLENGESTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBuildTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBuildTip { static constexpr ::std::uintptr_t rva = 0xD7081F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBuildTip"; using Fn = Fn_get_TeamBuildTip; };
    ::RPG::Client::TextID get_TeamBuildTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TEAMBUILDTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TEAMBUILDTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialGuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideID { static constexpr ::std::uintptr_t rva = 0xD708260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideID"; using Fn = Fn_get_TutorialGuideID; };
    ::System::UInt32 get_TutorialGuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TUTORIALGUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_TUTORIALGUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD7082B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD7082F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryMaxPassDifficulty = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryMaxPassDifficulty { static constexpr ::std::uintptr_t rva = 0xD7083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryMaxPassDifficulty"; using Fn = Fn_get_HistoryMaxPassDifficulty; };
    ::System::Int32 get_HistoryMaxPassDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryMaxPassDifficulty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HistoryMaxPassDifficulty { static constexpr ::std::uintptr_t rva = 0xD7083E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryMaxPassDifficulty"; using Fn = Fn_set_HistoryMaxPassDifficulty; };
    ::System::Void set_HistoryMaxPassDifficulty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD707AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xD7083F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeen { static constexpr ::std::uintptr_t rva = 0xD708630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeen"; using Fn = Fn_get_IsSeen; };
    ::System::Boolean get_IsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSeen { static constexpr ::std::uintptr_t rva = 0xD706C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSeen"; using Fn = Fn_set_IsSeen; };
    ::System::Void set_IsSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlockAnimSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockAnimSeen { static constexpr ::std::uintptr_t rva = 0xD708730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockAnimSeen"; using Fn = Fn_get_IsUnlockAnimSeen; };
    ::System::Boolean get_IsUnlockAnimSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCKANIMSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_GET_ISUNLOCKANIMSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlockAnimSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlockAnimSeen { static constexpr ::std::uintptr_t rva = 0xD708850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlockAnimSeen"; using Fn = Fn_set_IsUnlockAnimSeen; };
    ::System::Void set_IsUnlockAnimSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISUNLOCKANIMSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_SET_ISUNLOCKANIMSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendData) == 0x28, "ActivityLocalLegendData size mismatch");
static_assert(offsetof(ActivityLocalLegendData, m_GroupRow) == 0x10, "ActivityLocalLegendData.m_GroupRow offset mismatch");
static_assert(offsetof(ActivityLocalLegendData, m_LevelData) == 0x18, "ActivityLocalLegendData.m_LevelData offset mismatch");
static_assert(offsetof(ActivityLocalLegendData, m_GroupID) == 0x20, "ActivityLocalLegendData.m_GroupID offset mismatch");
static_assert(offsetof(ActivityLocalLegendData, m_HistoryMaxPassDifficulty_k_u_BackingField) == 0x24, "ActivityLocalLegendData.m_HistoryMaxPassDifficulty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
