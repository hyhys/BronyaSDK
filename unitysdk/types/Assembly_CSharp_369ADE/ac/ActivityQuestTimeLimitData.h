#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD777280)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xD777480)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD777700)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET UNITYSDK_OFFSET(0xD7777A0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETFINISHEDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD7777F0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETCLOSEQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD777920)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTORWARDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD7779F0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTOTALHCOINREWARD_OFFSET UNITYSDK_OFFSET(0xD777AC0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETGOTOWORLDID_OFFSET UNITYSDK_OFFSET(0xD777CA0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD777D20)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD777E40)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_TRYTRACKQUESTMONSTER_OFFSET UNITYSDK_OFFSET(0xD778020)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD778100)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD778140)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xD778180)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW300_OFFSET UNITYSDK_OFFSET(0xD7785E0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW200_OFFSET UNITYSDK_OFFSET(0xD7787B0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKHASFINISHQUEST_OFFSET UNITYSDK_OFFSET(0xD778640)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKISALLQUESTAWARDGOT_OFFSET UNITYSDK_OFFSET(0xD777EA0)

namespace RPG::Client {
namespace offsets {
struct ActivityQuestTimeLimitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64158u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReddotHandlerMap = 0xA0u;
    static constexpr ::std::size_t kField_m_QuestTimeLimitGroupID = 0xA8u;
    static constexpr ::std::size_t kField_m_TrackMonsterQuestID = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD777280u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD777480u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD777700u;
    static constexpr ::std::uintptr_t kRva_GetActivityQuestTimeLimitGroups = 0xD7777A0u;
    static constexpr ::std::uintptr_t kRva_GetFinishedQuestCount = 0xD7777F0u;
    static constexpr ::std::uintptr_t kRva_GetCloseQuestCount = 0xD777920u;
    static constexpr ::std::uintptr_t kRva_GetToRwardQuestCount = 0xD7779F0u;
    static constexpr ::std::uintptr_t kRva_GetTotalHcoinReward = 0xD777AC0u;
    static constexpr ::std::uintptr_t kRva_GetGotoWorldID = 0xD777CA0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD777D20u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD777E40u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_TryTrackQuestMonster = 0xD778020u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD778100u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD778140u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xD778180u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomRedDotShow300 = 0xD7785E0u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomRedDotShow200 = 0xD7787B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasFinishQuest = 0xD778640u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsAllQuestAwardGot = 0xD777EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestTimeLimitData_TypeDefinitionIndex = 64158u;
#pragma pack(push, 1)
class ActivityQuestTimeLimitData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_ReddotHandlerMap; // 0xA0
    ::Il2CppList<::System::UInt32>* m_QuestTimeLimitGroupID; // 0xA8
    ::System::UInt32 m_TrackMonsterQuestID; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD777280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD777480u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD777700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityQuestTimeLimitGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityQuestTimeLimitGroups { static constexpr ::std::uintptr_t rva = 0xD7777A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityQuestTimeLimitGroups"; using Fn = Fn_GetActivityQuestTimeLimitGroups; };
    ::Il2CppList<::System::UInt32>* GetActivityQuestTimeLimitGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFinishedQuestCount { static constexpr ::std::uintptr_t rva = 0xD7777F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedQuestCount"; using Fn = Fn_GetFinishedQuestCount; };
    ::System::UInt32 GetFinishedQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETFINISHEDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETFINISHEDQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCloseQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCloseQuestCount { static constexpr ::std::uintptr_t rva = 0xD777920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCloseQuestCount"; using Fn = Fn_GetCloseQuestCount; };
    ::System::UInt32 GetCloseQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETCLOSEQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETCLOSEQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetToRwardQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetToRwardQuestCount { static constexpr ::std::uintptr_t rva = 0xD7779F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToRwardQuestCount"; using Fn = Fn_GetToRwardQuestCount; };
    ::System::UInt32 GetToRwardQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTORWARDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTORWARDQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalHcoinReward = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTotalHcoinReward { static constexpr ::std::uintptr_t rva = 0xD777AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalHcoinReward"; using Fn = Fn_GetTotalHcoinReward; };
    ::System::UInt32 GetTotalHcoinReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTOTALHCOINREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETTOTALHCOINREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGotoWorldID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGotoWorldID { static constexpr ::std::uintptr_t rva = 0xD777CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGotoWorldID"; using Fn = Fn_GetGotoWorldID; };
    ::System::UInt32 GetGotoWorldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETGOTOWORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_GETGOTOWORLDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD777D20u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD777E40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_TryTrackQuestMonster = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryTrackQuestMonster { static constexpr ::std::uintptr_t rva = 0xD778020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackQuestMonster"; using Fn = Fn_TryTrackQuestMonster; };
    ::System::Void TryTrackQuestMonster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_TRYTRACKQUESTMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_TRYTRACKQUESTMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD778100u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD778140u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xD778180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCustomRedDotShow300 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomRedDotShow300 { static constexpr ::std::uintptr_t rva = 0xD7785E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomRedDotShow300"; using Fn = Fn_m_IsCustomRedDotShow300; };
    ::System::Boolean m_IsCustomRedDotShow300(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW300_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW300_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCustomRedDotShow200 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomRedDotShow200 { static constexpr ::std::uintptr_t rva = 0xD7787B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomRedDotShow200"; using Fn = Fn_m_IsCustomRedDotShow200; };
    ::System::Boolean m_IsCustomRedDotShow200(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW200_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_ISCUSTOMREDDOTSHOW200_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasFinishQuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasFinishQuest { static constexpr ::std::uintptr_t rva = 0xD778640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasFinishQuest"; using Fn = Fn_m_CheckHasFinishQuest; };
    ::System::Boolean m_CheckHasFinishQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKHASFINISHQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKHASFINISHQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsAllQuestAwardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsAllQuestAwardGot { static constexpr ::std::uintptr_t rva = 0xD777EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsAllQuestAwardGot"; using Fn = Fn_m_CheckIsAllQuestAwardGot; };
    ::System::Boolean m_CheckIsAllQuestAwardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKISALLQUESTAWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITDATA_CHECKISALLQUESTAWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestTimeLimitData) == 0xB8, "ActivityQuestTimeLimitData size mismatch");
static_assert(offsetof(ActivityQuestTimeLimitData, m_ReddotHandlerMap) == 0xA0, "ActivityQuestTimeLimitData.m_ReddotHandlerMap offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitData, m_QuestTimeLimitGroupID) == 0xA8, "ActivityQuestTimeLimitData.m_QuestTimeLimitGroupID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitData, m_TrackMonsterQuestID) == 0xB0, "ActivityQuestTimeLimitData.m_TrackMonsterQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
