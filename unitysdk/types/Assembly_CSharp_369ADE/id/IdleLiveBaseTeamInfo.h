#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD689970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITBASE_OFFSET UNITYSDK_OFFSET(0xD67FCA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERMODIFIERBUILDER_OFFSET UNITYSDK_OFFSET(0xD680570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETSLOTDATABYID_OFFSET UNITYSDK_OFFSET(0xD680620)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVEL_OFFSET UNITYSDK_OFFSET(0xD6809F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_MARKALLONSLOTAVATARSEEN_OFFSET UNITYSDK_OFFSET(0xD680E10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISALLSLOTSFULL_OFFSET UNITYSDK_OFFSET(0xD6814C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKHASAVATARCANDEPLOY_OFFSET UNITYSDK_OFFSET(0xD681AE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAW_OFFSET UNITYSDK_OFFSET(0xD680A60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFORRECOMMEND_OFFSET UNITYSDK_OFFSET(0xD684EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFROMLAYOUT_OFFSET UNITYSDK_OFFSET(0xD682110)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERSPEQUIPSLOTINFO_OFFSET UNITYSDK_OFFSET(0xD685AB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARDATABYID_OFFSET UNITYSDK_OFFSET(0xD685A00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTEAMSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD6785B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARSBYPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD672EF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTABUIDATA_OFFSET UNITYSDK_OFFSET(0xD685B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLAVATARS_OFFSET UNITYSDK_OFFSET(0xD685DF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPGRADESLOT_OFFSET UNITYSDK_OFFSET(0xD685F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISFULLBYPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD685FB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETLIMITLEVEL_OFFSET UNITYSDK_OFFSET(0xD6862F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALIVEBATTLEAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xD6865F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CONFIRMRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xD687060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINSLOTDATA_OFFSET UNITYSDK_OFFSET(0xD687520)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINTAG_OFFSET UNITYSDK_OFFSET(0xD687720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETACTIVECAPTAINTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD687890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_3 UNITYSDK_OFFSET(0xD687F80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_4 UNITYSDK_OFFSET(0xD688310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPDATETEAMPOS_OFFSET UNITYSDK_OFFSET(0xD688550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKTEAMISVALID_OFFSET_2 UNITYSDK_OFFSET(0xD688D20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_BUILDMODIFIERBUILDERS_OFFSET UNITYSDK_OFFSET(0xD688F20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITTEAMSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD6801F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REFRESHTEAMSLOTDATAS_OFFSET UNITYSDK_OFFSET(0xD689030)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CLEARALLTEAMAVATAR_OFFSET_2 UNITYSDK_OFFSET(0xD6894E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD6898B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET UNITYSDK_OFFSET(0xD689900)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GET_SPEQUIPSLOTINFO_OFFSET UNITYSDK_OFFSET(0xD689950)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_SET_SPEQUIPSLOTINFO_OFFSET UNITYSDK_OFFSET(0xD689960)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78663u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarInfo = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierBuilders = 0x18u;
    static constexpr ::std::size_t kField_m_SpEquipSlotInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SlotInfo = 0x28u;
    static constexpr ::std::size_t kField_m_AllTeamSlotDatas = 0x30u;
    static constexpr ::std::size_t kField_m_AllTeamAvatarDatas = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD689970u;
    static constexpr ::std::uintptr_t kRva_InitBase = 0xD67FCA0u;
    static constexpr ::std::uintptr_t kRva_RegisterModifierBuilder = 0xD680570u;
    static constexpr ::std::uintptr_t kRva_GetSlotDataByID = 0xD680620u;
    static constexpr ::std::uintptr_t kRva_CalPowerLevel = 0xD6809F0u;
    static constexpr ::std::uintptr_t kRva_MarkAllOnSlotAvatarSeen = 0xD680E10u;
    static constexpr ::std::uintptr_t kRva_CheckIsAllSlotsFull = 0xD6814C0u;
    static constexpr ::std::uintptr_t kRva_CheckHasAvatarCanDeploy = 0xD681AE0u;
    static constexpr ::std::uintptr_t kRva_CalPowerLevelRaw = 0xD680A60u;
    static constexpr ::std::uintptr_t kRva_CalPowerLevelRawForRecommend = 0xD684EA0u;
    static constexpr ::std::uintptr_t kRva_m_CalPowerLevelRawFromLayout = 0xD682110u;
    static constexpr ::std::uintptr_t kRva_RegisterSpEquipSlotInfo = 0xD685AB0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataByID = 0xD685A00u;
    static constexpr ::std::uintptr_t kRva_GetAllTeamSlotDatas = 0xD6785B0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarsByPosType = 0xD672EF0u;
    static constexpr ::std::uintptr_t kRva_GetAllTabUiData = 0xD685B10u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatars = 0xD685DF0u;
    static constexpr ::std::uintptr_t kRva_UpgradeSlot = 0xD685F40u;
    static constexpr ::std::uintptr_t kRva_CheckIsFullByPosType = 0xD685FB0u;
    static constexpr ::std::uintptr_t kRva_GetLimitLevel = 0xD6862F0u;
    static constexpr ::std::uintptr_t kRva_GetAliveBattleAvatarIdList = 0xD6865F0u;
    static constexpr ::std::uintptr_t kRva_ConfirmRecommendData = 0xD687060u;
    static constexpr ::std::uintptr_t kRva_GetCaptainSlotData = 0xD687520u;
    static constexpr ::std::uintptr_t kRva_GetCaptainTag = 0xD687720u;
    static constexpr ::std::uintptr_t kRva_GetActiveCaptainTagCount = 0xD687890u;
    static constexpr ::std::uintptr_t kRva_m_AddTeamAvatar = 0xD687F80u;
    static constexpr ::std::uintptr_t kRva_m_AddTeamAvatar_2 = 0xD688310u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeamPos = 0xD688550u;
    static constexpr ::std::uintptr_t kRva_m_CheckTeamIsValid = 0xD688D20u;
    static constexpr ::std::uintptr_t kRva_m_BuildModifierBuilders = 0xD688F20u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamSlotDatas = 0xD6801F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamSlotDatas = 0xD689030u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllTeamAvatar = 0xD6894E0u;
    static constexpr ::std::uintptr_t kRva_OnAvatarInfoProtocolReceived = 0xD6898B0u;
    static constexpr int kSlot_OnAvatarInfoProtocolReceived = 15;
    static constexpr ::std::uintptr_t kRva_OnSlotInfoProtocolReceived = 0xD689900u;
    static constexpr int kSlot_OnSlotInfoProtocolReceived = 16;
    static constexpr ::std::uintptr_t kRva_get_SpEquipSlotInfo = 0xD689950u;
    static constexpr ::std::uintptr_t kRva_set_SpEquipSlotInfo = 0xD689960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo_TypeDefinitionIndex = 78663u;
