#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD663270)
#define RPG_CLIENT_ACTIVITYHOTDATA_SYNCITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6632D0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GETHCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xD663860)
#define RPG_CLIENT_ACTIVITYHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD663E10)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD663DD0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_SHOWREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xD663F80)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD664000)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xD6640C0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET UNITYSDK_OFFSET(0xD664100)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD664070)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_REWARDDES_OFFSET UNITYSDK_OFFSET(0xD664170)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_FIRSTITEMDES_OFFSET UNITYSDK_OFFSET(0xD6641E0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD664250)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD664610)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD664660)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_NAMESTR_OFFSET UNITYSDK_OFFSET(0xD664730)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD6647B0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD664890)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_FINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD663F30)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYPANELIDOVERWRITE_OFFSET UNITYSDK_OFFSET(0xD664920)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELDATAFORGOTO_OFFSET UNITYSDK_OFFSET(0xD664970)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD664AF0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOPARAMS_OFFSET UNITYSDK_OFFSET(0xD664B50)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET UNITYSDK_OFFSET(0xD664CA0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD664ED0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD664F30)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_NOTBEGIN_OFFSET UNITYSDK_OFFSET(0xD665150)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDED_OFFSET UNITYSDK_OFFSET(0xD6651B0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_HAVESCHEDULE_OFFSET UNITYSDK_OFFSET(0xD665210)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD665270)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD665650)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_CANDIDATE_OFFSET UNITYSDK_OFFSET(0xD6653C0)
#define RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELROW_OFFSET UNITYSDK_OFFSET(0xD6645A0)

