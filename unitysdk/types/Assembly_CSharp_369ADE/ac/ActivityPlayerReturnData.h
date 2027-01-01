#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD760FB0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALDOUBLETIME_OFFSET UNITYSDK_OFFSET(0xD761F70)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALHCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xD761FC0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETLOGINREWARDROWS_OFFSET UNITYSDK_OFFSET(0xD7620C0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABQUESTGROUP_OFFSET UNITYSDK_OFFSET(0xD762290)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABUNLOCKDAY_OFFSET UNITYSDK_OFFSET(0xD7622E0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTID_OFFSET UNITYSDK_OFFSET(0xD762330)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINT_OFFSET UNITYSDK_OFFSET(0xD7623B0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTREWARDID_OFFSET UNITYSDK_OFFSET(0xD762470)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTITEMID_OFFSET UNITYSDK_OFFSET(0xD762530)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xD7625F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETMULTIDROPIDLIST_OFFSET UNITYSDK_OFFSET(0xD762680)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASQUESTREWARDTOGET_OFFSET UNITYSDK_OFFSET(0xD762800)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASPOINTREWARDTOGET_OFFSET UNITYSDK_OFFSET(0xD762980)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASAVAILABLEMULTIDROP_OFFSET UNITYSDK_OFFSET(0xD762BA0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLQUESTREWARDGOT_OFFSET UNITYSDK_OFFSET(0xD762D20)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLPOINTREWARDGOT_OFFSET UNITYSDK_OFFSET(0xD762EA0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLMULTIDROPFINISH_OFFSET UNITYSDK_OFFSET(0xD7630A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETSORTEDSIGNREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xD763220)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETVERSIONHOTPOINTLINK_OFFSET UNITYSDK_OFFSET(0xD7612B0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTIONNAIRELINK_OFFSET UNITYSDK_OFFSET(0xD761410)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTGROUPS_OFFSET UNITYSDK_OFFSET(0xD761590)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTSANDREWARDS_OFFSET UNITYSDK_OFFSET(0xD761890)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_INITSORTEDSIGNREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xD761A00)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xD763260)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xD763270)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_VERSIONHOTPOINTLINK_OFFSET UNITYSDK_OFFSET(0xD763280)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_VERSIONHOTPOINTLINK_OFFSET UNITYSDK_OFFSET(0xD763290)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIONNAIRELINK_OFFSET UNITYSDK_OFFSET(0xD7632A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIONNAIRELINK_OFFSET UNITYSDK_OFFSET(0xD7632B0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_ISOLDVERSIONPLAYERRETURNDATA_OFFSET UNITYSDK_OFFSET(0xD7632C0)

