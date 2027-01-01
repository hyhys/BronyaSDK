#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_HELIOBUSREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6EA260)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE6EA780)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6F5BA0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6F5BF0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GETNEWUNLOCKCHALLENGEGROUPS_OFFSET UNITYSDK_OFFSET(0xE6F64D0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESH_OFFSET UNITYSDK_OFFSET(0xE6F59D0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ONMAINMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE6F6B90)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEGROUPREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6630)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGERAIDREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6690)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F66F0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDQUESTREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6920)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDLIGHTCONEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6A50)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ONQUESTCHANGED_OFFSET UNITYSDK_OFFSET(0xE6F6D80)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSKILLREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6760)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F67C0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6C40)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSPOSTREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6880)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSCANREPLYMISSIONPOSTREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F6FF0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOSTREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F7120)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOPULATIONPHASEISSEEN_OFFSET UNITYSDK_OFFSET(0xE6F7190)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SETINCOMEQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xE6F5750)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET UNITYSDK_OFFSET(0xE6F7260)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET UNITYSDK_OFFSET(0xE6F7270)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET UNITYSDK_OFFSET(0xE6F7280)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET UNITYSDK_OFFSET(0xE6F7290)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKSKILL_OFFSET UNITYSDK_OFFSET(0xE6F72A0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKSKILL_OFFSET UNITYSDK_OFFSET(0xE6F72B0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xE6F72C0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xE6F72D0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE6F72E0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE6F72F0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xE6F7300)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xE6F7310)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSQUESTREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xE6F7320)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSLIGHTCONEREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xE6F73C0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYMISSIONPOSTIDLIST_OFFSET UNITYSDK_OFFSET(0xE6E9D10)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANTAKEANCHORPOSTID_OFFSET UNITYSDK_OFFSET(0xE6F7460)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSCANTAKEANCHORPOSTID_OFFSET UNITYSDK_OFFSET(0xE6F7470)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABPOSTTYPELIST_OFFSET UNITYSDK_OFFSET(0xE6F7480)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOSTIDLIST_OFFSET UNITYSDK_OFFSET(0xE6F74C0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYCOMMENTPOSTIDLIST_OFFSET UNITYSDK_OFFSET(0xE6E9E30)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABCANREPLYCOMMENTPOSTTYPELIST_OFFSET UNITYSDK_OFFSET(0xE6F7500)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET UNITYSDK_OFFSET(0xE6F7540)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET UNITYSDK_OFFSET(0xE6F7550)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEENTRYREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F7560)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEENTRYREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F7570)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEUPGRADEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F7580)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEUPGRADEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6F7590)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET UNITYSDK_OFFSET(0xE6E9E70)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_0_OFFSET UNITYSDK_OFFSET(0xE6F75A0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_1_OFFSET UNITYSDK_OFFSET(0xE6F7600)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_2_OFFSET UNITYSDK_OFFSET(0xE6F7660)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_3_OFFSET UNITYSDK_OFFSET(0xE6F76C0)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_4_OFFSET UNITYSDK_OFFSET(0xE6F7720)
#define RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_B_14_0_OFFSET UNITYSDK_OFFSET(0xE6F7780)

