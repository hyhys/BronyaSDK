#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6E8BC0)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE6E9320)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE6E9490)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE6E9540)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE6E9500)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE6E95C0)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE6E9750)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET UNITYSDK_OFFSET(0xE6E9AD0)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET UNITYSDK_OFFSET(0xE6E9B80)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET UNITYSDK_OFFSET(0xE6E9C60)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET UNITYSDK_OFFSET(0xE6E9D50)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ISEVERYDAYREDDOTACTIVE_OFFSET UNITYSDK_OFFSET(0xE6E9950)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET UNITYSDK_OFFSET(0xE6E93E0)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASTIMELIMITEDREWARD_OFFSET UNITYSDK_OFFSET(0xE6E9A00)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET UNITYSDK_OFFSET(0xE6E9870)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET UNITYSDK_OFFSET(0xE6EA830)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_OFFSET UNITYSDK_OFFSET(0xE6EA880)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE6EAB90)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE6EAD00)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xE6E8E30)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE6EAD80)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE6EAD90)
#define RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_B_16_1_OFFSET UNITYSDK_OFFSET(0xE6EADA0)

namespace RPG::Client {
namespace offsets {
struct HeliobusActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64209u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityMainMissionIDList = 0xA0u;
    static constexpr ::std::size_t kField_m_SpMainMissionIDList_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_HeliobusTeleportUnlockMissionID = 0xB0u;
    static constexpr ::std::size_t kField_m_IsTeleportUnlock = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6E8BC0u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE6E9320u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xE6E9490u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE6E9540u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsShowCustomNewRedDot = 0xE6E9500u;
    static constexpr ::std::uintptr_t kRva_m_IsShowCustomNormalRedDot = 0xE6E95C0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllSpMainMissionFinish = 0xE6E9750u;
    static constexpr ::std::uintptr_t kRva_m_CheckInComeEntry = 0xE6E9AD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanReplyMissionPost = 0xE6E9B80u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanTakeAnchorPost = 0xE6E9C60u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCanReplyComment = 0xE6E9D50u;
    static constexpr ::std::uintptr_t kRva_m_IsEveryDayRedDotActive = 0xE6E9950u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasChallengeReward = 0xE6E93E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasTimeLimitedReward = 0xE6E9A00u;
    static constexpr ::std::uintptr_t kRva_m_GenerateFilter = 0xE6E9870u;
    static constexpr ::std::uintptr_t kRva_m_OnHeliobusGetInfo = 0xE6EA830u;
    static constexpr ::std::uintptr_t kRva_m_GetCondition = 0xE6EA880u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionFinished = 0xE6EAB90u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionFinished = 0xE6EAD00u;
    static constexpr ::std::uintptr_t kRva_m_SetMainMissionList = 0xE6E8E30u;
    static constexpr ::std::uintptr_t kRva_get_SpMainMissionIDList = 0xE6EAD80u;
    static constexpr ::std::uintptr_t kRva_set_SpMainMissionIDList = 0xE6EAD90u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCondition_b_u_16_1 = 0xE6EADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusActivityData_TypeDefinitionIndex = 64209u;
#pragma pack(push, 1)
class HeliobusActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::HeliobusActivityData__u_u_c;
    ::Il2CppList<::System::UInt32>* m_ActivityMainMissionIDList; // 0xA0
    ::Il2CppList<::System::UInt32>* m_SpMainMissionIDList_k_u_BackingField; // 0xA8
    ::System::UInt32 m_HeliobusTeleportUnlockMissionID; // 0xB0
    ::System::Boolean m_IsTeleportUnlock; // 0xB4
    ::std::uint8_t _tail_pad_0xB5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6E8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE6E9320u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xE6E9490u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE6E9540u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsShowCustomNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowCustomNewRedDot { static constexpr ::std::uintptr_t rva = 0xE6E9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowCustomNewRedDot"; using Fn = Fn_m_IsShowCustomNewRedDot; };
    ::System::Boolean m_IsShowCustomNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowCustomNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowCustomNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE6E95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowCustomNormalRedDot"; using Fn = Fn_m_IsShowCustomNormalRedDot; };
    ::System::Boolean m_IsShowCustomNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISSHOWCUSTOMNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllSpMainMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllSpMainMissionFinish { static constexpr ::std::uintptr_t rva = 0xE6E9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllSpMainMissionFinish"; using Fn = Fn_m_IsAllSpMainMissionFinish; };
    ::System::Boolean m_IsAllSpMainMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISALLSPMAINMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckInComeEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckInComeEntry { static constexpr ::std::uintptr_t rva = 0xE6E9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckInComeEntry"; using Fn = Fn_m_CheckInComeEntry; };
    ::System::Boolean m_CheckInComeEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKINCOMEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanReplyMissionPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanReplyMissionPost { static constexpr ::std::uintptr_t rva = 0xE6E9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanReplyMissionPost"; using Fn = Fn_m_CheckIsCanReplyMissionPost; };
    ::System::Boolean m_CheckIsCanReplyMissionPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYMISSIONPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanTakeAnchorPost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanTakeAnchorPost { static constexpr ::std::uintptr_t rva = 0xE6E9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanTakeAnchorPost"; using Fn = Fn_m_CheckIsCanTakeAnchorPost; };
    ::System::Boolean m_CheckIsCanTakeAnchorPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANTAKEANCHORPOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCanReplyComment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsCanReplyComment { static constexpr ::std::uintptr_t rva = 0xE6E9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCanReplyComment"; using Fn = Fn_m_CheckIsCanReplyComment; };
    ::System::Boolean m_CheckIsCanReplyComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKISCANREPLYCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEveryDayRedDotActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEveryDayRedDotActive { static constexpr ::std::uintptr_t rva = 0xE6E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEveryDayRedDotActive"; using Fn = Fn_m_IsEveryDayRedDotActive; };
    ::System::Boolean m_IsEveryDayRedDotActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ISEVERYDAYREDDOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ISEVERYDAYREDDOTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasChallengeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasChallengeReward { static constexpr ::std::uintptr_t rva = 0xE6E93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasChallengeReward"; using Fn = Fn_m_CheckHasChallengeReward; };
    ::System::Boolean m_CheckHasChallengeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASCHALLENGEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasTimeLimitedReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasTimeLimitedReward { static constexpr ::std::uintptr_t rva = 0xE6E9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasTimeLimitedReward"; using Fn = Fn_m_CheckHasTimeLimitedReward; };
    ::System::Boolean m_CheckHasTimeLimitedReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASTIMELIMITEDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_CHECKHASTIMELIMITEDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateFilter { static constexpr ::std::uintptr_t rva = 0xE6E9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateFilter"; using Fn = Fn_m_GenerateFilter; };
    ::System::Void m_GenerateFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_GENERATEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHeliobusGetInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHeliobusGetInfo { static constexpr ::std::uintptr_t rva = 0xE6EA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHeliobusGetInfo"; using Fn = Fn_m_OnHeliobusGetInfo; };
    ::System::Void m_OnHeliobusGetInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ONHELIOBUSGETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCondition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCondition { static constexpr ::std::uintptr_t rva = 0xE6EA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCondition"; using Fn = Fn_m_GetCondition; };
    ::System::Void m_GetCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMainMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xE6EAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionFinished"; using Fn = Fn_m_OnMainMissionFinished; };
    ::System::Void m_OnMainMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ONMAINMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubMissionFinished { static constexpr ::std::uintptr_t rva = 0xE6EAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionFinished"; using Fn = Fn_m_OnSubMissionFinished; };
    ::System::Void m_OnSubMissionFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_ONSUBMISSIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMainMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMainMissionList { static constexpr ::std::uintptr_t rva = 0xE6E8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainMissionList"; using Fn = Fn_m_SetMainMissionList; };
    ::System::Void m_SetMainMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_SETMAINMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpMainMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xE6EAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpMainMissionIDList"; using Fn = Fn_get_SpMainMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_SpMainMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_GET_SPMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpMainMissionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SpMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xE6EAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpMainMissionIDList"; using Fn = Fn_set_SpMainMissionIDList; };
    ::System::Void set_SpMainMissionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_SET_SPMAINMISSIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetCondition_b_u_16_1 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_GetCondition_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xE6EADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCondition>b__16_1"; using Fn = Fn_u_u_GetCondition_b_u_16_1; };
    ::System::Void u_u_GetCondition_b_u_16_1(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_B_16_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSACTIVITYDATA_GETCONDITION_B_16_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusActivityData) == 0xB8, "HeliobusActivityData size mismatch");
static_assert(offsetof(HeliobusActivityData, m_ActivityMainMissionIDList) == 0xA0, "HeliobusActivityData.m_ActivityMainMissionIDList offset mismatch");
static_assert(offsetof(HeliobusActivityData, m_SpMainMissionIDList_k_u_BackingField) == 0xA8, "HeliobusActivityData.m_SpMainMissionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusActivityData, m_HeliobusTeleportUnlockMissionID) == 0xB0, "HeliobusActivityData.m_HeliobusTeleportUnlockMissionID offset mismatch");
static_assert(offsetof(HeliobusActivityData, m_IsTeleportUnlock) == 0xB4, "HeliobusActivityData.m_IsTeleportUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
