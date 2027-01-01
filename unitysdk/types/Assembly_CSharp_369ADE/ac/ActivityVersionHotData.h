#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD80E0E0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SYNCITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0xD80F1D0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GETHCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xD80F730)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD80E4C0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAMESTR_OFFSET UNITYSDK_OFFSET(0xD80FCE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xD80FDD0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD80EA50)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD80F080)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOPARAMS_OFFSET UNITYSDK_OFFSET(0xD80FE20)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET UNITYSDK_OFFSET(0xD80FFA0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD810200)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD810260)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NOTBEGIN_OFFSET UNITYSDK_OFFSET(0xD810400)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDED_OFFSET UNITYSDK_OFFSET(0xD810460)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8104C0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD810710)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD810840)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD810850)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_VERSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD810860)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_REWARDDES_OFFSET UNITYSDK_OFFSET(0xD8108B0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET UNITYSDK_OFFSET(0xD810920)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_FIRSTITEMDES_OFFSET UNITYSDK_OFFSET(0xD810990)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD810A00)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SHOWREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xD810A50)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD80FCA0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD810A90)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD810AD0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD80F180)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD80FEF0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYTIMERANGE_OFFSET UNITYSDK_OFFSET(0xD8105F0)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64103u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80E0E0u;
    static constexpr ::std::uintptr_t kRva_SyncItemProgress = 0xD80F1D0u;
    static constexpr int kSlot_SyncItemProgress = 4;
    static constexpr ::std::uintptr_t kRva_GetHCoinCount = 0xD80F730u;
    static constexpr int kSlot_GetHCoinCount = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD80E4C0u;
    static constexpr int kSlot_get_Name = 28;
    static constexpr ::std::uintptr_t kRva_get_NameStr = 0xD80FCE0u;
    static constexpr int kSlot_get_NameStr = 29;
    static constexpr ::std::uintptr_t kRva_get_TagType = 0xD80FDD0u;
    static constexpr int kSlot_get_TagType = 30;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD80EA50u;
    static constexpr int kSlot_get_IconPath = 31;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD80F080u;
    static constexpr int kSlot_get_GotoID = 32;
    static constexpr ::std::uintptr_t kRva_get_GotoParams = 0xD80FE20u;
    static constexpr int kSlot_get_GotoParams = 33;
    static constexpr ::std::uintptr_t kRva_get_IsShowGotoButton = 0xD80FFA0u;
    static constexpr int kSlot_get_IsShowGotoButton = 34;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD810200u;
    static constexpr int kSlot_get_IsInSchedule = 35;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD810260u;
    static constexpr int kSlot_get_IsFinished = 36;
    static constexpr ::std::uintptr_t kRva_get_NotBegin = 0xD810400u;
    static constexpr int kSlot_get_NotBegin = 37;
    static constexpr ::std::uintptr_t kRva_get_Ended = 0xD810460u;
    static constexpr int kSlot_get_Ended = 38;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD8104C0u;
    static constexpr int kSlot_get_BeginTimeStamp = 39;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD810710u;
    static constexpr int kSlot_get_EndTimeStamp = 40;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD810840u;
    static constexpr int kSlot_get_ID = 8;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD810850u;
    static constexpr ::std::uintptr_t kRva_get_VersionType = 0xD810860u;
    static constexpr ::std::uintptr_t kRva_get_RewardDes = 0xD8108B0u;
    static constexpr int kSlot_get_RewardDes = 12;
    static constexpr ::std::uintptr_t kRva_get_OverrideRemainTimeDesc = 0xD810920u;
    static constexpr int kSlot_get_OverrideRemainTimeDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_FirstItemDes = 0xD810990u;
    static constexpr int kSlot_get_FirstItemDes = 13;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD810A00u;
    static constexpr int kSlot_get_SortWeight = 15;
    static constexpr ::std::uintptr_t kRva_get_ShowRewardItemID = 0xD810A50u;
    static constexpr int kSlot_get_ShowRewardItemID = 19;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xD80FCA0u;
    static constexpr int kSlot_get_Items = 5;
    static constexpr ::std::uintptr_t kRva_get_IsHaveFinishConditions = 0xD810A90u;
    static constexpr int kSlot_get_IsHaveFinishConditions = 20;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD810AD0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 21;
    static constexpr ::std::uintptr_t kRva_get_u_ParamList = 0xD80F180u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityData = 0xD80FEF0u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityTimeRange = 0xD8105F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotData_TypeDefinitionIndex = 64103u;