namespace RPG::Client {
namespace offsets {
struct ActivityPlayerReturnData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64449u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortedTotalSignRewardItemList = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerReturnConfigRow = 0x18u;
    static constexpr ::std::size_t kField_MultiDropIDList = 0x20u;
    static constexpr ::std::size_t kField_m_QuestIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_QuestionnaireLink_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_QuestKeyPointDict = 0x38u;
    static constexpr ::std::size_t kField_m_QuestKeyPointItemDict = 0x40u;
    static constexpr ::std::size_t kField_m_VersionHotPointLink_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_QuestKeyPointRewardDict = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD760FB0u;
    static constexpr ::std::uintptr_t kRva_GetTotalDoubleTime = 0xD761F70u;
    static constexpr ::std::uintptr_t kRva_GetTotalHcoinCount = 0xD761FC0u;
    static constexpr ::std::uintptr_t kRva_GetLoginRewardRows = 0xD7620C0u;
    static constexpr ::std::uintptr_t kRva_GetTabQuestGroup = 0xD762290u;
    static constexpr ::std::uintptr_t kRva_GetTabUnlockDay = 0xD7622E0u;
    static constexpr ::std::uintptr_t kRva_GetQuestKeyPointID = 0xD762330u;
    static constexpr ::std::uintptr_t kRva_GetQuestKeyPoint = 0xD7623B0u;
    static constexpr ::std::uintptr_t kRva_GetQuestKeyPointRewardID = 0xD762470u;
    static constexpr ::std::uintptr_t kRva_GetQuestKeyPointItemID = 0xD762530u;
    static constexpr ::std::uintptr_t kRva_GetConstValue = 0xD7625F0u;
    static constexpr ::std::uintptr_t kRva_GetMultiDropIDList = 0xD762680u;
    static constexpr ::std::uintptr_t kRva_HasQuestRewardToGet = 0xD762800u;
    static constexpr ::std::uintptr_t kRva_HasPointRewardToGet = 0xD762980u;
    static constexpr ::std::uintptr_t kRva_HasAvailableMultiDrop = 0xD762BA0u;
    static constexpr ::std::uintptr_t kRva_IsAllQuestRewardGot = 0xD762D20u;
    static constexpr ::std::uintptr_t kRva_IsAllPointRewardGot = 0xD762EA0u;
    static constexpr ::std::uintptr_t kRva_IsAllMultiDropFinish = 0xD7630A0u;
    static constexpr ::std::uintptr_t kRva_GetSortedSignRewardItemList = 0xD763220u;
    static constexpr ::std::uintptr_t kRva_m_GetVersionHotPointLink = 0xD7612B0u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestionnaireLink = 0xD761410u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestGroups = 0xD761590u;
    static constexpr ::std::uintptr_t kRva_m_GetQuestKeyPointsAndRewards = 0xD761890u;
    static constexpr ::std::uintptr_t kRva_m_InitSortedSignRewardItemList = 0xD761A00u;
    static constexpr ::std::uintptr_t kRva_get_QuestIDList = 0xD763260u;
    static constexpr ::std::uintptr_t kRva_set_QuestIDList = 0xD763270u;
    static constexpr ::std::uintptr_t kRva_get_VersionHotPointLink = 0xD763280u;
    static constexpr ::std::uintptr_t kRva_set_VersionHotPointLink = 0xD763290u;
    static constexpr ::std::uintptr_t kRva_get_QuestionnaireLink = 0xD7632A0u;
    static constexpr ::std::uintptr_t kRva_set_QuestionnaireLink = 0xD7632B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOldVersionPlayerReturnData = 0xD7632C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPlayerReturnData_TypeDefinitionIndex = 64449u;
#pragma pack(push, 1)
class ActivityPlayerReturnData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SortedTotalSignRewardItemList; // 0x10
    ::RPG::GameCore::PlayerReturnConfigRow* m_PlayerReturnConfigRow; // 0x18
    ::Il2CppList<::System::UInt32>* MultiDropIDList; // 0x20
    ::Il2CppList<::System::UInt32>* m_QuestIDList_k_u_BackingField; // 0x28
    ::System::String* m_QuestionnaireLink_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_QuestKeyPointDict; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_QuestKeyPointItemDict; // 0x40
    ::System::String* m_VersionHotPointLink_k_u_BackingField; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_QuestKeyPointRewardDict; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD760FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalDoubleTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalDoubleTime { static constexpr ::std::uintptr_t rva = 0xD761F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalDoubleTime"; using Fn = Fn_GetTotalDoubleTime; };
    ::System::UInt32 GetTotalDoubleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALDOUBLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALDOUBLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalHcoinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalHcoinCount { static constexpr ::std::uintptr_t rva = 0xD761FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalHcoinCount"; using Fn = Fn_GetTotalHcoinCount; };
    ::System::UInt32 GetTotalHcoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALHCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTOTALHCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLoginRewardRows = ::Il2CppList<::RPG::GameCore::PlayerReturnLoginRewardRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoginRewardRows { static constexpr ::std::uintptr_t rva = 0xD7620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoginRewardRows"; using Fn = Fn_GetLoginRewardRows; };
    ::Il2CppList<::RPG::GameCore::PlayerReturnLoginRewardRow*>* GetLoginRewardRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETLOGINREWARDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::PlayerReturnLoginRewardRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETLOGINREWARDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTabQuestGroup = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTabQuestGroup { static constexpr ::std::uintptr_t rva = 0xD762290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTabQuestGroup"; using Fn = Fn_GetTabQuestGroup; };
    ::Il2CppList<::System::UInt32>* GetTabQuestGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABQUESTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABQUESTGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTabUnlockDay = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTabUnlockDay { static constexpr ::std::uintptr_t rva = 0xD7622E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTabUnlockDay"; using Fn = Fn_GetTabUnlockDay; };
    ::System::UInt32 GetTabUnlockDay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABUNLOCKDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETTABUNLOCKDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestKeyPointID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestKeyPointID { static constexpr ::std::uintptr_t rva = 0xD762330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestKeyPointID"; using Fn = Fn_GetQuestKeyPointID; };
    ::System::UInt32 GetQuestKeyPointID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestKeyPoint = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestKeyPoint { static constexpr ::std::uintptr_t rva = 0xD7623B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestKeyPoint"; using Fn = Fn_GetQuestKeyPoint; };
    ::System::UInt32 GetQuestKeyPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestKeyPointRewardID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestKeyPointRewardID { static constexpr ::std::uintptr_t rva = 0xD762470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestKeyPointRewardID"; using Fn = Fn_GetQuestKeyPointRewardID; };
    ::System::UInt32 GetQuestKeyPointRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestKeyPointItemID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestKeyPointItemID { static constexpr ::std::uintptr_t rva = 0xD762530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestKeyPointItemID"; using Fn = Fn_GetQuestKeyPointItemID; };
    ::System::UInt32 GetQuestKeyPointItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConstValue = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConstValue { static constexpr ::std::uintptr_t rva = 0xD7625F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstValue"; using Fn = Fn_GetConstValue; };
    ::System::String* GetConstValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETCONSTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETCONSTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMultiDropIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiDropIDList { static constexpr ::std::uintptr_t rva = 0xD762680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiDropIDList"; using Fn = Fn_GetMultiDropIDList; };
    ::Il2CppList<::System::UInt32>* GetMultiDropIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETMULTIDROPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETMULTIDROPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasQuestRewardToGet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasQuestRewardToGet { static constexpr ::std::uintptr_t rva = 0xD762800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasQuestRewardToGet"; using Fn = Fn_HasQuestRewardToGet; };
    ::System::Boolean HasQuestRewardToGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASQUESTREWARDTOGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASQUESTREWARDTOGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPointRewardToGet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPointRewardToGet { static constexpr ::std::uintptr_t rva = 0xD762980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPointRewardToGet"; using Fn = Fn_HasPointRewardToGet; };
    ::System::Boolean HasPointRewardToGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASPOINTREWARDTOGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASPOINTREWARDTOGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAvailableMultiDrop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableMultiDrop { static constexpr ::std::uintptr_t rva = 0xD762BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableMultiDrop"; using Fn = Fn_HasAvailableMultiDrop; };
    ::System::Boolean HasAvailableMultiDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASAVAILABLEMULTIDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_HASAVAILABLEMULTIDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllQuestRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllQuestRewardGot { static constexpr ::std::uintptr_t rva = 0xD762D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllQuestRewardGot"; using Fn = Fn_IsAllQuestRewardGot; };
    ::System::Boolean IsAllQuestRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLQUESTREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLQUESTREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllPointRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllPointRewardGot { static constexpr ::std::uintptr_t rva = 0xD762EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllPointRewardGot"; using Fn = Fn_IsAllPointRewardGot; };
    ::System::Boolean IsAllPointRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLPOINTREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLPOINTREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllMultiDropFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllMultiDropFinish { static constexpr ::std::uintptr_t rva = 0xD7630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllMultiDropFinish"; using Fn = Fn_IsAllMultiDropFinish; };
    ::System::Boolean IsAllMultiDropFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLMULTIDROPFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_ISALLMULTIDROPFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedSignRewardItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedSignRewardItemList { static constexpr ::std::uintptr_t rva = 0xD763220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedSignRewardItemList"; using Fn = Fn_GetSortedSignRewardItemList; };
    ::Il2CppList<::System::UInt32>* GetSortedSignRewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETSORTEDSIGNREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETSORTEDSIGNREWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetVersionHotPointLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetVersionHotPointLink { static constexpr ::std::uintptr_t rva = 0xD7612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVersionHotPointLink"; using Fn = Fn_m_GetVersionHotPointLink; };
    ::System::Void m_GetVersionHotPointLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETVERSIONHOTPOINTLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETVERSIONHOTPOINTLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestionnaireLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetQuestionnaireLink { static constexpr ::std::uintptr_t rva = 0xD761410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestionnaireLink"; using Fn = Fn_m_GetQuestionnaireLink; };
    ::System::Void m_GetQuestionnaireLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTIONNAIRELINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTIONNAIRELINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetQuestGroups { static constexpr ::std::uintptr_t rva = 0xD761590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestGroups"; using Fn = Fn_m_GetQuestGroups; };
    ::System::Void m_GetQuestGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuestKeyPointsAndRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetQuestKeyPointsAndRewards { static constexpr ::std::uintptr_t rva = 0xD761890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQuestKeyPointsAndRewards"; using Fn = Fn_m_GetQuestKeyPointsAndRewards; };
    ::System::Void m_GetQuestKeyPointsAndRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTSANDREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GETQUESTKEYPOINTSANDREWARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSortedSignRewardItemList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSortedSignRewardItemList { static constexpr ::std::uintptr_t rva = 0xD761A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSortedSignRewardItemList"; using Fn = Fn_m_InitSortedSignRewardItemList; };
    ::System::Void m_InitSortedSignRewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_INITSORTEDSIGNREWARDITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_INITSORTEDSIGNREWARDITEMLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestIDList { static constexpr ::std::uintptr_t rva = 0xD763260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestIDList"; using Fn = Fn_get_QuestIDList; };
    ::Il2CppList<::System::UInt32>* get_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_QuestIDList { static constexpr ::std::uintptr_t rva = 0xD763270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestIDList"; using Fn = Fn_set_QuestIDList; };
    ::System::Void set_QuestIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionHotPointLink = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionHotPointLink { static constexpr ::std::uintptr_t rva = 0xD763280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionHotPointLink"; using Fn = Fn_get_VersionHotPointLink; };
    ::System::String* get_VersionHotPointLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_VERSIONHOTPOINTLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_VERSIONHOTPOINTLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersionHotPointLink = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VersionHotPointLink { static constexpr ::std::uintptr_t rva = 0xD763290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersionHotPointLink"; using Fn = Fn_set_VersionHotPointLink; };
    ::System::Void set_VersionHotPointLink(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_VERSIONHOTPOINTLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_VERSIONHOTPOINTLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestionnaireLink = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestionnaireLink { static constexpr ::std::uintptr_t rva = 0xD7632A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestionnaireLink"; using Fn = Fn_get_QuestionnaireLink; };
    ::System::String* get_QuestionnaireLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIONNAIRELINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_QUESTIONNAIRELINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestionnaireLink = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_QuestionnaireLink { static constexpr ::std::uintptr_t rva = 0xD7632B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestionnaireLink"; using Fn = Fn_set_QuestionnaireLink; };
    ::System::Void set_QuestionnaireLink(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIONNAIRELINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_SET_QUESTIONNAIRELINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOldVersionPlayerReturnData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOldVersionPlayerReturnData { static constexpr ::std::uintptr_t rva = 0xD7632C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOldVersionPlayerReturnData"; using Fn = Fn_get_IsOldVersionPlayerReturnData; };
    ::System::Boolean get_IsOldVersionPlayerReturnData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_ISOLDVERSIONPLAYERRETURNDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNDATA_GET_ISOLDVERSIONPLAYERRETURNDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPlayerReturnData) == 0x58, "ActivityPlayerReturnData size mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_SortedTotalSignRewardItemList) == 0x10, "ActivityPlayerReturnData.m_SortedTotalSignRewardItemList offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_PlayerReturnConfigRow) == 0x18, "ActivityPlayerReturnData.m_PlayerReturnConfigRow offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, MultiDropIDList) == 0x20, "ActivityPlayerReturnData.MultiDropIDList offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_QuestIDList_k_u_BackingField) == 0x28, "ActivityPlayerReturnData.m_QuestIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_QuestionnaireLink_k_u_BackingField) == 0x30, "ActivityPlayerReturnData.m_QuestionnaireLink_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_QuestKeyPointDict) == 0x38, "ActivityPlayerReturnData.m_QuestKeyPointDict offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_QuestKeyPointItemDict) == 0x40, "ActivityPlayerReturnData.m_QuestKeyPointItemDict offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_VersionHotPointLink_k_u_BackingField) == 0x48, "ActivityPlayerReturnData.m_VersionHotPointLink_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnData, m_QuestKeyPointRewardDict) == 0x50, "ActivityPlayerReturnData.m_QuestKeyPointRewardDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