namespace RPG::Client {
namespace offsets {
struct ActivityHotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64094u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Items = 0x18u;
    static constexpr ::std::size_t kField_m_FinishConditionChecker = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD663270u;
    static constexpr ::std::uintptr_t kRva_SyncItemProgress = 0xD6632D0u;
    static constexpr int kSlot_SyncItemProgress = 4;
    static constexpr ::std::uintptr_t kRva_GetHCoinCount = 0xD663860u;
    static constexpr int kSlot_GetHCoinCount = 6;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD663E10u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 21;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xD663DD0u;
    static constexpr int kSlot_get_Items = 5;
    static constexpr ::std::uintptr_t kRva_get_ShowRewardItemID = 0xD663F80u;
    static constexpr int kSlot_get_ShowRewardItemID = 19;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD664000u;
    static constexpr int kSlot_get_ID = 8;
    static constexpr ::std::uintptr_t kRva_get_TagType = 0xD6640C0u;
    static constexpr int kSlot_get_TagType = 9;
    static constexpr ::std::uintptr_t kRva_get_OverrideRemainTimeDesc = 0xD664100u;
    static constexpr int kSlot_get_OverrideRemainTimeDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD664070u;
    static constexpr ::std::uintptr_t kRva_get_RewardDes = 0xD664170u;
    static constexpr int kSlot_get_RewardDes = 12;
    static constexpr ::std::uintptr_t kRva_get_FirstItemDes = 0xD6641E0u;
    static constexpr int kSlot_get_FirstItemDes = 13;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD664250u;
    static constexpr int kSlot_get_IconPath = 14;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD664610u;
    static constexpr int kSlot_get_SortWeight = 15;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD664660u;
    static constexpr int kSlot_get_Name = 10;
    static constexpr ::std::uintptr_t kRva_get_NameStr = 0xD664730u;
    static constexpr int kSlot_get_NameStr = 11;
    static constexpr ::std::uintptr_t kRva_get_ActivityData = 0xD6647B0u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveFinishConditions = 0xD664890u;
    static constexpr int kSlot_get_IsHaveFinishConditions = 20;
    static constexpr ::std::uintptr_t kRva_get_FinishConditions = 0xD663F30u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelIDOverwrite = 0xD664920u;
    static constexpr ::std::uintptr_t kRva_get_PanelDataForGoto = 0xD664970u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD664AF0u;
    static constexpr int kSlot_get_GotoID = 16;
    static constexpr ::std::uintptr_t kRva_get_GotoParams = 0xD664B50u;
    static constexpr int kSlot_get_GotoParams = 17;
    static constexpr ::std::uintptr_t kRva_get_IsShowGotoButton = 0xD664CA0u;
    static constexpr int kSlot_get_IsShowGotoButton = 18;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD664ED0u;
    static constexpr int kSlot_get_IsInSchedule = 22;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD664F30u;
    static constexpr int kSlot_get_IsFinished = 23;
    static constexpr ::std::uintptr_t kRva_get_NotBegin = 0xD665150u;
    static constexpr int kSlot_get_NotBegin = 24;
    static constexpr ::std::uintptr_t kRva_get_Ended = 0xD6651B0u;
    static constexpr int kSlot_get_Ended = 25;
    static constexpr ::std::uintptr_t kRva_get_HaveSchedule = 0xD665210u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD665270u;
    static constexpr int kSlot_get_BeginTimeStamp = 26;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD665650u;
    static constexpr int kSlot_get_EndTimeStamp = 27;
    static constexpr ::std::uintptr_t kRva_get_u_Candidate = 0xD6653C0u;
    static constexpr ::std::uintptr_t kRva_get_u_PanelRow = 0xD6645A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotData_TypeDefinitionIndex = 64094u;
#pragma pack(push, 1)
class ActivityHotData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHotRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::ActivityHotItemProgress*>* m_Items; // 0x18
    ::RPG::Client::ConditionChecker* m_FinishConditionChecker; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityHotRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD663270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityHotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityHotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncItemProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncItemProgress { static constexpr ::std::uintptr_t rva = 0xD6632D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncItemProgress"; using Fn = Fn_SyncItemProgress; };
    ::System::Void SyncItemProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_SYNCITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_SYNCITEMPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncItemProgress(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHCoinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHCoinCount { static constexpr ::std::uintptr_t rva = 0xD663860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetHCoinCount"; using Fn = Fn_GetHCoinCount; };
    ::System::Int32 GetHCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GETHCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GETHCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHCoinCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD663E10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xD663DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ShowRewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRewardItemID { static constexpr ::std::uintptr_t rva = 0xD663F80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ShowRewardItemID"; using Fn = Fn_get_ShowRewardItemID; };
    ::System::UInt32 get_ShowRewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_SHOWREWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_SHOWREWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ShowRewardItemID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD664000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TagType = ::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagType { static constexpr ::std::uintptr_t rva = 0xD6640C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TagType"; using Fn = Fn_get_TagType; };
    ::RPG::GameCore::ActivityHotTagType get_TagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_TAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_TAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHotTagType CallVirtual_get_TagType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHotTagType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OverrideRemainTimeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideRemainTimeDesc { static constexpr ::std::uintptr_t rva = 0xD664100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OverrideRemainTimeDesc"; using Fn = Fn_get_OverrideRemainTimeDesc; };
    ::RPG::Client::TextID get_OverrideRemainTimeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_OverrideRemainTimeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD664070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardDes { static constexpr ::std::uintptr_t rva = 0xD664170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_RewardDes"; using Fn = Fn_get_RewardDes; };
    ::RPG::Client::TextID get_RewardDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_REWARDDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_REWARDDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RewardDes() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_FirstItemDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstItemDes { static constexpr ::std::uintptr_t rva = 0xD6641E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FirstItemDes"; using Fn = Fn_get_FirstItemDes; };
    ::RPG::Client::TextID get_FirstItemDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_FIRSTITEMDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_FIRSTITEMDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_FirstItemDes() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD664250u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_SortWeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD664610u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::Int32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortWeight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD664660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_NameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameStr { static constexpr ::std::uintptr_t rva = 0xD664730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NameStr"; using Fn = Fn_get_NameStr; };
    ::System::String* get_NameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_NAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_NAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityData { static constexpr ::std::uintptr_t rva = 0xD6647B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityData"; using Fn = Fn_get_ActivityData; };
    ::RPG::Client::ActivityData* get_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHaveFinishConditions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveFinishConditions { static constexpr ::std::uintptr_t rva = 0xD664890u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsHaveFinishConditions"; using Fn = Fn_get_IsHaveFinishConditions; };
    ::System::Boolean get_IsHaveFinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHaveFinishConditions() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_FinishConditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditions { static constexpr ::std::uintptr_t rva = 0xD663F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditions"; using Fn = Fn_get_FinishConditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_FinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_FINISHCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_FINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelIDOverwrite = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelIDOverwrite { static constexpr ::std::uintptr_t rva = 0xD664920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelIDOverwrite"; using Fn = Fn_get_ActivityPanelIDOverwrite; };
    ::System::UInt32 get_ActivityPanelIDOverwrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYPANELIDOVERWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ACTIVITYPANELIDOVERWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelDataForGoto = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelDataForGoto { static constexpr ::std::uintptr_t rva = 0xD664970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelDataForGoto"; using Fn = Fn_get_PanelDataForGoto; };
    ::RPG::Client::ActivityPanelData* get_PanelDataForGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELDATAFORGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELDATAFORGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD664AF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GotoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_GotoParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoParams { static constexpr ::std::uintptr_t rva = 0xD664B50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_GotoParams"; using Fn = Fn_get_GotoParams; };
    ::Il2CppArray<::System::UInt32>* get_GotoParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_GOTOPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_GotoParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsShowGotoButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowGotoButton { static constexpr ::std::uintptr_t rva = 0xD664CA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsShowGotoButton"; using Fn = Fn_get_IsShowGotoButton; };
    ::System::Boolean get_IsShowGotoButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowGotoButton() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD664ED0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD664F30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_NotBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotBegin { static constexpr ::std::uintptr_t rva = 0xD665150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_NotBegin"; using Fn = Fn_get_NotBegin; };
    ::System::Boolean get_NotBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_NOTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_NOTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NotBegin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Ended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ended { static constexpr ::std::uintptr_t rva = 0xD6651B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Ended"; using Fn = Fn_get_Ended; };
    ::System::Boolean get_Ended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Ended() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_HaveSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveSchedule { static constexpr ::std::uintptr_t rva = 0xD665210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveSchedule"; using Fn = Fn_get_HaveSchedule; };
    ::System::Boolean get_HaveSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_HAVESCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_HAVESCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD665270u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD665650u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_u_Candidate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Candidate { static constexpr ::std::uintptr_t rva = 0xD6653C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Candidate"; using Fn = Fn_get_u_Candidate; };
    ::Il2CppObject* get_u_Candidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_CANDIDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_CANDIDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PanelRow = ::RPG::GameCore::ActivityPanelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PanelRow { static constexpr ::std::uintptr_t rva = 0xD6645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PanelRow"; using Fn = Fn_get_u_PanelRow; };
    ::RPG::GameCore::ActivityPanelRow* get_u_PanelRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityPanelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATA_GET_PANELROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotData) == 0x28, "ActivityHotData size mismatch");
static_assert(offsetof(ActivityHotData, m_Row) == 0x10, "ActivityHotData.m_Row offset mismatch");
static_assert(offsetof(ActivityHotData, m_Items) == 0x18, "ActivityHotData.m_Items offset mismatch");
static_assert(offsetof(ActivityHotData, m_FinishConditionChecker) == 0x20, "ActivityHotData.m_FinishConditionChecker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