#pragma pack(push, 1)
class IdleLiveBaseTeamInfo : public ::Il2CppObject {
public:
    using SimpleSlotData = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__SimpleSlotData;
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass41_0;
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* m_AvatarInfo; // 0x10
    ::Il2CppList<::Il2CppObject*>* m_ModifierBuilders; // 0x18
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* m_SpEquipSlotInfo_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* m_SlotInfo; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*>* m_AllTeamSlotDatas; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* m_AllTeamAvatarDatas; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD689970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBase = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*);
    struct Hook_InitBase { static constexpr ::std::uintptr_t rva = 0xD67FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBase"; using Fn = Fn_InitBase; };
    ::System::Void InitBase(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITBASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterModifierBuilder = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterModifierBuilder { static constexpr ::std::uintptr_t rva = 0xD680570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterModifierBuilder"; using Fn = Fn_RegisterModifierBuilder; };
    ::System::Void RegisterModifierBuilder(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERMODIFIERBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERMODIFIERBUILDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotDataByID = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotDataByID { static constexpr ::std::uintptr_t rva = 0xD680620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotDataByID"; using Fn = Fn_GetSlotDataByID; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* GetSlotDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETSLOTDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETSLOTDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalPowerLevel = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_CalPowerLevel { static constexpr ::std::uintptr_t rva = 0xD6809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalPowerLevel"; using Fn = Fn_CalPowerLevel; };
    ::System::UInt64 CalPowerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllOnSlotAvatarSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllOnSlotAvatarSeen { static constexpr ::std::uintptr_t rva = 0xD680E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllOnSlotAvatarSeen"; using Fn = Fn_MarkAllOnSlotAvatarSeen; };
    ::System::Void MarkAllOnSlotAvatarSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_MARKALLONSLOTAVATARSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_MARKALLONSLOTAVATARSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsAllSlotsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsAllSlotsFull { static constexpr ::std::uintptr_t rva = 0xD6814C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAllSlotsFull"; using Fn = Fn_CheckIsAllSlotsFull; };
    ::System::Boolean CheckIsAllSlotsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISALLSLOTSFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISALLSLOTSFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasAvatarCanDeploy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasAvatarCanDeploy { static constexpr ::std::uintptr_t rva = 0xD681AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasAvatarCanDeploy"; using Fn = Fn_CheckHasAvatarCanDeploy; };
    ::System::Boolean CheckHasAvatarCanDeploy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKHASAVATARCANDEPLOY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKHASAVATARCANDEPLOY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalPowerLevelRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_CalPowerLevelRaw { static constexpr ::std::uintptr_t rva = 0xD680A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalPowerLevelRaw"; using Fn = Fn_CalPowerLevelRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CalPowerLevelRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalPowerLevelRawForRecommend = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_CalPowerLevelRawForRecommend { static constexpr ::std::uintptr_t rva = 0xD684EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalPowerLevelRawForRecommend"; using Fn = Fn_CalPowerLevelRawForRecommend; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CalPowerLevelRawForRecommend(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFORRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFORRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalPowerLevelRawFromLayout = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CalPowerLevelRawFromLayout { static constexpr ::std::uintptr_t rva = 0xD682110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalPowerLevelRawFromLayout"; using Fn = Fn_m_CalPowerLevelRawFromLayout; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_CalPowerLevelRawFromLayout(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFROMLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CALPOWERLEVELRAWFROMLAYOUT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterSpEquipSlotInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*);
    struct Hook_RegisterSpEquipSlotInfo { static constexpr ::std::uintptr_t rva = 0xD685AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSpEquipSlotInfo"; using Fn = Fn_RegisterSpEquipSlotInfo; };
    ::System::Void RegisterSpEquipSlotInfo(::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERSPEQUIPSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REGISTERSPEQUIPSLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarDataByID = ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarDataByID { static constexpr ::std::uintptr_t rva = 0xD685A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataByID"; using Fn = Fn_GetAvatarDataByID; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* GetAvatarDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTeamSlotDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTeamSlotDatas { static constexpr ::std::uintptr_t rva = 0xD6785B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTeamSlotDatas"; using Fn = Fn_GetAllTeamSlotDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* GetAllTeamSlotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTEAMSLOTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTEAMSLOTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarsByPosType = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAvatarsByPosType { static constexpr ::std::uintptr_t rva = 0xD672EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarsByPosType"; using Fn = Fn_GetAvatarsByPosType; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* GetAvatarsByPosType(::RPG::GameCore::ILBattleCharacterLocation a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARSBYPOSTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETAVATARSBYPOSTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllTabUiData = ::Il2CppList<::RPG::Client::ActivityIdleLive::TeamEditAllTabUiData>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTabUiData { static constexpr ::std::uintptr_t rva = 0xD685B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTabUiData"; using Fn = Fn_GetAllTabUiData; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::TeamEditAllTabUiData>* GetAllTabUiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTABUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::TeamEditAllTabUiData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLTABUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllAvatars = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatars { static constexpr ::std::uintptr_t rva = 0xD685DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatars"; using Fn = Fn_GetAllAvatars; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* GetAllAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALLAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpgradeSlot = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpgradeSlot { static constexpr ::std::uintptr_t rva = 0xD685F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeSlot"; using Fn = Fn_UpgradeSlot; };
    ::System::Void UpgradeSlot(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPGRADESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPGRADESLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckIsFullByPosType = ::System::Boolean (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*);
    struct Hook_CheckIsFullByPosType { static constexpr ::std::uintptr_t rva = 0xD685FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFullByPosType"; using Fn = Fn_CheckIsFullByPosType; };
    ::System::Boolean CheckIsFullByPosType(::RPG::GameCore::ILBattleCharacterLocation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISFULLBYPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKISFULLBYPOSTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLimitLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLimitLevel { static constexpr ::std::uintptr_t rva = 0xD6862F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitLevel"; using Fn = Fn_GetLimitLevel; };
    ::System::UInt32 GetLimitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETLIMITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETLIMITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAliveBattleAvatarIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAliveBattleAvatarIdList { static constexpr ::std::uintptr_t rva = 0xD6865F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAliveBattleAvatarIdList"; using Fn = Fn_GetAliveBattleAvatarIdList; };
    ::Il2CppList<::System::UInt32>* GetAliveBattleAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALIVEBATTLEAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETALIVEBATTLEAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmRecommendData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_ConfirmRecommendData { static constexpr ::std::uintptr_t rva = 0xD687060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmRecommendData"; using Fn = Fn_ConfirmRecommendData; };
    ::System::Void ConfirmRecommendData(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CONFIRMRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CONFIRMRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaptainSlotData = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCaptainSlotData { static constexpr ::std::uintptr_t rva = 0xD687520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptainSlotData"; using Fn = Fn_GetCaptainSlotData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* GetCaptainSlotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINSLOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINSLOTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCaptainTag = ::RPG::GameCore::ILBattleAvatarTag (*)(void*, const ::MethodInfo*);
    struct Hook_GetCaptainTag { static constexpr ::std::uintptr_t rva = 0xD687720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptainTag"; using Fn = Fn_GetCaptainTag; };
    ::RPG::GameCore::ILBattleAvatarTag GetCaptainTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleAvatarTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETCAPTAINTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveCaptainTagCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveCaptainTagCount { static constexpr ::std::uintptr_t rva = 0xD687890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveCaptainTagCount"; using Fn = Fn_GetActiveCaptainTagCount; };
    ::System::UInt32 GetActiveCaptainTagCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETACTIVECAPTAINTAGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GETACTIVECAPTAINTAGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTeamAvatar = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD687F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTeamAvatar"; using Fn = Fn_m_AddTeamAvatar; };
    ::System::Void m_AddTeamAvatar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddTeamAvatar_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTeamAvatar_2 { static constexpr ::std::uintptr_t rva = 0xD688310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTeamAvatar"; using Fn = Fn_m_AddTeamAvatar_2; };
    ::System::Void m_AddTeamAvatar_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ADDTEAMAVATAR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTeamPos = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UpdateTeamPos { static constexpr ::std::uintptr_t rva = 0xD688550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeamPos"; using Fn = Fn_m_UpdateTeamPos; };
    ::System::Void m_UpdateTeamPos(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPDATETEAMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_UPDATETEAMPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckTeamIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTeamIsValid { static constexpr ::std::uintptr_t rva = 0xD688D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTeamIsValid"; using Fn = Fn_m_CheckTeamIsValid; };
    ::System::Boolean m_CheckTeamIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKTEAMISVALID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CHECKTEAMISVALID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildModifierBuilders = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_m_BuildModifierBuilders { static constexpr ::std::uintptr_t rva = 0xD688F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildModifierBuilders"; using Fn = Fn_m_BuildModifierBuilders; };
    ::Il2CppList<::Il2CppObject*>* m_BuildModifierBuilders(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_BUILDMODIFIERBUILDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_BUILDMODIFIERBUILDERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTeamSlotDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamSlotDatas { static constexpr ::std::uintptr_t rva = 0xD6801F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamSlotDatas"; using Fn = Fn_m_InitTeamSlotDatas; };
    ::System::Void m_InitTeamSlotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITTEAMSLOTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_INITTEAMSLOTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTeamSlotDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamSlotDatas { static constexpr ::std::uintptr_t rva = 0xD689030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamSlotDatas"; using Fn = Fn_m_RefreshTeamSlotDatas; };
    ::System::Void m_RefreshTeamSlotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REFRESHTEAMSLOTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_REFRESHTEAMSLOTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllTeamAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllTeamAvatar { static constexpr ::std::uintptr_t rva = 0xD6894E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllTeamAvatar"; using Fn = Fn_m_ClearAllTeamAvatar; };
    ::System::Void m_ClearAllTeamAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CLEARALLTEAMAVATAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_CLEARALLTEAMAVATAR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAvatarInfoProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_OnAvatarInfoProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD6898B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnAvatarInfoProtocolReceived"; using Fn = Fn_OnAvatarInfoProtocolReceived; };
    ::System::Void OnAvatarInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONAVATARINFOPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAvatarInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_OnSlotInfoProtocolReceived = ::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*);
    struct Hook_OnSlotInfoProtocolReceived { static constexpr ::std::uintptr_t rva = 0xD689900u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnSlotInfoProtocolReceived"; using Fn = Fn_OnSlotInfoProtocolReceived; };
    ::System::Void OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EPOFJMLCFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_ONSLOTINFOPROTOCOLRECEIVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSlotInfoProtocolReceived(::Il2CppObject* a1, ::EPOFJMLCFPI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_get_SpEquipSlotInfo = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpEquipSlotInfo { static constexpr ::std::uintptr_t rva = 0xD689950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpEquipSlotInfo"; using Fn = Fn_get_SpEquipSlotInfo; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* get_SpEquipSlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GET_SPEQUIPSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_GET_SPEQUIPSLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpEquipSlotInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*);
    struct Hook_set_SpEquipSlotInfo { static constexpr ::std::uintptr_t rva = 0xD689960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpEquipSlotInfo"; using Fn = Fn_set_SpEquipSlotInfo; };
    ::System::Void set_SpEquipSlotInfo(::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_SET_SPEQUIPSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_SET_SPEQUIPSLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo) == 0x40, "IdleLiveBaseTeamInfo size mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_AvatarInfo) == 0x10, "IdleLiveBaseTeamInfo.m_AvatarInfo offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_ModifierBuilders) == 0x18, "IdleLiveBaseTeamInfo.m_ModifierBuilders offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_SpEquipSlotInfo_k_u_BackingField) == 0x20, "IdleLiveBaseTeamInfo.m_SpEquipSlotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_SlotInfo) == 0x28, "IdleLiveBaseTeamInfo.m_SlotInfo offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_AllTeamSlotDatas) == 0x30, "IdleLiveBaseTeamInfo.m_AllTeamSlotDatas offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo, m_AllTeamAvatarDatas) == 0x38, "IdleLiveBaseTeamInfo.m_AllTeamAvatarDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
