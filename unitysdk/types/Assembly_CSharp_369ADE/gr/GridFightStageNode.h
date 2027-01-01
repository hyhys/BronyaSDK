#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightNodeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSTAGENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xE637C30)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xE637B30)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATEROUTENODE_OFFSET UNITYSDK_OFFSET(0xE637CA0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHCACHEDFIELDS_OFFSET UNITYSDK_OFFSET(0xE637D50)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHBONFIREEVENTIDS_OFFSET UNITYSDK_OFFSET(0xE638120)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATESTTINFO_OFFSET UNITYSDK_OFFSET(0xE638580)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATENODEINFO_OFFSET UNITYSDK_OFFSET(0xE6385D0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_MIGRATERUNTIMESTATEFROM_OFFSET UNITYSDK_OFFSET(0xE638670)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SETFRENZY_OFFSET UNITYSDK_OFFSET(0xE6386E0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ROUTENODE_OFFSET UNITYSDK_OFFSET(0xE638720)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSUPPLYNODE_OFFSET UNITYSDK_OFFSET(0xE638760)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSUPPLYNODE_OFFSET UNITYSDK_OFFSET(0xE638770)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISELITENODE_OFFSET UNITYSDK_OFFSET(0xE638780)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISELITENODE_OFFSET UNITYSDK_OFFSET(0xE638790)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xE6387A0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xE6387B0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISFRENZY_OFFSET UNITYSDK_OFFSET(0xE6387C0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISFRENZY_OFFSET UNITYSDK_OFFSET(0xE6387D0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RAWNODETYPE_OFFSET UNITYSDK_OFFSET(0xE6387E0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RAWNODETYPE_OFFSET UNITYSDK_OFFSET(0xE6387F0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xE638800)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xE638810)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CANSKIP_OFFSET UNITYSDK_OFFSET(0xE638820)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CANSKIP_OFFSET UNITYSDK_OFFSET(0xE638830)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_TOTALSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE638840)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_TOTALSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE638850)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_LEFTSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE638860)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_LEFTSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE638870)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEINFO_OFFSET UNITYSDK_OFFSET(0xE638880)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SHOWAUGMENT_OFFSET UNITYSDK_OFFSET(0xE6388C0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISAUGMENTNODE_OFFSET UNITYSDK_OFFSET(0xE6389D0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISAUGMENTNODE_OFFSET UNITYSDK_OFFSET(0xE6389E0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE6389F0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE638A00)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSKIPBATTLEBYTREASURY_OFFSET UNITYSDK_OFFSET(0xE638A10)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSKIPBATTLEBYTREASURY_OFFSET UNITYSDK_OFFSET(0xE638A20)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0xE637660)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPERFECT_OFFSET UNITYSDK_OFFSET(0xE638A30)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xE638950)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBATTLENODE_OFFSET UNITYSDK_OFFSET(0xE638B00)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBATTLENODE_OFFSET UNITYSDK_OFFSET(0xE638B10)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE638B20)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE638B30)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE638B40)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE638B50)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BASICREWARD_OFFSET UNITYSDK_OFFSET(0xE638B60)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_BASICREWARD_OFFSET UNITYSDK_OFFSET(0xE638B70)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RESTHEALNUM_OFFSET UNITYSDK_OFFSET(0xE638B80)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RESTHEALNUM_OFFSET UNITYSDK_OFFSET(0xE638B90)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE638BA0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODENAME_OFFSET UNITYSDK_OFFSET(0xE638CD0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDETAILNAME_OFFSET UNITYSDK_OFFSET(0xE638D70)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDESC_OFFSET UNITYSDK_OFFSET(0xE638E10)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PENALTYRULECONFIGROW_OFFSET UNITYSDK_OFFSET(0xE638EB0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASPERFECTRULE_OFFSET UNITYSDK_OFFSET(0xE638FF0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASPERFECTRULE_OFFSET UNITYSDK_OFFSET(0xE639000)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASDEADLINE_OFFSET UNITYSDK_OFFSET(0xE639010)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASNOTFINISHRULE_OFFSET UNITYSDK_OFFSET(0xE639080)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASNOTFINISHRULE_OFFSET UNITYSDK_OFFSET(0xE639090)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASHPDETAILRULE_OFFSET UNITYSDK_OFFSET(0xE6390A0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASHPDETAILRULE_OFFSET UNITYSDK_OFFSET(0xE6390B0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMAX_OFFSET UNITYSDK_OFFSET(0xE6390C0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMIN_OFFSET UNITYSDK_OFFSET(0xE639140)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINERATIO_OFFSET UNITYSDK_OFFSET(0xE6391B0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINEPENALTY_OFFSET UNITYSDK_OFFSET(0xE639230)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE6392A0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISEASY_OFFSET UNITYSDK_OFFSET(0xE6394E0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PERFECTRATIO_OFFSET UNITYSDK_OFFSET(0xE639700)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASEXPERT_OFFSET UNITYSDK_OFFSET(0xE639750)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASEXPERT_OFFSET UNITYSDK_OFFSET(0xE639760)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_EXPERTCONFIG_OFFSET UNITYSDK_OFFSET(0xE639770)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_EXPERTCONFIG_OFFSET UNITYSDK_OFFSET(0xE639780)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBONFIRENODE_OFFSET UNITYSDK_OFFSET(0xE639790)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBONFIRENODE_OFFSET UNITYSDK_OFFSET(0xE6397A0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BONFIREEVENTIDS_OFFSET UNITYSDK_OFFSET(0xE6397B0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHMODIFIERDEPENDENTSTATE_OFFSET UNITYSDK_OFFSET(0xE637E50)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GETPLUGINSHOWROW_OFFSET UNITYSDK_OFFSET(0xE638C20)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_GETNODEPLUGINTYPE_OFFSET UNITYSDK_OFFSET(0xE6397C0)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_CHECKISEASY_OFFSET UNITYSDK_OFFSET(0xE639530)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_OFFSET UNITYSDK_OFFSET(0xE639820)
#define RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_B_155_0_OFFSET UNITYSDK_OFFSET(0xE639930)