namespace RPG::Client {
namespace offsets {
struct HeliobusRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69979u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeliobusTimeLimitedUnclaimedQuestReward_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SNSTabCanReplyCommentPostTypeList = 0x18u;
    static constexpr ::std::size_t kField_m_HeliobusTimeLimitedUnclaimedLightConeReward_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SNSTabPostTypeList = 0x28u;
    static constexpr ::std::size_t kField_m_HeliobusNewUnlockChallengeGroupLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SNSCanReplyMissionPostIDList = 0x38u;
    static constexpr ::std::size_t kField_m_SNSCanReplyCommentPostIDList = 0x40u;
    static constexpr ::std::size_t kField_m_HeliobusChallengeUnclaimedReward_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IncomeQuestIdList = 0x50u;
    static constexpr ::std::size_t kField_m_SNSNewPostIDList = 0x58u;
    static constexpr ::std::size_t kField_m_HeliobusNewUnlockSkill_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_HeliobusNewUnlockChallengeRaidLevel_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Module = 0x70u;
    static constexpr ::std::size_t kField_IsSkillDataDirty = 0x78u;
    static constexpr ::std::size_t kField_m_IncomeUpgradeRedDot_k_u_BackingField = 0x79u;
    static constexpr ::std::size_t kField_m_SNSNewPopulationPhaseIsSeen_k_u_BackingField = 0x7Au;
    static constexpr ::std::size_t kField_IsTimeLimitedQuestDataDirty = 0x7Bu;
    static constexpr ::std::size_t kField_m_IncomeUnlockMissionID = 0x7Cu;
    static constexpr ::std::size_t kField_m_SNSCanTakeAnchorPostID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_IsChallengeRewardDataDirty = 0x84u;
    static constexpr ::std::size_t kField_m_IncomeEntryRedDot_k_u_BackingField = 0x85u;
    static constexpr ::std::size_t kField_IsTimeLimitedLightConeDataDirty = 0x86u;
    static constexpr ::std::size_t kField_IsChallengeDataDirty = 0x87u;
    static constexpr ::std::size_t kField_m_HeliobusGoToFinalQuestID = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6EA260u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6EA780u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6F5BA0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE6F5BF0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockChallengeGroups = 0xE6F64D0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xE6F59D0u;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionFinish = 0xE6F6B90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeGroupRedDot = 0xE6F6630u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeRaidRedDot = 0xE6F6690u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChallengeRewardRedDot = 0xE6F66F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTimeLimitedQuestRewardRedDot = 0xE6F6920u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTimeLimitedLightConeRewardRedDot = 0xE6F6A50u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestChanged = 0xE6F6D80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillRedDot = 0xE6F6760u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHeliobusRedDot = 0xE6F67C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHeliobusIncomeRedDot = 0xE6F6C40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSNSPostRedDot = 0xE6F6880u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSNSCanReplyMissionPostRedDot = 0xE6F6FF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSNSNewPostRedDot = 0xE6F7120u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSNSNewPopulationPhaseIsSeen = 0xE6F7190u;
    static constexpr ::std::uintptr_t kRva_m_SetIncomeQuestIdList = 0xE6F5750u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusNewUnlockChallengeGroupLevel = 0xE6F7260u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusNewUnlockChallengeGroupLevel = 0xE6F7270u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusNewUnlockChallengeRaidLevel = 0xE6F7280u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusNewUnlockChallengeRaidLevel = 0xE6F7290u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusNewUnlockSkill = 0xE6F72A0u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusNewUnlockSkill = 0xE6F72B0u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusChallengeUnclaimedReward = 0xE6F72C0u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusChallengeUnclaimedReward = 0xE6F72D0u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusTimeLimitedUnclaimedQuestReward = 0xE6F72E0u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusTimeLimitedUnclaimedQuestReward = 0xE6F72F0u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusTimeLimitedUnclaimedLightConeReward = 0xE6F7300u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusTimeLimitedUnclaimedLightConeReward = 0xE6F7310u;
    static constexpr ::std::uintptr_t kRva_get_IsHeliobusQuestRewardSeen = 0xE6F7320u;
    static constexpr ::std::uintptr_t kRva_get_IsHeliobusLightConeRewardSeen = 0xE6F73C0u;
    static constexpr ::std::uintptr_t kRva_get_SNSCanReplyMissionPostIDList = 0xE6E9D10u;
    static constexpr ::std::uintptr_t kRva_get_SNSCanTakeAnchorPostID = 0xE6F7460u;
    static constexpr ::std::uintptr_t kRva_set_SNSCanTakeAnchorPostID = 0xE6F7470u;
    static constexpr ::std::uintptr_t kRva_get_SNSTabPostTypeList = 0xE6F7480u;
    static constexpr ::std::uintptr_t kRva_get_SNSNewPostIDList = 0xE6F74C0u;
    static constexpr ::std::uintptr_t kRva_get_SNSCanReplyCommentPostIDList = 0xE6E9E30u;
    static constexpr ::std::uintptr_t kRva_get_SNSTabCanReplyCommentPostTypeList = 0xE6F7500u;
    static constexpr ::std::uintptr_t kRva_get_SNSNewPopulationPhaseIsSeen = 0xE6F7540u;
    static constexpr ::std::uintptr_t kRva_set_SNSNewPopulationPhaseIsSeen = 0xE6F7550u;
    static constexpr ::std::uintptr_t kRva_get_IncomeEntryRedDot = 0xE6F7560u;
    static constexpr ::std::uintptr_t kRva_set_IncomeEntryRedDot = 0xE6F7570u;
    static constexpr ::std::uintptr_t kRva_get_IncomeUpgradeRedDot = 0xE6F7580u;
    static constexpr ::std::uintptr_t kRva_set_IncomeUpgradeRedDot = 0xE6F7590u;
    static constexpr ::std::uintptr_t kRva_get_IsActivityGoToEveryDayActive = 0xE6E9E70u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_0 = 0xE6F75A0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_1 = 0xE6F7600u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_2 = 0xE6F7660u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_3 = 0xE6F76C0u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers_b_u_2_4 = 0xE6F7720u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshHeliobusIncomeRedDot_b_u_14_0 = 0xE6F7780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusRedDotFilter_TypeDefinitionIndex = 69979u;
#pragma pack(push, 1)
class HeliobusRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_HeliobusTimeLimitedUnclaimedQuestReward_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_SNSTabCanReplyCommentPostTypeList; // 0x18
    ::Il2CppList<::System::UInt32>* m_HeliobusTimeLimitedUnclaimedLightConeReward_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_SNSTabPostTypeList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_HeliobusNewUnlockChallengeGroupLevel_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_SNSCanReplyMissionPostIDList; // 0x38
    ::Il2CppList<::System::UInt32>* m_SNSCanReplyCommentPostIDList; // 0x40
    ::Il2CppList<::System::UInt32>* m_HeliobusChallengeUnclaimedReward_k_u_BackingField; // 0x48
    ::Il2CppList<::System::UInt32>* m_IncomeQuestIdList; // 0x50
    ::Il2CppList<::System::UInt32>* m_SNSNewPostIDList; // 0x58
    ::Il2CppList<::System::UInt32>* m_HeliobusNewUnlockSkill_k_u_BackingField; // 0x60
    ::Il2CppList<::System::UInt32>* m_HeliobusNewUnlockChallengeRaidLevel_k_u_BackingField; // 0x68
    ::RPG::Client::HeliobusModule* m_Module; // 0x70
    ::System::Boolean IsSkillDataDirty; // 0x78
    ::System::Boolean m_IncomeUpgradeRedDot_k_u_BackingField; // 0x79
    ::System::Boolean m_SNSNewPopulationPhaseIsSeen_k_u_BackingField; // 0x7A
    ::System::Boolean IsTimeLimitedQuestDataDirty; // 0x7B
    ::System::UInt32 m_IncomeUnlockMissionID; // 0x7C
    ::System::UInt32 m_SNSCanTakeAnchorPostID_k_u_BackingField; // 0x80
    ::System::Boolean IsChallengeRewardDataDirty; // 0x84
    ::System::Boolean m_IncomeEntryRedDot_k_u_BackingField; // 0x85
    ::System::Boolean IsTimeLimitedLightConeDataDirty; // 0x86
    ::System::Boolean IsChallengeDataDirty; // 0x87
    ::System::UInt32 m_HeliobusGoToFinalQuestID; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6EA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6EA780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6F5BA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE6F5BF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNewUnlockChallengeGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewUnlockChallengeGroups { static constexpr ::std::uintptr_t rva = 0xE6F64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockChallengeGroups"; using Fn = Fn_GetNewUnlockChallengeGroups; };
    ::Il2CppList<::System::UInt32>* GetNewUnlockChallengeGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GETNEWUNLOCKCHALLENGEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GETNEWUNLOCKCHALLENGEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xE6F59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMainMissionFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionFinish { static constexpr ::std::uintptr_t rva = 0xE6F6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionFinish"; using Fn = Fn_m_OnMainMissionFinish; };
    ::System::Void m_OnMainMissionFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ONMAINMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ONMAINMISSIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshChallengeGroupRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeGroupRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChallengeGroupRedDot"; using Fn = Fn_m_RefreshChallengeGroupRedDot; };
    ::System::Void m_RefreshChallengeGroupRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEGROUPREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEGROUPREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChallengeRaidRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeRaidRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChallengeRaidRedDot"; using Fn = Fn_m_RefreshChallengeRaidRedDot; };
    ::System::Void m_RefreshChallengeRaidRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGERAIDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGERAIDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChallengeRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChallengeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE6F66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChallengeRewardRedDot"; using Fn = Fn_m_RefreshChallengeRewardRedDot; };
    ::System::Void m_RefreshChallengeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHCHALLENGEREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTimeLimitedQuestRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTimeLimitedQuestRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTimeLimitedQuestRewardRedDot"; using Fn = Fn_m_RefreshTimeLimitedQuestRewardRedDot; };
    ::System::Void m_RefreshTimeLimitedQuestRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDQUESTREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDQUESTREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTimeLimitedLightConeRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTimeLimitedLightConeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTimeLimitedLightConeRewardRedDot"; using Fn = Fn_m_RefreshTimeLimitedLightConeRewardRedDot; };
    ::System::Void m_RefreshTimeLimitedLightConeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDLIGHTCONEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHTIMELIMITEDLIGHTCONEREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQuestChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestChanged { static constexpr ::std::uintptr_t rva = 0xE6F6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestChanged"; using Fn = Fn_m_OnQuestChanged; };
    ::System::Void m_OnQuestChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ONQUESTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ONQUESTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSkillRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillRedDot"; using Fn = Fn_m_RefreshSkillRedDot; };
    ::System::Void m_RefreshSkillRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSKILLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSKILLREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHeliobusRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshHeliobusRedDot { static constexpr ::std::uintptr_t rva = 0xE6F67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHeliobusRedDot"; using Fn = Fn_m_RefreshHeliobusRedDot; };
    ::System::Void m_RefreshHeliobusRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshHeliobusIncomeRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshHeliobusIncomeRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHeliobusIncomeRedDot"; using Fn = Fn_m_RefreshHeliobusIncomeRedDot; };
    ::System::Void m_RefreshHeliobusIncomeRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSNSPostRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshSNSPostRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSNSPostRedDot"; using Fn = Fn_m_RefreshSNSPostRedDot; };
    ::System::Void m_RefreshSNSPostRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSPOSTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSPOSTREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSNSCanReplyMissionPostRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshSNSCanReplyMissionPostRedDot { static constexpr ::std::uintptr_t rva = 0xE6F6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSNSCanReplyMissionPostRedDot"; using Fn = Fn_m_RefreshSNSCanReplyMissionPostRedDot; };
    ::System::Void m_RefreshSNSCanReplyMissionPostRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSCANREPLYMISSIONPOSTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSCANREPLYMISSIONPOSTREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSNSNewPostRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshSNSNewPostRedDot { static constexpr ::std::uintptr_t rva = 0xE6F7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSNSNewPostRedDot"; using Fn = Fn_m_RefreshSNSNewPostRedDot; };
    ::System::Void m_RefreshSNSNewPostRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOSTREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOSTREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSNSNewPopulationPhaseIsSeen = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshSNSNewPopulationPhaseIsSeen { static constexpr ::std::uintptr_t rva = 0xE6F7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSNSNewPopulationPhaseIsSeen"; using Fn = Fn_m_RefreshSNSNewPopulationPhaseIsSeen; };
    ::System::Void m_RefreshSNSNewPopulationPhaseIsSeen(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOPULATIONPHASEISSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHSNSNEWPOPULATIONPHASEISSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetIncomeQuestIdList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetIncomeQuestIdList { static constexpr ::std::uintptr_t rva = 0xE6F5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIncomeQuestIdList"; using Fn = Fn_m_SetIncomeQuestIdList; };
    ::System::Void m_SetIncomeQuestIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SETINCOMEQUESTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SETINCOMEQUESTIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeliobusNewUnlockChallengeGroupLevel = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusNewUnlockChallengeGroupLevel { static constexpr ::std::uintptr_t rva = 0xE6F7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusNewUnlockChallengeGroupLevel"; using Fn = Fn_get_HeliobusNewUnlockChallengeGroupLevel; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* get_HeliobusNewUnlockChallengeGroupLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusNewUnlockChallengeGroupLevel = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_set_HeliobusNewUnlockChallengeGroupLevel { static constexpr ::std::uintptr_t rva = 0xE6F7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusNewUnlockChallengeGroupLevel"; using Fn = Fn_set_HeliobusNewUnlockChallengeGroupLevel; };
    ::System::Void set_HeliobusNewUnlockChallengeGroupLevel(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGEGROUPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusNewUnlockChallengeRaidLevel = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusNewUnlockChallengeRaidLevel { static constexpr ::std::uintptr_t rva = 0xE6F7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusNewUnlockChallengeRaidLevel"; using Fn = Fn_get_HeliobusNewUnlockChallengeRaidLevel; };
    ::Il2CppList<::System::UInt32>* get_HeliobusNewUnlockChallengeRaidLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusNewUnlockChallengeRaidLevel = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HeliobusNewUnlockChallengeRaidLevel { static constexpr ::std::uintptr_t rva = 0xE6F7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusNewUnlockChallengeRaidLevel"; using Fn = Fn_set_HeliobusNewUnlockChallengeRaidLevel; };
    ::System::Void set_HeliobusNewUnlockChallengeRaidLevel(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKCHALLENGERAIDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusNewUnlockSkill = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusNewUnlockSkill { static constexpr ::std::uintptr_t rva = 0xE6F72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusNewUnlockSkill"; using Fn = Fn_get_HeliobusNewUnlockSkill; };
    ::Il2CppList<::System::UInt32>* get_HeliobusNewUnlockSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSNEWUNLOCKSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusNewUnlockSkill = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HeliobusNewUnlockSkill { static constexpr ::std::uintptr_t rva = 0xE6F72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusNewUnlockSkill"; using Fn = Fn_set_HeliobusNewUnlockSkill; };
    ::System::Void set_HeliobusNewUnlockSkill(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSNEWUNLOCKSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusChallengeUnclaimedReward = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusChallengeUnclaimedReward { static constexpr ::std::uintptr_t rva = 0xE6F72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusChallengeUnclaimedReward"; using Fn = Fn_get_HeliobusChallengeUnclaimedReward; };
    ::Il2CppList<::System::UInt32>* get_HeliobusChallengeUnclaimedReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusChallengeUnclaimedReward = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HeliobusChallengeUnclaimedReward { static constexpr ::std::uintptr_t rva = 0xE6F72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusChallengeUnclaimedReward"; using Fn = Fn_set_HeliobusChallengeUnclaimedReward; };
    ::System::Void set_HeliobusChallengeUnclaimedReward(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSCHALLENGEUNCLAIMEDREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusTimeLimitedUnclaimedQuestReward = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusTimeLimitedUnclaimedQuestReward { static constexpr ::std::uintptr_t rva = 0xE6F72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusTimeLimitedUnclaimedQuestReward"; using Fn = Fn_get_HeliobusTimeLimitedUnclaimedQuestReward; };
    ::Il2CppList<::System::UInt32>* get_HeliobusTimeLimitedUnclaimedQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusTimeLimitedUnclaimedQuestReward = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HeliobusTimeLimitedUnclaimedQuestReward { static constexpr ::std::uintptr_t rva = 0xE6F72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusTimeLimitedUnclaimedQuestReward"; using Fn = Fn_set_HeliobusTimeLimitedUnclaimedQuestReward; };
    ::System::Void set_HeliobusTimeLimitedUnclaimedQuestReward(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDQUESTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusTimeLimitedUnclaimedLightConeReward = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusTimeLimitedUnclaimedLightConeReward { static constexpr ::std::uintptr_t rva = 0xE6F7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusTimeLimitedUnclaimedLightConeReward"; using Fn = Fn_get_HeliobusTimeLimitedUnclaimedLightConeReward; };
    ::Il2CppList<::System::UInt32>* get_HeliobusTimeLimitedUnclaimedLightConeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusTimeLimitedUnclaimedLightConeReward = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HeliobusTimeLimitedUnclaimedLightConeReward { static constexpr ::std::uintptr_t rva = 0xE6F7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusTimeLimitedUnclaimedLightConeReward"; using Fn = Fn_set_HeliobusTimeLimitedUnclaimedLightConeReward; };
    ::System::Void set_HeliobusTimeLimitedUnclaimedLightConeReward(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_HELIOBUSTIMELIMITEDUNCLAIMEDLIGHTCONEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHeliobusQuestRewardSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHeliobusQuestRewardSeen { static constexpr ::std::uintptr_t rva = 0xE6F7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHeliobusQuestRewardSeen"; using Fn = Fn_get_IsHeliobusQuestRewardSeen; };
    ::System::Boolean get_IsHeliobusQuestRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSQUESTREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSQUESTREWARDSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHeliobusLightConeRewardSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHeliobusLightConeRewardSeen { static constexpr ::std::uintptr_t rva = 0xE6F73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHeliobusLightConeRewardSeen"; using Fn = Fn_get_IsHeliobusLightConeRewardSeen; };
    ::System::Boolean get_IsHeliobusLightConeRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSLIGHTCONEREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISHELIOBUSLIGHTCONEREWARDSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSCanReplyMissionPostIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSCanReplyMissionPostIDList { static constexpr ::std::uintptr_t rva = 0xE6E9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSCanReplyMissionPostIDList"; using Fn = Fn_get_SNSCanReplyMissionPostIDList; };
    ::Il2CppList<::System::UInt32>* get_SNSCanReplyMissionPostIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYMISSIONPOSTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYMISSIONPOSTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSCanTakeAnchorPostID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSCanTakeAnchorPostID { static constexpr ::std::uintptr_t rva = 0xE6F7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSCanTakeAnchorPostID"; using Fn = Fn_get_SNSCanTakeAnchorPostID; };
    ::System::UInt32 get_SNSCanTakeAnchorPostID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANTAKEANCHORPOSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANTAKEANCHORPOSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SNSCanTakeAnchorPostID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SNSCanTakeAnchorPostID { static constexpr ::std::uintptr_t rva = 0xE6F7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SNSCanTakeAnchorPostID"; using Fn = Fn_set_SNSCanTakeAnchorPostID; };
    ::System::Void set_SNSCanTakeAnchorPostID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSCANTAKEANCHORPOSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSCANTAKEANCHORPOSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SNSTabPostTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSTabPostTypeList { static constexpr ::std::uintptr_t rva = 0xE6F7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSTabPostTypeList"; using Fn = Fn_get_SNSTabPostTypeList; };
    ::Il2CppList<::System::UInt32>* get_SNSTabPostTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABPOSTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABPOSTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSNewPostIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSNewPostIDList { static constexpr ::std::uintptr_t rva = 0xE6F74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSNewPostIDList"; using Fn = Fn_get_SNSNewPostIDList; };
    ::Il2CppList<::System::UInt32>* get_SNSNewPostIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOSTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOSTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSCanReplyCommentPostIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSCanReplyCommentPostIDList { static constexpr ::std::uintptr_t rva = 0xE6E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSCanReplyCommentPostIDList"; using Fn = Fn_get_SNSCanReplyCommentPostIDList; };
    ::Il2CppList<::System::UInt32>* get_SNSCanReplyCommentPostIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYCOMMENTPOSTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSCANREPLYCOMMENTPOSTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSTabCanReplyCommentPostTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSTabCanReplyCommentPostTypeList { static constexpr ::std::uintptr_t rva = 0xE6F7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSTabCanReplyCommentPostTypeList"; using Fn = Fn_get_SNSTabCanReplyCommentPostTypeList; };
    ::Il2CppList<::System::UInt32>* get_SNSTabCanReplyCommentPostTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABCANREPLYCOMMENTPOSTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSTABCANREPLYCOMMENTPOSTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SNSNewPopulationPhaseIsSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SNSNewPopulationPhaseIsSeen { static constexpr ::std::uintptr_t rva = 0xE6F7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SNSNewPopulationPhaseIsSeen"; using Fn = Fn_get_SNSNewPopulationPhaseIsSeen; };
    ::System::Boolean get_SNSNewPopulationPhaseIsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SNSNewPopulationPhaseIsSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SNSNewPopulationPhaseIsSeen { static constexpr ::std::uintptr_t rva = 0xE6F7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SNSNewPopulationPhaseIsSeen"; using Fn = Fn_set_SNSNewPopulationPhaseIsSeen; };
    ::System::Void set_SNSNewPopulationPhaseIsSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_SNSNEWPOPULATIONPHASEISSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomeEntryRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeEntryRedDot { static constexpr ::std::uintptr_t rva = 0xE6F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeEntryRedDot"; using Fn = Fn_get_IncomeEntryRedDot; };
    ::System::Boolean get_IncomeEntryRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEENTRYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEENTRYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomeEntryRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IncomeEntryRedDot { static constexpr ::std::uintptr_t rva = 0xE6F7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeEntryRedDot"; using Fn = Fn_set_IncomeEntryRedDot; };
    ::System::Void set_IncomeEntryRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEENTRYREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEENTRYREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomeUpgradeRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeUpgradeRedDot { static constexpr ::std::uintptr_t rva = 0xE6F7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeUpgradeRedDot"; using Fn = Fn_get_IncomeUpgradeRedDot; };
    ::System::Boolean get_IncomeUpgradeRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEUPGRADEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_INCOMEUPGRADEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomeUpgradeRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IncomeUpgradeRedDot { static constexpr ::std::uintptr_t rva = 0xE6F7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeUpgradeRedDot"; using Fn = Fn_set_IncomeUpgradeRedDot; };
    ::System::Void set_IncomeUpgradeRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEUPGRADEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_SET_INCOMEUPGRADEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivityGoToEveryDayActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivityGoToEveryDayActive { static constexpr ::std::uintptr_t rva = 0xE6E9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivityGoToEveryDayActive"; using Fn = Fn_get_IsActivityGoToEveryDayActive; };
    ::System::Boolean get_IsActivityGoToEveryDayActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE6F75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_0"; using Fn = Fn_m_AddHandlers_b_u_2_0; };
    ::System::Void m_AddHandlers_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xE6F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_1"; using Fn = Fn_m_AddHandlers_b_u_2_1; };
    ::System::Void m_AddHandlers_b_u_2_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xE6F7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_2"; using Fn = Fn_m_AddHandlers_b_u_2_2; };
    ::System::Void m_AddHandlers_b_u_2_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xE6F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_3"; using Fn = Fn_m_AddHandlers_b_u_2_3; };
    ::System::Void m_AddHandlers_b_u_2_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHandlers_b_u_2_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddHandlers_b_u_2_4 { static constexpr ::std::uintptr_t rva = 0xE6F7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddHandlers>b__2_4"; using Fn = Fn_m_AddHandlers_b_u_2_4; };
    ::System::Void m_AddHandlers_b_u_2_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_ADDHANDLERS_B_2_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshHeliobusIncomeRedDot_b_u_14_0 = ::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshHeliobusIncomeRedDot_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE6F7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshHeliobusIncomeRedDot>b__14_0"; using Fn = Fn_u_u_RefreshHeliobusIncomeRedDot_b_u_14_0; };
    ::System::Void u_u_RefreshHeliobusIncomeRedDot_b_u_14_0(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSREDDOTFILTER_REFRESHHELIOBUSINCOMEREDDOT_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusRedDotFilter) == 0x90, "HeliobusRedDotFilter size mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusTimeLimitedUnclaimedQuestReward_k_u_BackingField) == 0x10, "HeliobusRedDotFilter.m_HeliobusTimeLimitedUnclaimedQuestReward_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSTabCanReplyCommentPostTypeList) == 0x18, "HeliobusRedDotFilter.m_SNSTabCanReplyCommentPostTypeList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusTimeLimitedUnclaimedLightConeReward_k_u_BackingField) == 0x20, "HeliobusRedDotFilter.m_HeliobusTimeLimitedUnclaimedLightConeReward_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSTabPostTypeList) == 0x28, "HeliobusRedDotFilter.m_SNSTabPostTypeList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusNewUnlockChallengeGroupLevel_k_u_BackingField) == 0x30, "HeliobusRedDotFilter.m_HeliobusNewUnlockChallengeGroupLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSCanReplyMissionPostIDList) == 0x38, "HeliobusRedDotFilter.m_SNSCanReplyMissionPostIDList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSCanReplyCommentPostIDList) == 0x40, "HeliobusRedDotFilter.m_SNSCanReplyCommentPostIDList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusChallengeUnclaimedReward_k_u_BackingField) == 0x48, "HeliobusRedDotFilter.m_HeliobusChallengeUnclaimedReward_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_IncomeQuestIdList) == 0x50, "HeliobusRedDotFilter.m_IncomeQuestIdList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSNewPostIDList) == 0x58, "HeliobusRedDotFilter.m_SNSNewPostIDList offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusNewUnlockSkill_k_u_BackingField) == 0x60, "HeliobusRedDotFilter.m_HeliobusNewUnlockSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusNewUnlockChallengeRaidLevel_k_u_BackingField) == 0x68, "HeliobusRedDotFilter.m_HeliobusNewUnlockChallengeRaidLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_Module) == 0x70, "HeliobusRedDotFilter.m_Module offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, IsSkillDataDirty) == 0x78, "HeliobusRedDotFilter.IsSkillDataDirty offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_IncomeUpgradeRedDot_k_u_BackingField) == 0x79, "HeliobusRedDotFilter.m_IncomeUpgradeRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSNewPopulationPhaseIsSeen_k_u_BackingField) == 0x7A, "HeliobusRedDotFilter.m_SNSNewPopulationPhaseIsSeen_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, IsTimeLimitedQuestDataDirty) == 0x7B, "HeliobusRedDotFilter.IsTimeLimitedQuestDataDirty offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_IncomeUnlockMissionID) == 0x7C, "HeliobusRedDotFilter.m_IncomeUnlockMissionID offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_SNSCanTakeAnchorPostID_k_u_BackingField) == 0x80, "HeliobusRedDotFilter.m_SNSCanTakeAnchorPostID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, IsChallengeRewardDataDirty) == 0x84, "HeliobusRedDotFilter.IsChallengeRewardDataDirty offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_IncomeEntryRedDot_k_u_BackingField) == 0x85, "HeliobusRedDotFilter.m_IncomeEntryRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, IsTimeLimitedLightConeDataDirty) == 0x86, "HeliobusRedDotFilter.IsTimeLimitedLightConeDataDirty offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, IsChallengeDataDirty) == 0x87, "HeliobusRedDotFilter.IsChallengeDataDirty offset mismatch");
static_assert(offsetof(HeliobusRedDotFilter, m_HeliobusGoToFinalQuestID) == 0x88, "HeliobusRedDotFilter.m_HeliobusGoToFinalQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
