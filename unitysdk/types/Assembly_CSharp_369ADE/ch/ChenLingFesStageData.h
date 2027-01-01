#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelType.h"

#define RPG_CLIENT_CHENLINGFESSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD25D80)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDD23170)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SETPREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDD25E20)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_MARKSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xDD24B60)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_HASSERVERHISTORYDATA_OFFSET UNITYSDK_OFFSET(0xDD26180)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_HASSERVERHISTORYDATA_OFFSET UNITYSDK_OFFSET(0xDD26190)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_STARNUM_OFFSET UNITYSDK_OFFSET(0xDD261A0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_STARNUM_OFFSET UNITYSDK_OFFSET(0xDD261B0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDD261C0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDD261D0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD261E0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD261F0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_PREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDD26200)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_PREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDD26210)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET UNITYSDK_OFFSET(0xDD26220)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xDD24A50)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDD249C0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xDD26330)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xDD26280)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD263F0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD26400)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xDD26410)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xDD26420)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0xDD26430)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0xDD26440)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_REQUIREDSCORELIST_OFFSET UNITYSDK_OFFSET(0xDD26450)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_REQUIREDSCORELIST_OFFSET UNITYSDK_OFFSET(0xDD26460)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ITEMRULEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xDD26470)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ITEMRULEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xDD26480)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORRULEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xDD26490)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORRULEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xDD264A0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELDAYDURATIONLIST_OFFSET UNITYSDK_OFFSET(0xDD264B0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELDAYDURATIONLIST_OFFSET UNITYSDK_OFFSET(0xDD264C0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORTIMEINTERVALLIST_OFFSET UNITYSDK_OFFSET(0xDD264D0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORTIMEINTERVALLIST_OFFSET UNITYSDK_OFFSET(0xDD264E0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_AWARDLISTID_OFFSET UNITYSDK_OFFSET(0xDD264F0)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_AWARDLISTID_OFFSET UNITYSDK_OFFSET(0xDD26500)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_UNLOCKSUBMISSION_OFFSET UNITYSDK_OFFSET(0xDD26510)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_UNLOCKSUBMISSION_OFFSET UNITYSDK_OFFSET(0xDD26520)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISENDLESS_OFFSET UNITYSDK_OFFSET(0xDD26530)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSTARNUM_OFFSET UNITYSDK_OFFSET(0xDD26580)
#define RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSTARNUM_OFFSET UNITYSDK_OFFSET(0xDD26590)