namespace RPG::Client {
namespace offsets {
struct GridFightStageNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68196u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeParam = 0x10u;
    static constexpr ::std::size_t kField_m_ExpertConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BonfireEventIds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayRow = 0x28u;
    static constexpr ::std::size_t kField_m_BattleNodeInfo = 0x30u;
    static constexpr ::std::size_t kField_m_SttInfo = 0x38u;
    static constexpr ::std::size_t kField_m_RouteNode = 0x40u;
    static constexpr ::std::size_t kField_m_NodeInfo = 0x48u;
    static constexpr ::std::size_t kField_m_ChapterID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalSkipCount_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_RestHealNum_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_HasSpotLight_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_HasPerfectRule_k_u_BackingField = 0x5Du;
    static constexpr ::std::size_t kField_m_CanSkip_k_u_BackingField = 0x5Eu;
    static constexpr ::std::size_t kField_NeedPetPalShow = 0x5Fu;
    static constexpr ::std::size_t kField_m_IsFrenzy_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_HasHPDetailRule_k_u_BackingField = 0x61u;
    static constexpr ::std::size_t kField_m_IsBattleNode_k_u_BackingField = 0x62u;
    static constexpr ::std::size_t kField_m_HasExpert_k_u_BackingField = 0x63u;
    static constexpr ::std::size_t kField_m_IsBonfireNode_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_IsEliteNode_k_u_BackingField = 0x65u;
    static constexpr ::std::size_t kField_m_RawNodeType_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LeftSkipCount_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_BasicReward_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_SectionID_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_NodeType_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_HasNotFinishRule_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_IsSupplyNode_k_u_BackingField = 0x7Du;
    static constexpr ::std::size_t kField_m_IsSkipBattleByTreasury_k_u_BackingField = 0x7Eu;
    static constexpr ::std::size_t kField_m_IsAugmentNode_k_u_BackingField = 0x7Fu;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE637C30u;
    static constexpr ::std::uintptr_t kRva_get_u_Stage = 0xE637B30u;
    static constexpr ::std::uintptr_t kRva_UpdateRouteNode = 0xE637CA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCachedFields = 0xE637D50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBonfireEventIds = 0xE638120u;
    static constexpr ::std::uintptr_t kRva_UpdateSttInfo = 0xE638580u;
    static constexpr ::std::uintptr_t kRva_UpdateNodeInfo = 0xE6385D0u;
    static constexpr ::std::uintptr_t kRva_MigrateRuntimeStateFrom = 0xE638670u;
    static constexpr ::std::uintptr_t kRva_SetFrenzy = 0xE6386E0u;
    static constexpr ::std::uintptr_t kRva_get_RouteNode = 0xE638720u;
    static constexpr ::std::uintptr_t kRva_get_IsSupplyNode = 0xE638760u;
    static constexpr int kSlot_get_IsSupplyNode = 4;
    static constexpr ::std::uintptr_t kRva_set_IsSupplyNode = 0xE638770u;
    static constexpr ::std::uintptr_t kRva_get_IsEliteNode = 0xE638780u;
    static constexpr int kSlot_get_IsEliteNode = 5;
    static constexpr ::std::uintptr_t kRva_set_IsEliteNode = 0xE638790u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xE6387A0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xE6387B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFrenzy = 0xE6387C0u;
    static constexpr int kSlot_get_IsFrenzy = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFrenzy = 0xE6387D0u;
    static constexpr ::std::uintptr_t kRva_get_RawNodeType = 0xE6387E0u;
    static constexpr int kSlot_get_RawNodeType = 7;
    static constexpr ::std::uintptr_t kRva_set_RawNodeType = 0xE6387F0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xE638800u;
    static constexpr int kSlot_get_NodeType = 8;
    static constexpr ::std::uintptr_t kRva_set_NodeType = 0xE638810u;
    static constexpr ::std::uintptr_t kRva_get_CanSkip = 0xE638820u;
    static constexpr ::std::uintptr_t kRva_set_CanSkip = 0xE638830u;
    static constexpr ::std::uintptr_t kRva_get_TotalSkipCount = 0xE638840u;
    static constexpr ::std::uintptr_t kRva_set_TotalSkipCount = 0xE638850u;
    static constexpr ::std::uintptr_t kRva_get_LeftSkipCount = 0xE638860u;
    static constexpr ::std::uintptr_t kRva_set_LeftSkipCount = 0xE638870u;
    static constexpr ::std::uintptr_t kRva_get_NodeInfo = 0xE638880u;
    static constexpr ::std::uintptr_t kRva_get_ShowAugment = 0xE6388C0u;
    static constexpr int kSlot_get_ShowAugment = 9;
    static constexpr ::std::uintptr_t kRva_get_IsAugmentNode = 0xE6389D0u;
    static constexpr int kSlot_get_IsAugmentNode = 10;
    static constexpr ::std::uintptr_t kRva_set_IsAugmentNode = 0xE6389E0u;
    static constexpr ::std::uintptr_t kRva_get_HasSpotLight = 0xE6389F0u;
    static constexpr int kSlot_get_HasSpotLight = 13;
    static constexpr ::std::uintptr_t kRva_set_HasSpotLight = 0xE638A00u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipBattleByTreasury = 0xE638A10u;
    static constexpr int kSlot_get_IsSkipBattleByTreasury = 12;
    static constexpr ::std::uintptr_t kRva_set_IsSkipBattleByTreasury = 0xE638A20u;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0xE637660u;
    static constexpr int kSlot_get_IsPassed = 14;
    static constexpr ::std::uintptr_t kRva_get_IsPerfect = 0xE638A30u;
    static constexpr int kSlot_get_IsPerfect = 16;
    static constexpr ::std::uintptr_t kRva_get_IsCurrent = 0xE638950u;
    static constexpr int kSlot_get_IsCurrent = 17;
    static constexpr ::std::uintptr_t kRva_get_IsBattleNode = 0xE638B00u;
    static constexpr int kSlot_get_IsBattleNode = 18;
    static constexpr ::std::uintptr_t kRva_set_IsBattleNode = 0xE638B10u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE638B20u;
    static constexpr int kSlot_get_SectionID = 19;
    static constexpr ::std::uintptr_t kRva_set_SectionID = 0xE638B30u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xE638B40u;
    static constexpr int kSlot_get_ChapterID = 20;
    static constexpr ::std::uintptr_t kRva_set_ChapterID = 0xE638B50u;
    static constexpr ::std::uintptr_t kRva_get_BasicReward = 0xE638B60u;
    static constexpr int kSlot_get_BasicReward = 21;
    static constexpr ::std::uintptr_t kRva_set_BasicReward = 0xE638B70u;
    static constexpr ::std::uintptr_t kRva_get_RestHealNum = 0xE638B80u;
    static constexpr int kSlot_get_RestHealNum = 22;
    static constexpr ::std::uintptr_t kRva_set_RestHealNum = 0xE638B90u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE638BA0u;
    static constexpr int kSlot_get_IconPath = 23;
    static constexpr ::std::uintptr_t kRva_get_NodeName = 0xE638CD0u;
    static constexpr int kSlot_get_NodeName = 24;
    static constexpr ::std::uintptr_t kRva_get_NodeDetailName = 0xE638D70u;
    static constexpr int kSlot_get_NodeDetailName = 25;
    static constexpr ::std::uintptr_t kRva_get_NodeDesc = 0xE638E10u;
    static constexpr int kSlot_get_NodeDesc = 26;
    static constexpr ::std::uintptr_t kRva_get_u_PenaltyRuleConfigRow = 0xE638EB0u;
    static constexpr ::std::uintptr_t kRva_get_HasPerfectRule = 0xE638FF0u;
    static constexpr int kSlot_get_HasPerfectRule = 27;
    static constexpr ::std::uintptr_t kRva_set_HasPerfectRule = 0xE639000u;
    static constexpr ::std::uintptr_t kRva_get_HasDeadLine = 0xE639010u;
    static constexpr int kSlot_get_HasDeadLine = 28;
    static constexpr ::std::uintptr_t kRva_get_HasNotFinishRule = 0xE639080u;
    static constexpr int kSlot_get_HasNotFinishRule = 29;
    static constexpr ::std::uintptr_t kRva_set_HasNotFinishRule = 0xE639090u;
    static constexpr ::std::uintptr_t kRva_get_HasHPDetailRule = 0xE6390A0u;
    static constexpr int kSlot_get_HasHPDetailRule = 30;
    static constexpr ::std::uintptr_t kRva_set_HasHPDetailRule = 0xE6390B0u;
    static constexpr ::std::uintptr_t kRva_get_HPCostMax = 0xE6390C0u;
    static constexpr int kSlot_get_HPCostMax = 31;
    static constexpr ::std::uintptr_t kRva_get_HPCostMin = 0xE639140u;
    static constexpr int kSlot_get_HPCostMin = 32;
    static constexpr ::std::uintptr_t kRva_get_DeadLineRatio = 0xE6391B0u;
    static constexpr int kSlot_get_DeadLineRatio = 33;
    static constexpr ::std::uintptr_t kRva_get_DeadLinePenalty = 0xE639230u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE6392A0u;
    static constexpr ::std::uintptr_t kRva_get_IsEasy = 0xE6394E0u;
    static constexpr int kSlot_get_IsEasy = 15;
    static constexpr ::std::uintptr_t kRva_get_PerfectRatio = 0xE639700u;
    static constexpr int kSlot_get_PerfectRatio = 34;
    static constexpr ::std::uintptr_t kRva_get_HasExpert = 0xE639750u;
    static constexpr ::std::uintptr_t kRva_set_HasExpert = 0xE639760u;
    static constexpr ::std::uintptr_t kRva_get_ExpertConfig = 0xE639770u;
    static constexpr ::std::uintptr_t kRva_set_ExpertConfig = 0xE639780u;
    static constexpr ::std::uintptr_t kRva_get_IsBonfireNode = 0xE639790u;
    static constexpr int kSlot_get_IsBonfireNode = 11;
    static constexpr ::std::uintptr_t kRva_set_IsBonfireNode = 0xE6397A0u;
    static constexpr ::std::uintptr_t kRva_get_BonfireEventIds = 0xE6397B0u;
    static constexpr ::std::uintptr_t kRva_RefreshModifierDependentState = 0xE637E50u;
    static constexpr ::std::uintptr_t kRva_m_GetPlugInShowRow = 0xE638C20u;
    static constexpr ::std::uintptr_t kRva_m_GetNodePlugInType = 0xE6397C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsEasy = 0xE639530u;
    static constexpr ::std::uintptr_t kRva_m_IsWeakenedByDressAndBattle = 0xE639820u;
    static constexpr ::std::uintptr_t kRva_u_u_IsWeakenedByDressAndBattle_b_u_155_0 = 0xE639930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageNode_TypeDefinitionIndex = 68196u;
#pragma pack(push, 1)
class GridFightStageNode : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightStageNode__u_u_c;
    ::OHMDHKGAEMM* m_NodeParam; // 0x10
    ::RPG::Client::GridFightRoleConfig* m_ExpertConfig_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_BonfireEventIds_k_u_BackingField; // 0x20
    ::RPG::GameCore::GridFightStageNodeDisplayConfigRow* m_DisplayRow; // 0x28
    ::MDJBBILMHLC* m_BattleNodeInfo; // 0x30
    ::LHLMPOHKPKG* m_SttInfo; // 0x38
    ::BCCIJHPLJOJ* m_RouteNode; // 0x40
    ::NCKOKDHNJDC* m_NodeInfo; // 0x48
    ::System::UInt32 m_ChapterID_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalSkipCount_k_u_BackingField; // 0x54
    ::System::UInt32 m_RestHealNum_k_u_BackingField; // 0x58
    ::System::Boolean m_HasSpotLight_k_u_BackingField; // 0x5C
    ::System::Boolean m_HasPerfectRule_k_u_BackingField; // 0x5D
    ::System::Boolean m_CanSkip_k_u_BackingField; // 0x5E
    ::System::Boolean NeedPetPalShow; // 0x5F
    ::System::Boolean m_IsFrenzy_k_u_BackingField; // 0x60
    ::System::Boolean m_HasHPDetailRule_k_u_BackingField; // 0x61
    ::System::Boolean m_IsBattleNode_k_u_BackingField; // 0x62
    ::System::Boolean m_HasExpert_k_u_BackingField; // 0x63
    ::System::Boolean m_IsBonfireNode_k_u_BackingField; // 0x64
    ::System::Boolean m_IsEliteNode_k_u_BackingField; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::RPG::GameCore::GridFightNodeType m_RawNodeType_k_u_BackingField; // 0x68
    ::System::UInt32 m_LeftSkipCount_k_u_BackingField; // 0x6C
    ::System::UInt32 m_BasicReward_k_u_BackingField; // 0x70
    ::System::UInt32 m_SectionID_k_u_BackingField; // 0x74
    ::RPG::GameCore::GridFightNodeType m_NodeType_k_u_BackingField; // 0x78
    ::System::Boolean m_HasNotFinishRule_k_u_BackingField; // 0x7C
    ::System::Boolean m_IsSupplyNode_k_u_BackingField; // 0x7D
    ::System::Boolean m_IsSkipBattleByTreasury_k_u_BackingField; // 0x7E
    ::System::Boolean m_IsAugmentNode_k_u_BackingField; // 0x7F
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE637C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Stage = ::RPG::Client::GridFightStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Stage { static constexpr ::std::uintptr_t rva = 0xE637B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Stage"; using Fn = Fn_get_u_Stage; };
    ::RPG::Client::GridFightStage* get_u_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRouteNode = ::System::Void (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_UpdateRouteNode { static constexpr ::std::uintptr_t rva = 0xE637CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRouteNode"; using Fn = Fn_UpdateRouteNode; };
    ::System::Void UpdateRouteNode(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATEROUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATEROUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCachedFields = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCachedFields { static constexpr ::std::uintptr_t rva = 0xE637D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCachedFields"; using Fn = Fn_m_RefreshCachedFields; };
    ::System::Void m_RefreshCachedFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHCACHEDFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHCACHEDFIELDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBonfireEventIds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBonfireEventIds { static constexpr ::std::uintptr_t rva = 0xE638120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBonfireEventIds"; using Fn = Fn_m_RefreshBonfireEventIds; };
    ::System::Void m_RefreshBonfireEventIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHBONFIREEVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHBONFIREEVENTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSttInfo = ::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*);
    struct Hook_UpdateSttInfo { static constexpr ::std::uintptr_t rva = 0xE638580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSttInfo"; using Fn = Fn_UpdateSttInfo; };
    ::System::Void UpdateSttInfo(::LHLMPOHKPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATESTTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATESTTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateNodeInfo = ::System::Void (*)(void*, ::NCKOKDHNJDC*, const ::MethodInfo*);
    struct Hook_UpdateNodeInfo { static constexpr ::std::uintptr_t rva = 0xE6385D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNodeInfo"; using Fn = Fn_UpdateNodeInfo; };
    ::System::Void UpdateNodeInfo(::NCKOKDHNJDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATENODEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCKOKDHNJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_UPDATENODEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MigrateRuntimeStateFrom = ::System::Void (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook_MigrateRuntimeStateFrom { static constexpr ::std::uintptr_t rva = 0xE638670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MigrateRuntimeStateFrom"; using Fn = Fn_MigrateRuntimeStateFrom; };
    ::System::Void MigrateRuntimeStateFrom(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_MIGRATERUNTIMESTATEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_MIGRATERUNTIMESTATEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFrenzy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFrenzy { static constexpr ::std::uintptr_t rva = 0xE6386E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrenzy"; using Fn = Fn_SetFrenzy; };
    ::System::Void SetFrenzy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SETFRENZY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SETFRENZY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteNode = ::BCCIJHPLJOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteNode { static constexpr ::std::uintptr_t rva = 0xE638720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteNode"; using Fn = Fn_get_RouteNode; };
    ::BCCIJHPLJOJ* get_RouteNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ROUTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCCIJHPLJOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ROUTENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSupplyNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSupplyNode { static constexpr ::std::uintptr_t rva = 0xE638760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsSupplyNode"; using Fn = Fn_get_IsSupplyNode; };
    ::System::Boolean get_IsSupplyNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSUPPLYNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSUPPLYNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSupplyNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsSupplyNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSupplyNode { static constexpr ::std::uintptr_t rva = 0xE638770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSupplyNode"; using Fn = Fn_set_IsSupplyNode; };
    ::System::Void set_IsSupplyNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSUPPLYNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSUPPLYNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEliteNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEliteNode { static constexpr ::std::uintptr_t rva = 0xE638780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsEliteNode"; using Fn = Fn_get_IsEliteNode; };
    ::System::Boolean get_IsEliteNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISELITENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISELITENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEliteNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsEliteNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEliteNode { static constexpr ::std::uintptr_t rva = 0xE638790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEliteNode"; using Fn = Fn_set_IsEliteNode; };
    ::System::Void set_IsEliteNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISELITENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISELITENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xE6387A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xE6387B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFrenzy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrenzy { static constexpr ::std::uintptr_t rva = 0xE6387C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFrenzy"; using Fn = Fn_get_IsFrenzy; };
    ::System::Boolean get_IsFrenzy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISFRENZY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISFRENZY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFrenzy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFrenzy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFrenzy { static constexpr ::std::uintptr_t rva = 0xE6387D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFrenzy"; using Fn = Fn_set_IsFrenzy; };
    ::System::Void set_IsFrenzy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISFRENZY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISFRENZY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawNodeType = ::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawNodeType { static constexpr ::std::uintptr_t rva = 0xE6387E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RawNodeType"; using Fn = Fn_get_RawNodeType; };
    ::RPG::GameCore::GridFightNodeType get_RawNodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RAWNODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RAWNODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightNodeType CallVirtual_get_RawNodeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightNodeType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_RawNodeType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*);
    struct Hook_set_RawNodeType { static constexpr ::std::uintptr_t rva = 0xE6387F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawNodeType"; using Fn = Fn_set_RawNodeType; };
    ::System::Void set_RawNodeType(::RPG::GameCore::GridFightNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RAWNODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RAWNODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xE638800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::RPG::GameCore::GridFightNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightNodeType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_NodeType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*);
    struct Hook_set_NodeType { static constexpr ::std::uintptr_t rva = 0xE638810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeType"; using Fn = Fn_set_NodeType; };
    ::System::Void set_NodeType(::RPG::GameCore::GridFightNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_NODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_NODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSkip { static constexpr ::std::uintptr_t rva = 0xE638820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSkip"; using Fn = Fn_get_CanSkip; };
    ::System::Boolean get_CanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanSkip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanSkip { static constexpr ::std::uintptr_t rva = 0xE638830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanSkip"; using Fn = Fn_set_CanSkip; };
    ::System::Void set_CanSkip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CANSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CANSKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSkipCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSkipCount { static constexpr ::std::uintptr_t rva = 0xE638840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSkipCount"; using Fn = Fn_get_TotalSkipCount; };
    ::System::UInt32 get_TotalSkipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_TOTALSKIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_TOTALSKIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSkipCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalSkipCount { static constexpr ::std::uintptr_t rva = 0xE638850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSkipCount"; using Fn = Fn_set_TotalSkipCount; };
    ::System::Void set_TotalSkipCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_TOTALSKIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_TOTALSKIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftSkipCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftSkipCount { static constexpr ::std::uintptr_t rva = 0xE638860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftSkipCount"; using Fn = Fn_get_LeftSkipCount; };
    ::System::UInt32 get_LeftSkipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_LEFTSKIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_LEFTSKIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftSkipCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftSkipCount { static constexpr ::std::uintptr_t rva = 0xE638870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftSkipCount"; using Fn = Fn_set_LeftSkipCount; };
    ::System::Void set_LeftSkipCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_LEFTSKIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_LEFTSKIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeInfo = ::NCKOKDHNJDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeInfo { static constexpr ::std::uintptr_t rva = 0xE638880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeInfo"; using Fn = Fn_get_NodeInfo; };
    ::NCKOKDHNJDC* get_NodeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCKOKDHNJDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowAugment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAugment { static constexpr ::std::uintptr_t rva = 0xE6388C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ShowAugment"; using Fn = Fn_get_ShowAugment; };
    ::System::Boolean get_ShowAugment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SHOWAUGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SHOWAUGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShowAugment() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsAugmentNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAugmentNode { static constexpr ::std::uintptr_t rva = 0xE6389D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAugmentNode"; using Fn = Fn_get_IsAugmentNode; };
    ::System::Boolean get_IsAugmentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISAUGMENTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISAUGMENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAugmentNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsAugmentNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAugmentNode { static constexpr ::std::uintptr_t rva = 0xE6389E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAugmentNode"; using Fn = Fn_set_IsAugmentNode; };
    ::System::Void set_IsAugmentNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISAUGMENTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISAUGMENTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSpotLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpotLight { static constexpr ::std::uintptr_t rva = 0xE6389F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_HasSpotLight"; using Fn = Fn_get_HasSpotLight; };
    ::System::Boolean get_HasSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasSpotLight() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_HasSpotLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSpotLight { static constexpr ::std::uintptr_t rva = 0xE638A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSpotLight"; using Fn = Fn_set_HasSpotLight; };
    ::System::Void set_HasSpotLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSkipBattleByTreasury = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipBattleByTreasury { static constexpr ::std::uintptr_t rva = 0xE638A10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsSkipBattleByTreasury"; using Fn = Fn_get_IsSkipBattleByTreasury; };
    ::System::Boolean get_IsSkipBattleByTreasury(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSKIPBATTLEBYTREASURY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISSKIPBATTLEBYTREASURY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSkipBattleByTreasury() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_IsSkipBattleByTreasury = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSkipBattleByTreasury { static constexpr ::std::uintptr_t rva = 0xE638A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSkipBattleByTreasury"; using Fn = Fn_set_IsSkipBattleByTreasury; };
    ::System::Void set_IsSkipBattleByTreasury(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSKIPBATTLEBYTREASURY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISSKIPBATTLEBYTREASURY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0xE637660u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPassed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsPerfect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfect { static constexpr ::std::uintptr_t rva = 0xE638A30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsPerfect"; using Fn = Fn_get_IsPerfect; };
    ::System::Boolean get_IsPerfect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPERFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISPERFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPerfect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsCurrent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrent { static constexpr ::std::uintptr_t rva = 0xE638950u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsCurrent"; using Fn = Fn_get_IsCurrent; };
    ::System::Boolean get_IsCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCurrent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsBattleNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleNode { static constexpr ::std::uintptr_t rva = 0xE638B00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsBattleNode"; using Fn = Fn_get_IsBattleNode; };
    ::System::Boolean get_IsBattleNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBATTLENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBATTLENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBattleNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_IsBattleNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleNode { static constexpr ::std::uintptr_t rva = 0xE638B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleNode"; using Fn = Fn_set_IsBattleNode; };
    ::System::Void set_IsBattleNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBATTLENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBATTLENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE638B20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::UInt32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SectionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_SectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SectionID { static constexpr ::std::uintptr_t rva = 0xE638B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionID"; using Fn = Fn_set_SectionID; };
    ::System::Void set_SectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_SECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_SECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xE638B40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ChapterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_ChapterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChapterID { static constexpr ::std::uintptr_t rva = 0xE638B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterID"; using Fn = Fn_set_ChapterID; };
    ::System::Void set_ChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_CHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BasicReward = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicReward { static constexpr ::std::uintptr_t rva = 0xE638B60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_BasicReward"; using Fn = Fn_get_BasicReward; };
    ::System::UInt32 get_BasicReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BASICREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BASICREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BasicReward() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_BasicReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BasicReward { static constexpr ::std::uintptr_t rva = 0xE638B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BasicReward"; using Fn = Fn_set_BasicReward; };
    ::System::Void set_BasicReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_BASICREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_BASICREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RestHealNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestHealNum { static constexpr ::std::uintptr_t rva = 0xE638B80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_RestHealNum"; using Fn = Fn_get_RestHealNum; };
    ::System::UInt32 get_RestHealNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RESTHEALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_RESTHEALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RestHealNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_RestHealNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RestHealNum { static constexpr ::std::uintptr_t rva = 0xE638B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RestHealNum"; using Fn = Fn_set_RestHealNum; };
    ::System::Void set_RestHealNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RESTHEALNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_RESTHEALNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE638BA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_NodeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeName { static constexpr ::std::uintptr_t rva = 0xE638CD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_NodeName"; using Fn = Fn_get_NodeName; };
    ::RPG::Client::TextID get_NodeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NodeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_NodeDetailName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDetailName { static constexpr ::std::uintptr_t rva = 0xE638D70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_NodeDetailName"; using Fn = Fn_get_NodeDetailName; };
    ::RPG::Client::TextID get_NodeDetailName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDETAILNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDETAILNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NodeDetailName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_NodeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDesc { static constexpr ::std::uintptr_t rva = 0xE638E10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_NodeDesc"; using Fn = Fn_get_NodeDesc; };
    ::RPG::Client::TextID get_NodeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_NODEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NodeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_u_PenaltyRuleConfigRow = ::RPG::GameCore::GridFightPenaltyRuleConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PenaltyRuleConfigRow { static constexpr ::std::uintptr_t rva = 0xE638EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PenaltyRuleConfigRow"; using Fn = Fn_get_u_PenaltyRuleConfigRow; };
    ::RPG::GameCore::GridFightPenaltyRuleConfigRow* get_u_PenaltyRuleConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PENALTYRULECONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPenaltyRuleConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PENALTYRULECONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPerfectRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPerfectRule { static constexpr ::std::uintptr_t rva = 0xE638FF0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_HasPerfectRule"; using Fn = Fn_get_HasPerfectRule; };
    ::System::Boolean get_HasPerfectRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASPERFECTRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASPERFECTRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasPerfectRule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_HasPerfectRule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasPerfectRule { static constexpr ::std::uintptr_t rva = 0xE639000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasPerfectRule"; using Fn = Fn_set_HasPerfectRule; };
    ::System::Void set_HasPerfectRule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASPERFECTRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASPERFECTRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDeadLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDeadLine { static constexpr ::std::uintptr_t rva = 0xE639010u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasDeadLine"; using Fn = Fn_get_HasDeadLine; };
    ::System::Boolean get_HasDeadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASDEADLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASDEADLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasDeadLine() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_HasNotFinishRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNotFinishRule { static constexpr ::std::uintptr_t rva = 0xE639080u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_HasNotFinishRule"; using Fn = Fn_get_HasNotFinishRule; };
    ::System::Boolean get_HasNotFinishRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASNOTFINISHRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASNOTFINISHRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasNotFinishRule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_HasNotFinishRule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasNotFinishRule { static constexpr ::std::uintptr_t rva = 0xE639090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasNotFinishRule"; using Fn = Fn_set_HasNotFinishRule; };
    ::System::Void set_HasNotFinishRule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASNOTFINISHRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASNOTFINISHRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasHPDetailRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHPDetailRule { static constexpr ::std::uintptr_t rva = 0xE6390A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_HasHPDetailRule"; using Fn = Fn_get_HasHPDetailRule; };
    ::System::Boolean get_HasHPDetailRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASHPDETAILRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASHPDETAILRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasHPDetailRule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_set_HasHPDetailRule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasHPDetailRule { static constexpr ::std::uintptr_t rva = 0xE6390B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasHPDetailRule"; using Fn = Fn_set_HasHPDetailRule; };
    ::System::Void set_HasHPDetailRule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASHPDETAILRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASHPDETAILRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPCostMax = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPCostMax { static constexpr ::std::uintptr_t rva = 0xE6390C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_HPCostMax"; using Fn = Fn_get_HPCostMax; };
    ::System::UInt32 get_HPCostMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HPCostMax() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_HPCostMin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPCostMin { static constexpr ::std::uintptr_t rva = 0xE639140u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_HPCostMin"; using Fn = Fn_get_HPCostMin; };
    ::System::UInt32 get_HPCostMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HPCOSTMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HPCostMin() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_DeadLineRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadLineRatio { static constexpr ::std::uintptr_t rva = 0xE6391B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_DeadLineRatio"; using Fn = Fn_get_DeadLineRatio; };
    ::System::Single get_DeadLineRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_DeadLineRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_DeadLinePenalty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadLinePenalty { static constexpr ::std::uintptr_t rva = 0xE639230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadLinePenalty"; using Fn = Fn_get_DeadLinePenalty; };
    ::System::UInt32 get_DeadLinePenalty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINEPENALTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_DEADLINEPENALTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE6392A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEasy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEasy { static constexpr ::std::uintptr_t rva = 0xE6394E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsEasy"; using Fn = Fn_get_IsEasy; };
    ::System::Boolean get_IsEasy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISEASY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISEASY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEasy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_PerfectRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerfectRatio { static constexpr ::std::uintptr_t rva = 0xE639700u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_PerfectRatio"; using Fn = Fn_get_PerfectRatio; };
    ::System::Single get_PerfectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PERFECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_PERFECTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_PerfectRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_HasExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasExpert { static constexpr ::std::uintptr_t rva = 0xE639750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasExpert"; using Fn = Fn_get_HasExpert; };
    ::System::Boolean get_HasExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_HASEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasExpert = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasExpert { static constexpr ::std::uintptr_t rva = 0xE639760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasExpert"; using Fn = Fn_set_HasExpert; };
    ::System::Void set_HasExpert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASEXPERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_HASEXPERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpertConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpertConfig { static constexpr ::std::uintptr_t rva = 0xE639770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpertConfig"; using Fn = Fn_get_ExpertConfig; };
    ::RPG::Client::GridFightRoleConfig* get_ExpertConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_EXPERTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_EXPERTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpertConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*);
    struct Hook_set_ExpertConfig { static constexpr ::std::uintptr_t rva = 0xE639780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpertConfig"; using Fn = Fn_set_ExpertConfig; };
    ::System::Void set_ExpertConfig(::RPG::Client::GridFightRoleConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_EXPERTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_EXPERTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBonfireNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBonfireNode { static constexpr ::std::uintptr_t rva = 0xE639790u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsBonfireNode"; using Fn = Fn_get_IsBonfireNode; };
    ::System::Boolean get_IsBonfireNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBONFIRENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_ISBONFIRENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBonfireNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_IsBonfireNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBonfireNode { static constexpr ::std::uintptr_t rva = 0xE6397A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBonfireNode"; using Fn = Fn_set_IsBonfireNode; };
    ::System::Void set_IsBonfireNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBONFIRENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_SET_ISBONFIRENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BonfireEventIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonfireEventIds { static constexpr ::std::uintptr_t rva = 0xE6397B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonfireEventIds"; using Fn = Fn_get_BonfireEventIds; };
    ::Il2CppList<::System::UInt32>* get_BonfireEventIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BONFIREEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_BONFIREEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshModifierDependentState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshModifierDependentState { static constexpr ::std::uintptr_t rva = 0xE637E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshModifierDependentState"; using Fn = Fn_RefreshModifierDependentState; };
    ::System::Void RefreshModifierDependentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHMODIFIERDEPENDENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_REFRESHMODIFIERDEPENDENTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlugInShowRow = ::RPG::GameCore::GridFightNodePlugInShowConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlugInShowRow { static constexpr ::std::uintptr_t rva = 0xE638C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlugInShowRow"; using Fn = Fn_m_GetPlugInShowRow; };
    ::RPG::GameCore::GridFightNodePlugInShowConfigRow* m_GetPlugInShowRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GETPLUGINSHOWROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodePlugInShowConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GETPLUGINSHOWROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNodePlugInType = ::RPG::GameCore::GridFightNodePlugInType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNodePlugInType { static constexpr ::std::uintptr_t rva = 0xE6397C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNodePlugInType"; using Fn = Fn_m_GetNodePlugInType; };
    ::RPG::GameCore::GridFightNodePlugInType m_GetNodePlugInType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_GETNODEPLUGINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodePlugInType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_GETNODEPLUGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsEasy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsEasy { static constexpr ::std::uintptr_t rva = 0xE639530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsEasy"; using Fn = Fn_m_CheckIsEasy; };
    ::System::Boolean m_CheckIsEasy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_CHECKISEASY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_CHECKISEASY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsWeakenedByDressAndBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsWeakenedByDressAndBattle { static constexpr ::std::uintptr_t rva = 0xE639820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsWeakenedByDressAndBattle"; using Fn = Fn_m_IsWeakenedByDressAndBattle; };
    ::System::Boolean m_IsWeakenedByDressAndBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsWeakenedByDressAndBattle_b_u_155_0 = ::System::Boolean (*)(void*, ::NFKCKIAINPM*, const ::MethodInfo*);
    struct Hook_u_u_IsWeakenedByDressAndBattle_b_u_155_0 { static constexpr ::std::uintptr_t rva = 0xE639930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsWeakenedByDressAndBattle>b__155_0"; using Fn = Fn_u_u_IsWeakenedByDressAndBattle_b_u_155_0; };
    ::System::Boolean u_u_IsWeakenedByDressAndBattle_b_u_155_0(::NFKCKIAINPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_B_155_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NFKCKIAINPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGENODE_ISWEAKENEDBYDRESSANDBATTLE_B_155_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageNode) == 0x88, "GridFightStageNode size mismatch");
static_assert(offsetof(GridFightStageNode, m_NodeParam) == 0x10, "GridFightStageNode.m_NodeParam offset mismatch");
static_assert(offsetof(GridFightStageNode, m_ExpertConfig_k_u_BackingField) == 0x18, "GridFightStageNode.m_ExpertConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_BonfireEventIds_k_u_BackingField) == 0x20, "GridFightStageNode.m_BonfireEventIds_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_DisplayRow) == 0x28, "GridFightStageNode.m_DisplayRow offset mismatch");
static_assert(offsetof(GridFightStageNode, m_BattleNodeInfo) == 0x30, "GridFightStageNode.m_BattleNodeInfo offset mismatch");
static_assert(offsetof(GridFightStageNode, m_SttInfo) == 0x38, "GridFightStageNode.m_SttInfo offset mismatch");
static_assert(offsetof(GridFightStageNode, m_RouteNode) == 0x40, "GridFightStageNode.m_RouteNode offset mismatch");
static_assert(offsetof(GridFightStageNode, m_NodeInfo) == 0x48, "GridFightStageNode.m_NodeInfo offset mismatch");
static_assert(offsetof(GridFightStageNode, m_ChapterID_k_u_BackingField) == 0x50, "GridFightStageNode.m_ChapterID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_TotalSkipCount_k_u_BackingField) == 0x54, "GridFightStageNode.m_TotalSkipCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_RestHealNum_k_u_BackingField) == 0x58, "GridFightStageNode.m_RestHealNum_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_HasSpotLight_k_u_BackingField) == 0x5C, "GridFightStageNode.m_HasSpotLight_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_HasPerfectRule_k_u_BackingField) == 0x5D, "GridFightStageNode.m_HasPerfectRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_CanSkip_k_u_BackingField) == 0x5E, "GridFightStageNode.m_CanSkip_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, NeedPetPalShow) == 0x5F, "GridFightStageNode.NeedPetPalShow offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsFrenzy_k_u_BackingField) == 0x60, "GridFightStageNode.m_IsFrenzy_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_HasHPDetailRule_k_u_BackingField) == 0x61, "GridFightStageNode.m_HasHPDetailRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsBattleNode_k_u_BackingField) == 0x62, "GridFightStageNode.m_IsBattleNode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_HasExpert_k_u_BackingField) == 0x63, "GridFightStageNode.m_HasExpert_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsBonfireNode_k_u_BackingField) == 0x64, "GridFightStageNode.m_IsBonfireNode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsEliteNode_k_u_BackingField) == 0x65, "GridFightStageNode.m_IsEliteNode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_RawNodeType_k_u_BackingField) == 0x68, "GridFightStageNode.m_RawNodeType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_LeftSkipCount_k_u_BackingField) == 0x6C, "GridFightStageNode.m_LeftSkipCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_BasicReward_k_u_BackingField) == 0x70, "GridFightStageNode.m_BasicReward_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_SectionID_k_u_BackingField) == 0x74, "GridFightStageNode.m_SectionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_NodeType_k_u_BackingField) == 0x78, "GridFightStageNode.m_NodeType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_HasNotFinishRule_k_u_BackingField) == 0x7C, "GridFightStageNode.m_HasNotFinishRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsSupplyNode_k_u_BackingField) == 0x7D, "GridFightStageNode.m_IsSupplyNode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsSkipBattleByTreasury_k_u_BackingField) == 0x7E, "GridFightStageNode.m_IsSkipBattleByTreasury_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_IsAugmentNode_k_u_BackingField) == 0x7F, "GridFightStageNode.m_IsAugmentNode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStageNode, m_StageID_k_u_BackingField) == 0x80, "GridFightStageNode.m_StageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
