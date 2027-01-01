#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveQuestStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C39D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD6C37D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD6C37E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C37F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C3800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_MAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C3810)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_MAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C3820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6C3830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6C3840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDICON_OFFSET UNITYSDK_OFFSET(0xD6C3850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDICON_OFFSET UNITYSDK_OFFSET(0xD6C3860)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDNUM_OFFSET UNITYSDK_OFFSET(0xD6C3870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDNUM_OFFSET UNITYSDK_OFFSET(0xD6C3890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6C38A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_INITREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD6C3C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xD6C3DC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD6C3E10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_ISSAMEQUEST_OFFSET UNITYSDK_OFFSET(0xD6C3EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GETPROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xD6C3F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CONVERTSERVERSTATUSTOLOCALSTATUS_OFFSET UNITYSDK_OFFSET(0xD6C3B80)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveQuestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78879u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardNum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Id = 0x30u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxProgress_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C39D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD6C37D0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD6C37E0u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xD6C37F0u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xD6C3800u;
    static constexpr ::std::uintptr_t kRva_get_MaxProgress = 0xD6C3810u;
    static constexpr ::std::uintptr_t kRva_set_MaxProgress = 0xD6C3820u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD6C3830u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD6C3840u;
    static constexpr ::std::uintptr_t kRva_get_RewardIcon = 0xD6C3850u;
    static constexpr ::std::uintptr_t kRva_set_RewardIcon = 0xD6C3860u;
    static constexpr ::std::uintptr_t kRva_get_RewardNum = 0xD6C3870u;
    static constexpr ::std::uintptr_t kRva_set_RewardNum = 0xD6C3890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6C38A0u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardData = 0xD6C3C10u;
    static constexpr ::std::uintptr_t kRva_CanTakeReward = 0xD6C3DC0u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xD6C3E10u;
    static constexpr ::std::uintptr_t kRva_IsSameQuest = 0xD6C3EF0u;
    static constexpr ::std::uintptr_t kRva_GetProgressRatio = 0xD6C3F40u;
    static constexpr ::std::uintptr_t kRva_ConvertServerStatusToLocalStatus = 0xD6C3B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestData_TypeDefinitionIndex = 78879u;
#pragma pack(push, 1)
class IdleLiveQuestData : public ::Il2CppObject {
public:
    ::System::String* m_RewardIcon_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_RewardNum_k_u_BackingField; // 0x18
    ::System::UInt32 m_Id; // 0x30
    ::System::UInt32 m_CurProgress_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus m_Status_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxProgress_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTaskRow*, ::HGPBONMLNAJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveTaskRow* a1, ::HGPBONMLNAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTaskRow*, ::HGPBONMLNAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD6C37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD6C37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xD6C37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xD6C3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxProgress { static constexpr ::std::uintptr_t rva = 0xD6C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxProgress"; using Fn = Fn_get_MaxProgress; };
    ::System::UInt32 get_MaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_MAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_MAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxProgress { static constexpr ::std::uintptr_t rva = 0xD6C3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxProgress"; using Fn = Fn_set_MaxProgress; };
    ::System::Void set_MaxProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_MAXPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_MAXPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD6C3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD6C3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIcon { static constexpr ::std::uintptr_t rva = 0xD6C3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIcon"; using Fn = Fn_get_RewardIcon; };
    ::System::String* get_RewardIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RewardIcon { static constexpr ::std::uintptr_t rva = 0xD6C3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardIcon"; using Fn = Fn_set_RewardIcon; };
    ::System::Void set_RewardIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardNum = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardNum { static constexpr ::std::uintptr_t rva = 0xD6C3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardNum"; using Fn = Fn_get_RewardNum; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_RewardNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GET_REWARDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardNum = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_RewardNum { static constexpr ::std::uintptr_t rva = 0xD6C3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardNum"; using Fn = Fn_set_RewardNum; };
    ::System::Void set_RewardNum(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_SET_REWARDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveQuestData* (*)(::HGPBONMLNAJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6C38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveQuestData* Create(::HGPBONMLNAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestData* (*)(::HGPBONMLNAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitRewardData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitRewardData { static constexpr ::std::uintptr_t rva = 0xD6C3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardData"; using Fn = Fn_m_InitRewardData; };
    ::System::Void m_InitRewardData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_INITREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_INITREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanTakeReward { static constexpr ::std::uintptr_t rva = 0xD6C3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTakeReward"; using Fn = Fn_CanTakeReward; };
    ::System::Boolean CanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::HGPBONMLNAJ*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xD6C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::HGPBONMLNAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGPBONMLNAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameQuest = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSameQuest { static constexpr ::std::uintptr_t rva = 0xD6C3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameQuest"; using Fn = Fn_IsSameQuest; };
    ::System::Boolean IsSameQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_ISSAMEQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_ISSAMEQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressRatio { static constexpr ::std::uintptr_t rva = 0xD6C3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressRatio"; using Fn = Fn_GetProgressRatio; };
    ::System::Single GetProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GETPROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_GETPROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertServerStatusToLocalStatus = ::System::Void (*)(void*, ::DBKAAJAEGNM, const ::MethodInfo*);
    struct Hook_ConvertServerStatusToLocalStatus { static constexpr ::std::uintptr_t rva = 0xD6C3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertServerStatusToLocalStatus"; using Fn = Fn_ConvertServerStatusToLocalStatus; };
    ::System::Void ConvertServerStatusToLocalStatus(::DBKAAJAEGNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CONVERTSERVERSTATUSTOLOCALSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBKAAJAEGNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTDATA_CONVERTSERVERSTATUSTOLOCALSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestData) == 0x50, "IdleLiveQuestData size mismatch");
static_assert(offsetof(IdleLiveQuestData, m_RewardIcon_k_u_BackingField) == 0x10, "IdleLiveQuestData.m_RewardIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_RewardNum_k_u_BackingField) == 0x18, "IdleLiveQuestData.m_RewardNum_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_Id) == 0x30, "IdleLiveQuestData.m_Id offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_CurProgress_k_u_BackingField) == 0x34, "IdleLiveQuestData.m_CurProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_Desc_k_u_BackingField) == 0x38, "IdleLiveQuestData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_Status_k_u_BackingField) == 0x48, "IdleLiveQuestData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveQuestData, m_MaxProgress_k_u_BackingField) == 0x4C, "IdleLiveQuestData.m_MaxProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
