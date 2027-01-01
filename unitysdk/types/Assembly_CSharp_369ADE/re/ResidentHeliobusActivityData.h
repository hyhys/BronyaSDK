#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E5DC0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF2E64F0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xF2E65A0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E65F0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E6760)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E6810)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E6940)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E67D0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E68D0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET UNITYSDK_OFFSET(0xF2E6A00)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF2E6A70)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xF2E6DE0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET UNITYSDK_OFFSET(0xF2E6BA0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET UNITYSDK_OFFSET(0xF2E6C50)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET UNITYSDK_OFFSET(0xF2E6D30)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET UNITYSDK_OFFSET(0xF2E66B0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET UNITYSDK_OFFSET(0xF2E6FE0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET UNITYSDK_OFFSET(0xF2E6F00)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET UNITYSDK_OFFSET(0xF2E70C0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_OFFSET UNITYSDK_OFFSET(0xF2E7110)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF2E7400)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF2E7570)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF2E6000)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xF2E75F0)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xF2E7600)
#define RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_B_19_1_OFFSET UNITYSDK_OFFSET(0xF2E7610)

namespace RPG::Client {
namespace offsets {
struct ResidentHeliobusActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64345u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpMainMissionIDList_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ActivityMainMissionIDList = 0xA8u;
    static constexpr ::std::size_t kField_m_IsTeleportUnlock = 0xB0u;
    static constexpr ::std::size_t kField_m_HeliobusTeleportUnlockMissionID = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E5DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF2E64F0u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xF2E65A0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF2E65F0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF2E6760u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2E6810u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xF2E6940u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_m_IsShowCustomNewRedDot = 0xF2E67D0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowCustomNormalRedDot = 0xF2E68D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCustomNoPassRedDotShow = 0xF2E6A00u;
    static constexpr ::std::uintptr_t kRva_m_IsAvailable = 0xF2E6A70u;
    static constexpr ::std::uintptr_t kRva_m_IsAllSpMainMissionFinish = 0xF2E6DE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckInComeEntry = 0xF2E6BA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanReplyMissionPost = 0xF2E6C50u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanTakeAnchorPost = 0xF2E6D30u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasChallengeReward = 0xF2E66B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanReplyComment = 0xF2E6FE0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateFilter = 0xF2E6F00u;
    static constexpr ::std::uintptr_t kRva_m_OnHeliobusGetInfo = 0xF2E70C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCondition = 0xF2E7110u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionFinished = 0xF2E7400u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionFinished = 0xF2E7570u;
    static constexpr ::std::uintptr_t kRva_m_SetMainMissionList = 0xF2E6000u;
    static constexpr ::std::uintptr_t kRva_get_SpMainMissionIDList = 0xF2E75F0u;
    static constexpr ::std::uintptr_t kRva_set_SpMainMissionIDList = 0xF2E7600u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCondition_b_u_19_1 = 0xF2E7610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentHeliobusActivityData_TypeDefinitionIndex = 64345u;
#pragma pack(push, 1)
class ResidentHeliobusActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::ResidentHeliobusActivityData__u_u_c;
    ::Il2CppList<::System::UInt32>* m_SpMainMissionIDList_k_u_BackingField; // 0xA0
    ::Il2CppList<::System::UInt32>* m_ActivityMainMissionIDList; // 0xA8
    ::System::Boolean m_IsTeleportUnlock; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::UInt32 m_HeliobusTeleportUnlockMissionID; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF2E64F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xF2E65A0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF2E65F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF2E6760u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E6810u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E6940u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_m_IsShowCustomNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowCustomNewRedDot { static constexpr ::std::uintptr_t rva = 0xF2E67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowCustomNewRedDot"; using Fn = Fn_m_IsShowCustomNewRedDot; };
    ::System::Boolean m_IsShowCustomNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowCustomNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowCustomNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowCustomNormalRedDot"; using Fn = Fn_m_IsShowCustomNormalRedDot; };
    ::System::Boolean m_IsShowCustomNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCustomNoPassRedDotShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCustomNoPassRedDotShow { static constexpr ::std::uintptr_t rva = 0xF2E6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCustomNoPassRedDotShow"; using Fn = Fn_m_IsCustomNoPassRedDotShow; };
    ::System::Boolean m_IsCustomNoPassRedDotShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISCUSTOMNOPASSREDDOTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAvailable { static constexpr ::std::uintptr_t rva = 0xF2E6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvailable"; using Fn = Fn_m_IsAvailable; };
    ::System::Boolean m_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllSpMainMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllSpMainMissionFinish { static constexpr ::std::uintptr_t rva = 0xF2E6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllSpMainMissionFinish"; using Fn = Fn_m_IsAllSpMainMissionFinish; };
    ::System::Boolean m_IsAllSpMainMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckInComeEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckInComeEntry { static constexpr ::std::uintptr_t rva = 0xF2E6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckInComeEntry"; using Fn = Fn_m_CheckInComeEntry; };
    ::System::Boolean m_CheckInComeEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanReplyMissionPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanReplyMissionPost { static constexpr ::std::uintptr_t rva = 0xF2E6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanReplyMissionPost"; using Fn = Fn_m_CheckIsCanReplyMissionPost; };
    ::System::Boolean m_CheckIsCanReplyMissionPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanTakeAnchorPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanTakeAnchorPost { static constexpr ::std::uintptr_t rva = 0xF2E6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanTakeAnchorPost"; using Fn = Fn_m_CheckIsCanTakeAnchorPost; };
    ::System::Boolean m_CheckIsCanTakeAnchorPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasChallengeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasChallengeReward { static constexpr ::std::uintptr_t rva = 0xF2E66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasChallengeReward"; using Fn = Fn_m_CheckHasChallengeReward; };
    ::System::Boolean m_CheckHasChallengeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanReplyComment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanReplyComment { static constexpr ::std::uintptr_t rva = 0xF2E6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanReplyComment"; using Fn = Fn_m_CheckIsCanReplyComment; };
    ::System::Boolean m_CheckIsCanReplyComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateFilter { static constexpr ::std::uintptr_t rva = 0xF2E6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateFilter"; using Fn = Fn_m_GenerateFilter; };
    ::System::Void m_GenerateFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHeliobusGetInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHeliobusGetInfo { static constexpr ::std::uintptr_t rva = 0xF2E70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHeliobusGetInfo"; using Fn = Fn_m_OnHeliobusGetInfo; };
    ::System::Void m_OnHeliobusGetInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCondition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCondition { static constexpr ::std::uintptr_t rva = 0xF2E7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCondition"; using Fn = Fn_m_GetCondition; };
    ::System::Void m_GetCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMainMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xF2E7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionFinished"; using Fn = Fn_m_OnMainMissionFinished; };
    ::System::Void m_OnMainMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubMissionFinished { static constexpr ::std::uintptr_t rva = 0xF2E7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionFinished"; using Fn = Fn_m_OnSubMissionFinished; };
    ::System::Void m_OnSubMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMainMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMainMissionList { static constexpr ::std::uintptr_t rva = 0xF2E6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainMissionList"; using Fn = Fn_m_SetMainMissionList; };
    ::System::Void m_SetMainMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpMainMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xF2E75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpMainMissionIDList"; using Fn = Fn_get_SpMainMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_SpMainMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpMainMissionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SpMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xF2E7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpMainMissionIDList"; using Fn = Fn_set_SpMainMissionIDList; };
    ::System::Void set_SpMainMissionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetCondition_b_u_19_1 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_GetCondition_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xF2E7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCondition>b__19_1"; using Fn = Fn_u_u_GetCondition_b_u_19_1; };
    ::System::Void u_u_GetCondition_b_u_19_1(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_B_19_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTHELIOBUSACTIVITYDATA_GETCONDITION_B_19_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentHeliobusActivityData) == 0xB8, "ResidentHeliobusActivityData size mismatch");
static_assert(offsetof(ResidentHeliobusActivityData, m_SpMainMissionIDList_k_u_BackingField) == 0xA0, "ResidentHeliobusActivityData.m_SpMainMissionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ResidentHeliobusActivityData, m_ActivityMainMissionIDList) == 0xA8, "ResidentHeliobusActivityData.m_ActivityMainMissionIDList offset mismatch");
static_assert(offsetof(ResidentHeliobusActivityData, m_IsTeleportUnlock) == 0xB0, "ResidentHeliobusActivityData.m_IsTeleportUnlock offset mismatch");
static_assert(offsetof(ResidentHeliobusActivityData, m_HeliobusTeleportUnlockMissionID) == 0xB4, "ResidentHeliobusActivityData.m_HeliobusTeleportUnlockMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
