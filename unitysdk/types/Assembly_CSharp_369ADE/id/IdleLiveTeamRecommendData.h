#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6D6DA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6D6850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_OFFSET UNITYSDK_OFFSET(0xD6D8440)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTEAMSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD6D87A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_OFFSET UNITYSDK_OFFSET(0xD6D8810)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETWEIGHTBYAVATARID_OFFSET UNITYSDK_OFFSET(0xD6D8A60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD6D6E40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKTEAMISSAMEASRECOMMENDTEAM_OFFSET UNITYSDK_OFFSET(0xD6D8C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETCAPTAINTAGCONFIG_OFFSET UNITYSDK_OFFSET(0xD6D9010)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TEAMMEMBERIDS_OFFSET UNITYSDK_OFFSET(0xD6D9220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TEAMMEMBERIDS_OFFSET UNITYSDK_OFFSET(0xD6D9230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DISPLAYCONDITION_OFFSET UNITYSDK_OFFSET(0xD6D9240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DISPLAYCONDITION_OFFSET UNITYSDK_OFFSET(0xD6D9250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6D9260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6D9270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6D9280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6D9290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD6D92A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD6D92B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_CACHEDSLOTUNLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xD6D8640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_B_1_0_OFFSET UNITYSDK_OFFSET(0xD6D92C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_B_3_1_OFFSET UNITYSDK_OFFSET(0xD6D9450)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_4_OFFSET UNITYSDK_OFFSET(0xD6D95D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_5_OFFSET UNITYSDK_OFFSET(0xD6D9760)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78675u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cachedTeamSlotDatas = 0x10u;
    static constexpr ::std::size_t kField_m_TeamMemberIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__avatarIDToWeight = 0x20u;
    static constexpr ::std::size_t kField__allSlotsCache = 0x28u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DisplayCondition_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6D6DA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6D6850u;
    static constexpr ::std::uintptr_t kRva_CheckIsDisplay = 0xD6D8440u;
    static constexpr ::std::uintptr_t kRva_GetTeamSlotDatas = 0xD6D87A0u;
    static constexpr ::std::uintptr_t kRva_GetTotalWeight = 0xD6D8810u;
    static constexpr ::std::uintptr_t kRva_GetWeightByAvatarID = 0xD6D8A60u;
    static constexpr ::std::uintptr_t kRva_m_BuildTeamSlotDatas = 0xD6D6E40u;
    static constexpr ::std::uintptr_t kRva_CheckTeamIsSameAsRecommendTeam = 0xD6D8C70u;
    static constexpr ::std::uintptr_t kRva_GetCaptainTagConfig = 0xD6D9010u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberIDs = 0xD6D9220u;
    static constexpr ::std::uintptr_t kRva_set_TeamMemberIDs = 0xD6D9230u;
    static constexpr ::std::uintptr_t kRva_get_DisplayCondition = 0xD6D9240u;
    static constexpr ::std::uintptr_t kRva_set_DisplayCondition = 0xD6D9250u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD6D9260u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD6D9270u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6D9280u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD6D9290u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD6D92A0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD6D92B0u;
    static constexpr ::std::uintptr_t kRva_get_u_cachedSlotUnlockCount = 0xD6D8640u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsDisplay_b_u_1_0 = 0xD6D92C0u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalWeight_b_u_3_1 = 0xD6D9450u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildTeamSlotDatas_b_u_5_4 = 0xD6D95D0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildTeamSlotDatas_b_u_5_5 = 0xD6D9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendData_TypeDefinitionIndex = 78675u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* _cachedTeamSlotDatas; // 0x10
    ::Il2CppList<::System::UInt32>* m_TeamMemberIDs_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* _avatarIDToWeight; // 0x20
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* _allSlotsCache; // 0x28
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x30
    ::System::Int32 m_DisplayCondition_k_u_BackingField; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6D6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* (*)(::RPG::GameCore::IdleLiveTeamRecommendRow*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6D6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* Create(::RPG::GameCore::IdleLiveTeamRecommendRow* a1, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* (*)(::RPG::GameCore::IdleLiveTeamRecommendRow*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckIsDisplay = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*);
    struct Hook_CheckIsDisplay { static constexpr ::std::uintptr_t rva = 0xD6D8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsDisplay"; using Fn = Fn_CheckIsDisplay; };
    ::System::Boolean CheckIsDisplay(::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamSlotDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTeamSlotDatas { static constexpr ::std::uintptr_t rva = 0xD6D87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamSlotDatas"; using Fn = Fn_GetTeamSlotDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* GetTeamSlotDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTEAMSLOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTEAMSLOTDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalWeight = ::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*);
    struct Hook_GetTotalWeight { static constexpr ::std::uintptr_t rva = 0xD6D8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalWeight"; using Fn = Fn_GetTotalWeight; };
    ::System::UInt32 GetTotalWeight(::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWeightByAvatarID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWeightByAvatarID { static constexpr ::std::uintptr_t rva = 0xD6D8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeightByAvatarID"; using Fn = Fn_GetWeightByAvatarID; };
    ::System::UInt32 GetWeightByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETWEIGHTBYAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETWEIGHTBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildTeamSlotDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*);
    struct Hook_m_BuildTeamSlotDatas { static constexpr ::std::uintptr_t rva = 0xD6D6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTeamSlotDatas"; using Fn = Fn_m_BuildTeamSlotDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* m_BuildTeamSlotDatas(::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTeamIsSameAsRecommendTeam = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_CheckTeamIsSameAsRecommendTeam { static constexpr ::std::uintptr_t rva = 0xD6D8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTeamIsSameAsRecommendTeam"; using Fn = Fn_CheckTeamIsSameAsRecommendTeam; };
    ::System::Boolean CheckTeamIsSameAsRecommendTeam(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKTEAMISSAMEASRECOMMENDTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKTEAMISSAMEASRECOMMENDTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaptainTagConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCaptainTagConfig { static constexpr ::std::uintptr_t rva = 0xD6D9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptainTagConfig"; using Fn = Fn_GetCaptainTagConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* GetCaptainTagConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETCAPTAINTAGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETCAPTAINTAGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberIDs { static constexpr ::std::uintptr_t rva = 0xD6D9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberIDs"; using Fn = Fn_get_TeamMemberIDs; };
    ::Il2CppList<::System::UInt32>* get_TeamMemberIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TEAMMEMBERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TEAMMEMBERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMemberIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TeamMemberIDs { static constexpr ::std::uintptr_t rva = 0xD6D9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMemberIDs"; using Fn = Fn_set_TeamMemberIDs; };
    ::System::Void set_TeamMemberIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TEAMMEMBERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TEAMMEMBERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayCondition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayCondition { static constexpr ::std::uintptr_t rva = 0xD6D9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayCondition"; using Fn = Fn_get_DisplayCondition; };
    ::System::Int32 get_DisplayCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DISPLAYCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DISPLAYCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayCondition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DisplayCondition { static constexpr ::std::uintptr_t rva = 0xD6D9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayCondition"; using Fn = Fn_set_DisplayCondition; };
    ::System::Void set_DisplayCondition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DISPLAYCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DISPLAYCONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD6D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD6D9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6D9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD6D9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD6D92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD6D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_cachedSlotUnlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_cachedSlotUnlockCount { static constexpr ::std::uintptr_t rva = 0xD6D8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__cachedSlotUnlockCount"; using Fn = Fn_get_u_cachedSlotUnlockCount; };
    ::System::Int32 get_u_cachedSlotUnlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_CACHEDSLOTUNLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GET_CACHEDSLOTUNLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsDisplay_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_m_CheckIsDisplay_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD6D92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckIsDisplay>b__1_0"; using Fn = Fn_m_CheckIsDisplay_b_u_1_0; };
    ::System::Boolean m_CheckIsDisplay_b_u_1_0(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_CHECKISDISPLAY_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTotalWeight_b_u_3_1 = ::System::Int64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_GetTotalWeight_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xD6D9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTotalWeight>b__3_1"; using Fn = Fn_m_GetTotalWeight_b_u_3_1; };
    ::System::Int64 m_GetTotalWeight_b_u_3_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_GETTOTALWEIGHT_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildTeamSlotDatas_b_u_5_4 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_u_u_BuildTeamSlotDatas_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0xD6D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildTeamSlotDatas>b__5_4"; using Fn = Fn_u_u_BuildTeamSlotDatas_b_u_5_4; };
    ::System::Boolean u_u_BuildTeamSlotDatas_b_u_5_4(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildTeamSlotDatas_b_u_5_5 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_u_u_BuildTeamSlotDatas_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0xD6D9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildTeamSlotDatas>b__5_5"; using Fn = Fn_u_u_BuildTeamSlotDatas_b_u_5_5; };
    ::System::UInt32 u_u_BuildTeamSlotDatas_b_u_5_5(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDDATA_BUILDTEAMSLOTDATAS_B_5_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendData) == 0x58, "IdleLiveTeamRecommendData size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, _cachedTeamSlotDatas) == 0x10, "IdleLiveTeamRecommendData._cachedTeamSlotDatas offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, m_TeamMemberIDs_k_u_BackingField) == 0x18, "IdleLiveTeamRecommendData.m_TeamMemberIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, _avatarIDToWeight) == 0x20, "IdleLiveTeamRecommendData._avatarIDToWeight offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, _allSlotsCache) == 0x28, "IdleLiveTeamRecommendData._allSlotsCache offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, m_Title_k_u_BackingField) == 0x30, "IdleLiveTeamRecommendData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, m_DisplayCondition_k_u_BackingField) == 0x40, "IdleLiveTeamRecommendData.m_DisplayCondition_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, m_ID_k_u_BackingField) == 0x44, "IdleLiveTeamRecommendData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendData, m_Desc_k_u_BackingField) == 0x48, "IdleLiveTeamRecommendData.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