namespace RPG::Client {
namespace offsets {
struct ChenLingFesStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64026u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequiredScoreList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_VisitorRuleGroupIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AwardListID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_VisitorTimeIntervalList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelDayDurationList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PrevStageData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ItemRuleGroupIDList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TotalStarNum_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_StarNum_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LevelType_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_UnlockSubMission_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_HasSeenUnlock = 0x68u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x69u;
    static constexpr ::std::size_t kField_m_HasServerHistoryData_k_u_BackingField = 0x6Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD25D80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD23170u;
    static constexpr ::std::uintptr_t kRva_SetPrevStageData = 0xDD25E20u;
    static constexpr ::std::uintptr_t kRva_MarkSeenUnlock = 0xDD24B60u;
    static constexpr ::std::uintptr_t kRva_get_HasServerHistoryData = 0xDD26180u;
    static constexpr ::std::uintptr_t kRva_set_HasServerHistoryData = 0xDD26190u;
    static constexpr ::std::uintptr_t kRva_get_StarNum = 0xDD261A0u;
    static constexpr ::std::uintptr_t kRva_set_StarNum = 0xDD261B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xDD261C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xDD261D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDD261E0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDD261F0u;
    static constexpr ::std::uintptr_t kRva_get_PrevStageData = 0xDD26200u;
    static constexpr ::std::uintptr_t kRva_set_PrevStageData = 0xDD26210u;
    static constexpr ::std::uintptr_t kRva_get_IsPrevStageFinish = 0xDD26220u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xDD24A50u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xDD249C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInProgress = 0xDD26330u;
    static constexpr ::std::uintptr_t kRva_get_IsSubMissionFinish = 0xDD26280u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xDD263F0u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xDD26400u;
    static constexpr ::std::uintptr_t kRva_get_LevelName = 0xDD26410u;
    static constexpr ::std::uintptr_t kRva_set_LevelName = 0xDD26420u;
    static constexpr ::std::uintptr_t kRva_get_LevelType = 0xDD26430u;
    static constexpr ::std::uintptr_t kRva_set_LevelType = 0xDD26440u;
    static constexpr ::std::uintptr_t kRva_get_RequiredScoreList = 0xDD26450u;
    static constexpr ::std::uintptr_t kRva_set_RequiredScoreList = 0xDD26460u;
    static constexpr ::std::uintptr_t kRva_get_ItemRuleGroupIDList = 0xDD26470u;
    static constexpr ::std::uintptr_t kRva_set_ItemRuleGroupIDList = 0xDD26480u;
    static constexpr ::std::uintptr_t kRva_get_VisitorRuleGroupIDList = 0xDD26490u;
    static constexpr ::std::uintptr_t kRva_set_VisitorRuleGroupIDList = 0xDD264A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDayDurationList = 0xDD264B0u;
    static constexpr ::std::uintptr_t kRva_set_LevelDayDurationList = 0xDD264C0u;
    static constexpr ::std::uintptr_t kRva_get_VisitorTimeIntervalList = 0xDD264D0u;
    static constexpr ::std::uintptr_t kRva_set_VisitorTimeIntervalList = 0xDD264E0u;
    static constexpr ::std::uintptr_t kRva_get_AwardListID = 0xDD264F0u;
    static constexpr ::std::uintptr_t kRva_set_AwardListID = 0xDD26500u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMission = 0xDD26510u;
    static constexpr ::std::uintptr_t kRva_set_UnlockSubMission = 0xDD26520u;
    static constexpr ::std::uintptr_t kRva_get_IsEndless = 0xDD26530u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarNum = 0xDD26580u;
    static constexpr ::std::uintptr_t kRva_set_TotalStarNum = 0xDD26590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesStageData_TypeDefinitionIndex = 64026u;
#pragma pack(push, 1)
class ChenLingFesStageData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_RequiredScoreList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_VisitorRuleGroupIDList_k_u_BackingField; // 0x18
    ::System::String* m_LevelName_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_AwardListID_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_VisitorTimeIntervalList_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_LevelDayDurationList_k_u_BackingField; // 0x38
    ::RPG::Client::ChenLingFesStageData* m_PrevStageData_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::UInt32>* m_ItemRuleGroupIDList_k_u_BackingField; // 0x48
    ::System::Int32 m_TotalStarNum_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x54
    ::System::UInt32 m_StarNum_k_u_BackingField; // 0x58
    ::RPG::GameCore::LevelType m_LevelType_k_u_BackingField; // 0x5C
    ::System::UInt32 m_UnlockSubMission_k_u_BackingField; // 0x60
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x64
    ::System::Boolean m_HasSeenUnlock; // 0x68
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x69
    ::System::Boolean m_HasServerHistoryData_k_u_BackingField; // 0x6A
    ::std::uint8_t _tail_pad_0x6B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD25D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGAIEEIKOKK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD23170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGAIEEIKOKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGAIEEIKOKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPrevStageData = ::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*);
    struct Hook_SetPrevStageData { static constexpr ::std::uintptr_t rva = 0xDD25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrevStageData"; using Fn = Fn_SetPrevStageData; };
    ::System::Void SetPrevStageData(::RPG::Client::ChenLingFesStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SETPREVSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SETPREVSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeenUnlock { static constexpr ::std::uintptr_t rva = 0xDD24B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeenUnlock"; using Fn = Fn_MarkSeenUnlock; };
    ::System::Void MarkSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_MARKSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_MARKSEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasServerHistoryData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasServerHistoryData { static constexpr ::std::uintptr_t rva = 0xDD26180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasServerHistoryData"; using Fn = Fn_get_HasServerHistoryData; };
    ::System::Boolean get_HasServerHistoryData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_HASSERVERHISTORYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_HASSERVERHISTORYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasServerHistoryData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasServerHistoryData { static constexpr ::std::uintptr_t rva = 0xDD26190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasServerHistoryData"; using Fn = Fn_set_HasServerHistoryData; };
    ::System::Void set_HasServerHistoryData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_HASSERVERHISTORYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_HASSERVERHISTORYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarNum { static constexpr ::std::uintptr_t rva = 0xDD261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarNum"; using Fn = Fn_get_StarNum; };
    ::System::UInt32 get_StarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_STARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_STARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarNum { static constexpr ::std::uintptr_t rva = 0xDD261B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarNum"; using Fn = Fn_set_StarNum; };
    ::System::Void set_StarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_STARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_STARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xDD261C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xDD261D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD261E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevStageData = ::RPG::Client::ChenLingFesStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevStageData { static constexpr ::std::uintptr_t rva = 0xDD26200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevStageData"; using Fn = Fn_get_PrevStageData; };
    ::RPG::Client::ChenLingFesStageData* get_PrevStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_PREVSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_PREVSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevStageData = ::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*);
    struct Hook_set_PrevStageData { static constexpr ::std::uintptr_t rva = 0xDD26210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevStageData"; using Fn = Fn_set_PrevStageData; };
    ::System::Void set_PrevStageData(::RPG::Client::ChenLingFesStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_PREVSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_PREVSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPrevStageFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrevStageFinish { static constexpr ::std::uintptr_t rva = 0xDD26220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrevStageFinish"; using Fn = Fn_get_IsPrevStageFinish; };
    ::System::Boolean get_IsPrevStageFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xDD24A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDD249C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInProgress { static constexpr ::std::uintptr_t rva = 0xDD26330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProgress"; using Fn = Fn_get_IsInProgress; };
    ::System::Boolean get_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xDD26280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubMissionFinish"; using Fn = Fn_get_IsSubMissionFinish; };
    ::System::Boolean get_IsSubMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSUBMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISSUBMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xDD263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xDD26400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelName { static constexpr ::std::uintptr_t rva = 0xDD26410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelName"; using Fn = Fn_get_LevelName; };
    ::System::String* get_LevelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelName { static constexpr ::std::uintptr_t rva = 0xDD26420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelName"; using Fn = Fn_set_LevelName; };
    ::System::Void set_LevelName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelType = ::RPG::GameCore::LevelType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelType { static constexpr ::std::uintptr_t rva = 0xDD26430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelType"; using Fn = Fn_get_LevelType; };
    ::RPG::GameCore::LevelType get_LevelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelType = ::System::Void (*)(void*, ::RPG::GameCore::LevelType, const ::MethodInfo*);
    struct Hook_set_LevelType { static constexpr ::std::uintptr_t rva = 0xDD26440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelType"; using Fn = Fn_set_LevelType; };
    ::System::Void set_LevelType(::RPG::GameCore::LevelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredScoreList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredScoreList { static constexpr ::std::uintptr_t rva = 0xDD26450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredScoreList"; using Fn = Fn_get_RequiredScoreList; };
    ::Il2CppArray<::System::UInt32>* get_RequiredScoreList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_REQUIREDSCORELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_REQUIREDSCORELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredScoreList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RequiredScoreList { static constexpr ::std::uintptr_t rva = 0xDD26460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredScoreList"; using Fn = Fn_set_RequiredScoreList; };
    ::System::Void set_RequiredScoreList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_REQUIREDSCORELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_REQUIREDSCORELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRuleGroupIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRuleGroupIDList { static constexpr ::std::uintptr_t rva = 0xDD26470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRuleGroupIDList"; using Fn = Fn_get_ItemRuleGroupIDList; };
    ::Il2CppArray<::System::UInt32>* get_ItemRuleGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ITEMRULEGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ITEMRULEGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemRuleGroupIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ItemRuleGroupIDList { static constexpr ::std::uintptr_t rva = 0xDD26480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemRuleGroupIDList"; using Fn = Fn_set_ItemRuleGroupIDList; };
    ::System::Void set_ItemRuleGroupIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ITEMRULEGROUPIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_ITEMRULEGROUPIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisitorRuleGroupIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorRuleGroupIDList { static constexpr ::std::uintptr_t rva = 0xDD26490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorRuleGroupIDList"; using Fn = Fn_get_VisitorRuleGroupIDList; };
    ::Il2CppArray<::System::UInt32>* get_VisitorRuleGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORRULEGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORRULEGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorRuleGroupIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_VisitorRuleGroupIDList { static constexpr ::std::uintptr_t rva = 0xDD264A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorRuleGroupIDList"; using Fn = Fn_set_VisitorRuleGroupIDList; };
    ::System::Void set_VisitorRuleGroupIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORRULEGROUPIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORRULEGROUPIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelDayDurationList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDayDurationList { static constexpr ::std::uintptr_t rva = 0xDD264B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDayDurationList"; using Fn = Fn_get_LevelDayDurationList; };
    ::Il2CppArray<::System::UInt32>* get_LevelDayDurationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELDAYDURATIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_LEVELDAYDURATIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelDayDurationList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LevelDayDurationList { static constexpr ::std::uintptr_t rva = 0xDD264C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelDayDurationList"; using Fn = Fn_set_LevelDayDurationList; };
    ::System::Void set_LevelDayDurationList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELDAYDURATIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_LEVELDAYDURATIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisitorTimeIntervalList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorTimeIntervalList { static constexpr ::std::uintptr_t rva = 0xDD264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorTimeIntervalList"; using Fn = Fn_get_VisitorTimeIntervalList; };
    ::Il2CppArray<::System::UInt32>* get_VisitorTimeIntervalList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORTIMEINTERVALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_VISITORTIMEINTERVALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorTimeIntervalList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_VisitorTimeIntervalList { static constexpr ::std::uintptr_t rva = 0xDD264E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorTimeIntervalList"; using Fn = Fn_set_VisitorTimeIntervalList; };
    ::System::Void set_VisitorTimeIntervalList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORTIMEINTERVALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_VISITORTIMEINTERVALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardListID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardListID { static constexpr ::std::uintptr_t rva = 0xDD264F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardListID"; using Fn = Fn_get_AwardListID; };
    ::Il2CppArray<::System::UInt32>* get_AwardListID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_AWARDLISTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_AWARDLISTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardListID = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AwardListID { static constexpr ::std::uintptr_t rva = 0xDD26500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardListID"; using Fn = Fn_set_AwardListID; };
    ::System::Void set_AwardListID(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_AWARDLISTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_AWARDLISTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSubMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMission { static constexpr ::std::uintptr_t rva = 0xDD26510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMission"; using Fn = Fn_get_UnlockSubMission; };
    ::System::UInt32 get_UnlockSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_UNLOCKSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_UNLOCKSUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockSubMission = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockSubMission { static constexpr ::std::uintptr_t rva = 0xDD26520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockSubMission"; using Fn = Fn_set_UnlockSubMission; };
    ::System::Void set_UnlockSubMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_UNLOCKSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_UNLOCKSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndless = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndless { static constexpr ::std::uintptr_t rva = 0xDD26530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndless"; using Fn = Fn_get_IsEndless; };
    ::System::Boolean get_IsEndless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISENDLESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_ISENDLESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarNum { static constexpr ::std::uintptr_t rva = 0xDD26580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarNum"; using Fn = Fn_get_TotalStarNum; };
    ::System::Int32 get_TotalStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_GET_TOTALSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalStarNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalStarNum { static constexpr ::std::uintptr_t rva = 0xDD26590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalStarNum"; using Fn = Fn_set_TotalStarNum; };
    ::System::Void set_TotalStarNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSTARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESSTAGEDATA_SET_TOTALSTARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesStageData) == 0x70, "ChenLingFesStageData size mismatch");
static_assert(offsetof(ChenLingFesStageData, m_RequiredScoreList_k_u_BackingField) == 0x10, "ChenLingFesStageData.m_RequiredScoreList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_VisitorRuleGroupIDList_k_u_BackingField) == 0x18, "ChenLingFesStageData.m_VisitorRuleGroupIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_LevelName_k_u_BackingField) == 0x20, "ChenLingFesStageData.m_LevelName_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_AwardListID_k_u_BackingField) == 0x28, "ChenLingFesStageData.m_AwardListID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_VisitorTimeIntervalList_k_u_BackingField) == 0x30, "ChenLingFesStageData.m_VisitorTimeIntervalList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_LevelDayDurationList_k_u_BackingField) == 0x38, "ChenLingFesStageData.m_LevelDayDurationList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_PrevStageData_k_u_BackingField) == 0x40, "ChenLingFesStageData.m_PrevStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_ItemRuleGroupIDList_k_u_BackingField) == 0x48, "ChenLingFesStageData.m_ItemRuleGroupIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_TotalStarNum_k_u_BackingField) == 0x50, "ChenLingFesStageData.m_TotalStarNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_TotalScore_k_u_BackingField) == 0x54, "ChenLingFesStageData.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_StarNum_k_u_BackingField) == 0x58, "ChenLingFesStageData.m_StarNum_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_LevelType_k_u_BackingField) == 0x5C, "ChenLingFesStageData.m_LevelType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_UnlockSubMission_k_u_BackingField) == 0x60, "ChenLingFesStageData.m_UnlockSubMission_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_LevelID_k_u_BackingField) == 0x64, "ChenLingFesStageData.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_HasSeenUnlock) == 0x68, "ChenLingFesStageData.m_HasSeenUnlock offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_IsFinished_k_u_BackingField) == 0x69, "ChenLingFesStageData.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesStageData, m_HasServerHistoryData_k_u_BackingField) == 0x6A, "ChenLingFesStageData.m_HasServerHistoryData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