#pragma pack(push, 1)
class ActivityVersionHotData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityHotItemProgress*>* m_Items; // 0x10
    ::RPG::GameCore::ActivityHotVersionStatRow* m_Row; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ActivityHotVersionStatRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncItemProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncItemProgress { static constexpr ::std::uintptr_t rva = 0xD80F1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncItemProgress"; using Fn = Fn_SyncItemProgress; };
    ::System::Void SyncItemProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SYNCITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SYNCITEMPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncItemProgress(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHCoinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHCoinCount { static constexpr ::std::uintptr_t rva = 0xD80F730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetHCoinCount"; using Fn = Fn_GetHCoinCount; };
    ::System::Int32 GetHCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GETHCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GETHCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHCoinCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD80E4C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_NameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameStr { static constexpr ::std::uintptr_t rva = 0xD80FCE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NameStr"; using Fn = Fn_get_NameStr; };
    ::System::String* get_NameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_TagType = ::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagType { static constexpr ::std::uintptr_t rva = 0xD80FDD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_TagType"; using Fn = Fn_get_TagType; };
    ::RPG::GameCore::ActivityHotTagType get_TagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_TAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_TAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHotTagType CallVirtual_get_TagType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHotTagType>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD80EA50u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD80F080u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GotoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_GotoParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoParams { static constexpr ::std::uintptr_t rva = 0xD80FE20u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_GotoParams"; using Fn = Fn_get_GotoParams; };
    ::Il2CppArray<::System::UInt32>* get_GotoParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_GOTOPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_GotoParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsShowGotoButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowGotoButton { static constexpr ::std::uintptr_t rva = 0xD80FFA0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IsShowGotoButton"; using Fn = Fn_get_IsShowGotoButton; };
    ::System::Boolean get_IsShowGotoButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISSHOWGOTOBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowGotoButton() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD810200u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD810260u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_NotBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotBegin { static constexpr ::std::uintptr_t rva = 0xD810400u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_NotBegin"; using Fn = Fn_get_NotBegin; };
    ::System::Boolean get_NotBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NOTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_NOTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NotBegin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_Ended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ended { static constexpr ::std::uintptr_t rva = 0xD810460u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_Ended"; using Fn = Fn_get_Ended; };
    ::System::Boolean get_Ended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Ended() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8104C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD810710u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD810840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD810850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionType = ::RPG::GameCore::ActivityHotVersionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionType { static constexpr ::std::uintptr_t rva = 0xD810860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionType"; using Fn = Fn_get_VersionType; };
    ::RPG::GameCore::ActivityHotVersionType get_VersionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_VERSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHotVersionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_VERSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardDes { static constexpr ::std::uintptr_t rva = 0xD8108B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_RewardDes"; using Fn = Fn_get_RewardDes; };
    ::RPG::Client::TextID get_RewardDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_REWARDDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_REWARDDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RewardDes() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_OverrideRemainTimeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideRemainTimeDesc { static constexpr ::std::uintptr_t rva = 0xD810920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_OverrideRemainTimeDesc"; using Fn = Fn_get_OverrideRemainTimeDesc; };
    ::RPG::Client::TextID get_OverrideRemainTimeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_OVERRIDEREMAINTIMEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_OverrideRemainTimeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FirstItemDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstItemDes { static constexpr ::std::uintptr_t rva = 0xD810990u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FirstItemDes"; using Fn = Fn_get_FirstItemDes; };
    ::RPG::Client::TextID get_FirstItemDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_FIRSTITEMDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_FIRSTITEMDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_FirstItemDes() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SortWeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD810A00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::Int32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortWeight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ShowRewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRewardItemID { static constexpr ::std::uintptr_t rva = 0xD810A50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ShowRewardItemID"; using Fn = Fn_get_ShowRewardItemID; };
    ::System::UInt32 get_ShowRewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SHOWREWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_SHOWREWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ShowRewardItemID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xD80FCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsHaveFinishConditions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveFinishConditions { static constexpr ::std::uintptr_t rva = 0xD810A90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsHaveFinishConditions"; using Fn = Fn_get_IsHaveFinishConditions; };
    ::System::Boolean get_IsHaveFinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ISHAVEFINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHaveFinishConditions() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD810AD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_u_ParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParamList { static constexpr ::std::uintptr_t rva = 0xD80F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParamList"; using Fn = Fn_get_u_ParamList; };
    ::Il2CppArray<::System::UInt32>* get_u_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ActivityData { static constexpr ::std::uintptr_t rva = 0xD80FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityData"; using Fn = Fn_get_u_ActivityData; };
    ::RPG::Client::ActivityData* get_u_ActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ActivityTimeRange = ::RPG::Client::ITimeRange* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ActivityTimeRange { static constexpr ::std::uintptr_t rva = 0xD8105F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityTimeRange"; using Fn = Fn_get_u_ActivityTimeRange; };
    ::RPG::Client::ITimeRange* get_u_ActivityTimeRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYTIMERANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ITimeRange* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTDATA_GET_ACTIVITYTIMERANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotData) == 0x28, "ActivityVersionHotData size mismatch");
static_assert(offsetof(ActivityVersionHotData, m_Items) == 0x10, "ActivityVersionHotData.m_Items offset mismatch");
static_assert(offsetof(ActivityVersionHotData, m_Row) == 0x18, "ActivityVersionHotData.m_Row offset mismatch");
static_assert(offsetof(ActivityVersionHotData, m_ID_k_u_BackingField) == 0x20, "ActivityVersionHotData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
