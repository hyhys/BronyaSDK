#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightStageMonsterSelectType.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6328A0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_REFRESHMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xE631470)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE6317D0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTBOSSDATA_OFFSET UNITYSDK_OFFSET(0xE631910)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SYNCELITEBRANCH_OFFSET UNITYSDK_OFFSET(0xE631BC0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SYNCENEMYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE631C20)
#define RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEENEMYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE631C70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET UNITYSDK_OFFSET(0xE631D70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTMONSTERDIFFADDLV_OFFSET UNITYSDK_OFFSET(0xE631E20)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLV_OFFSET UNITYSDK_OFFSET(0xE631E70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETBASEDIFFADDLV_OFFSET UNITYSDK_OFFSET(0xE631F00)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLVFORBRANCHPREVIEW_OFFSET UNITYSDK_OFFSET(0xE631FF0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET_2 UNITYSDK_OFFSET(0xE6320F0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETBOSSDATABYCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE6321C0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE6323C0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_EDITELITEBRANCH_OFFSET UNITYSDK_OFFSET(0xE6324A0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBATTLENODE_OFFSET UNITYSDK_OFFSET(0xE632600)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE631780)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE6326A0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISELITEBRANCHHANDLED_OFFSET UNITYSDK_OFFSET(0xE632450)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURELITEBRANCHOPTIONPOS_OFFSET UNITYSDK_OFFSET(0xE6326F0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURELITEBRANCHOPTIONPOS_OFFSET UNITYSDK_OFFSET(0xE632700)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_MONSTERSELECTTYPE_OFFSET UNITYSDK_OFFSET(0xE632710)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_MONSTERSELECTTYPE_OFFSET UNITYSDK_OFFSET(0xE632720)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_NORMALMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE632730)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_NORMALMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE632740)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_POWERFULMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE632750)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_POWERFULMONSTERSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xE632760)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_DIFFICULTYMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xE632770)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISDIFFDOWN_OFFSET UNITYSDK_OFFSET(0xE632850)
#define RPG_CLIENT_GRIDFIGHTSTAGE_INIT_OFFSET UNITYSDK_OFFSET(0xE632A60)
#define RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE632C70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE632E10)
#define RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE632F90)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE633110)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SYNC_OFFSET UNITYSDK_OFFSET(0xE633480)
#define RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEAFFIX_OFFSET UNITYSDK_OFFSET(0xE6335C0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_UPDATENODE_OFFSET UNITYSDK_OFFSET(0xE6337B0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_UPDATESTT_OFFSET UNITYSDK_OFFSET(0xE6339F0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEROUTENODE_OFFSET UNITYSDK_OFFSET(0xE633AE0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SYNCALLROUTENODES_OFFSET UNITYSDK_OFFSET(0xE633D30)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETFUNCTIONISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE634740)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SYNCROUTEINFO_OFFSET UNITYSDK_OFFSET(0xE633540)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE635D70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE635D80)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE635D90)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE635DA0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE635DB0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE635DC0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERANDSECTIONID_OFFSET UNITYSDK_OFFSET(0xE635DD0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBOSSNODE_OFFSET UNITYSDK_OFFSET(0xE635E20)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_SHOWHINT_OFFSET UNITYSDK_OFFSET(0xE635EC0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODEINFO_OFFSET UNITYSDK_OFFSET(0xE635F70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURNODEINFO_OFFSET UNITYSDK_OFFSET(0xE635F80)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURCAMPID_OFFSET UNITYSDK_OFFSET(0xE631B10)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODE_OFFSET UNITYSDK_OFFSET(0xE6318B0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTBATTENODE_OFFSET UNITYSDK_OFFSET(0xE6360E0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTMONSTERNODE_OFFSET UNITYSDK_OFFSET(0xE636310)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_TOTALSECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE6364E0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE636580)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xE6367E0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xE6368F0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GETCHAPTERPROGRESS_OFFSET UNITYSDK_OFFSET(0xE636A00)
#define RPG_CLIENT_GRIDFIGHTSTAGE_ISAFFIXREMOVED_OFFSET UNITYSDK_OFFSET(0xE636A70)
#define RPG_CLIENT_GRIDFIGHTSTAGE_DISTANCE_OFFSET UNITYSDK_OFFSET(0xE636B90)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_AFFIXDATALIST_OFFSET UNITYSDK_OFFSET(0xE6370D0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_GET_CAMPDATALIST_OFFSET UNITYSDK_OFFSET(0xE637350)

namespace RPG::Client {
namespace offsets {
struct GridFightStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68185u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifiedSectionIDs = 0x18u;
    static constexpr ::std::size_t kField_m_PowerfulMonsterStageData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_CurNodeConfigRow = 0x28u;
    static constexpr ::std::size_t kField_m_CurNodeInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BossInfo = 0x38u;
    static constexpr ::std::size_t kField_Route = 0x40u;
    static constexpr ::std::size_t kField_m_NormalMonsterStageData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LevelInfo = 0x50u;
    static constexpr ::std::size_t kField_m_EnemyDifficulty = 0x58u;
    static constexpr ::std::size_t kField_m_MonsterSelectType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ChapterID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_CurEliteBranchOptionPos_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_SectionID_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6328A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMonsterData = 0xE631470u;
    static constexpr ::std::uintptr_t kRva_m_GetCurMonsterLevel = 0xE6317D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBossData = 0xE631910u;
    static constexpr ::std::uintptr_t kRva_SyncEliteBranch = 0xE631BC0u;
    static constexpr ::std::uintptr_t kRva_SyncEnemyDifficulty = 0xE631C20u;
    static constexpr ::std::uintptr_t kRva_UpdateEnemyDifficulty = 0xE631C70u;
    static constexpr ::std::uintptr_t kRva_m_GetDiffSourceValue = 0xE631D70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMonsterDiffAddLv = 0xE631E20u;
    static constexpr ::std::uintptr_t kRva_GetAllDiffAddLv = 0xE631E70u;
    static constexpr ::std::uintptr_t kRva_GetBaseDiffAddLv = 0xE631F00u;
    static constexpr ::std::uintptr_t kRva_GetAllDiffAddLvForBranchPreview = 0xE631FF0u;
    static constexpr ::std::uintptr_t kRva_GetDiffSourceValue = 0xE6320F0u;
    static constexpr ::std::uintptr_t kRva_GetBossDataByChapterID = 0xE6321C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurMonsterStageData = 0xE6323C0u;
    static constexpr ::std::uintptr_t kRva_EditEliteBranch = 0xE6324A0u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleNode = 0xE632600u;
    static constexpr ::std::uintptr_t kRva_get_CurMonsterLevel = 0xE631780u;
    static constexpr ::std::uintptr_t kRva_get_CurMonsterStageData = 0xE6326A0u;
    static constexpr ::std::uintptr_t kRva_get_IsEliteBranchHandled = 0xE632450u;
    static constexpr ::std::uintptr_t kRva_get_CurEliteBranchOptionPos = 0xE6326F0u;
    static constexpr ::std::uintptr_t kRva_set_CurEliteBranchOptionPos = 0xE632700u;
    static constexpr ::std::uintptr_t kRva_get_MonsterSelectType = 0xE632710u;
    static constexpr ::std::uintptr_t kRva_set_MonsterSelectType = 0xE632720u;
    static constexpr ::std::uintptr_t kRva_get_NormalMonsterStageData = 0xE632730u;
    static constexpr ::std::uintptr_t kRva_set_NormalMonsterStageData = 0xE632740u;
    static constexpr ::std::uintptr_t kRva_get_PowerfulMonsterStageData = 0xE632750u;
    static constexpr ::std::uintptr_t kRva_set_PowerfulMonsterStageData = 0xE632760u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyModifyValue = 0xE632770u;
    static constexpr ::std::uintptr_t kRva_get_IsDiffDown = 0xE632850u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE632A60u;
    static constexpr ::std::uintptr_t kRva_OnModifierAdd = 0xE632C70u;
    static constexpr ::std::uintptr_t kRva_OnModifierUpdate = 0xE632E10u;
    static constexpr ::std::uintptr_t kRva_OnModifierRemove = 0xE632F90u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE633110u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE633480u;
    static constexpr ::std::uintptr_t kRva_UpdateAffix = 0xE6335C0u;
    static constexpr ::std::uintptr_t kRva_UpdateNode = 0xE6337B0u;
    static constexpr ::std::uintptr_t kRva_UpdateStt = 0xE6339F0u;
    static constexpr ::std::uintptr_t kRva_UpdateRouteNode = 0xE633AE0u;
    static constexpr ::std::uintptr_t kRva_SyncAllRouteNodes = 0xE633D30u;
    static constexpr ::std::uintptr_t kRva_GetFunctionIsUnlock = 0xE634740u;
    static constexpr ::std::uintptr_t kRva_m_SyncRouteInfo = 0xE633540u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xE635D70u;
    static constexpr ::std::uintptr_t kRva_set_RouteID = 0xE635D80u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xE635D90u;
    static constexpr ::std::uintptr_t kRva_set_ChapterID = 0xE635DA0u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE635DB0u;
    static constexpr ::std::uintptr_t kRva_set_SectionID = 0xE635DC0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterAndSectionID = 0xE635DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsBossNode = 0xE635E20u;
    static constexpr ::std::uintptr_t kRva_get_ShowHint = 0xE635EC0u;
    static constexpr ::std::uintptr_t kRva_get_CurNodeInfo = 0xE635F70u;
    static constexpr ::std::uintptr_t kRva_set_CurNodeInfo = 0xE635F80u;
    static constexpr ::std::uintptr_t kRva_get_CurCampID = 0xE631B10u;
    static constexpr ::std::uintptr_t kRva_get_CurNode = 0xE6318B0u;
    static constexpr ::std::uintptr_t kRva_get_LatestBatteNode = 0xE6360E0u;
    static constexpr ::std::uintptr_t kRva_get_LatestMonsterNode = 0xE636310u;
    static constexpr ::std::uintptr_t kRva_get_TotalSectionCount = 0xE6364E0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE636580u;
    static constexpr ::std::uintptr_t kRva_get_ChapterCount = 0xE6367E0u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialNode = 0xE6368F0u;
    static constexpr ::std::uintptr_t kRva_GetChapterProgress = 0xE636A00u;
    static constexpr ::std::uintptr_t kRva_IsAffixRemoved = 0xE636A70u;
    static constexpr ::std::uintptr_t kRva_Distance = 0xE636B90u;
    static constexpr ::std::uintptr_t kRva_get_AffixDataList = 0xE6370D0u;
    static constexpr ::std::uintptr_t kRva_get_CampDataList = 0xE637350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStage_TypeDefinitionIndex = 68185u;
#pragma pack(push, 1)
class GridFightStage : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightStage__u_u_c;
    using u_u_c_u_DisplayClass104_0 = ::RPG::Client::GridFightStage__u_u_c_u_DisplayClass104_0;
    using u_u_c_u_DisplayClass53_0 = ::RPG::Client::GridFightStage__u_u_c_u_DisplayClass53_0;
    ::Il2CppList<::System::UInt32>* ModifiedSectionIDs; // 0x18
    ::RPG::Client::GridFightMonsterBattleStageData* m_PowerfulMonsterStageData_k_u_BackingField; // 0x20
    ::RPG::GameCore::GridFightStageRouteConfigRow* CurNodeConfigRow; // 0x28
    ::NCKOKDHNJDC* m_CurNodeInfo_k_u_BackingField; // 0x30
    ::KGMCLFHAJNJ* m_BossInfo; // 0x38
    ::RPG::Client::GridFightStageRoute* Route; // 0x40
    ::RPG::Client::GridFightMonsterBattleStageData* m_NormalMonsterStageData_k_u_BackingField; // 0x48
    ::BEEFLEJAOCN* m_LevelInfo; // 0x50
    ::KOMPNJAMLPM* m_EnemyDifficulty; // 0x58
    ::RPG::Client::GridFightStageMonsterSelectType m_MonsterSelectType_k_u_BackingField; // 0x60
    ::System::UInt32 m_ChapterID_k_u_BackingField; // 0x64
    ::System::UInt32 m_CurEliteBranchOptionPos_k_u_BackingField; // 0x68
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x6C
    ::System::UInt32 m_SectionID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6328A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMonsterData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMonsterData { static constexpr ::std::uintptr_t rva = 0xE631470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMonsterData"; using Fn = Fn_m_RefreshMonsterData; };
    ::System::Void m_RefreshMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_REFRESHMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_REFRESHMONSTERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurMonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurMonsterLevel { static constexpr ::std::uintptr_t rva = 0xE6317D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurMonsterLevel"; using Fn = Fn_m_GetCurMonsterLevel; };
    ::System::UInt32 m_GetCurMonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentBossData = ::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentBossData { static constexpr ::std::uintptr_t rva = 0xE631910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBossData"; using Fn = Fn_GetCurrentBossData; };
    ::RPG::Client::GridFightMonsterData* GetCurrentBossData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTBOSSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTBOSSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncEliteBranch = ::System::Void (*)(void*, ::KEPIEGKPFIJ*, const ::MethodInfo*);
    struct Hook_SyncEliteBranch { static constexpr ::std::uintptr_t rva = 0xE631BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEliteBranch"; using Fn = Fn_SyncEliteBranch; };
    ::System::Void SyncEliteBranch(::KEPIEGKPFIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SYNCELITEBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEPIEGKPFIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SYNCELITEBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEnemyDifficulty = ::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*);
    struct Hook_SyncEnemyDifficulty { static constexpr ::std::uintptr_t rva = 0xE631C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEnemyDifficulty"; using Fn = Fn_SyncEnemyDifficulty; };
    ::System::Void SyncEnemyDifficulty(::KOMPNJAMLPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SYNCENEMYDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SYNCENEMYDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEnemyDifficulty = ::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*);
    struct Hook_UpdateEnemyDifficulty { static constexpr ::std::uintptr_t rva = 0xE631C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnemyDifficulty"; using Fn = Fn_UpdateEnemyDifficulty; };
    ::System::Void UpdateEnemyDifficulty(::KOMPNJAMLPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEENEMYDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOMPNJAMLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEENEMYDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDiffSourceValue = ::System::Int32 (*)(void*, ::PLLLNKAPKFD, const ::MethodInfo*);
    struct Hook_m_GetDiffSourceValue { static constexpr ::std::uintptr_t rva = 0xE631D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDiffSourceValue"; using Fn = Fn_m_GetDiffSourceValue; };
    ::System::Int32 m_GetDiffSourceValue(::PLLLNKAPKFD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PLLLNKAPKFD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentMonsterDiffAddLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentMonsterDiffAddLv { static constexpr ::std::uintptr_t rva = 0xE631E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMonsterDiffAddLv"; using Fn = Fn_GetCurrentMonsterDiffAddLv; };
    ::System::UInt32 GetCurrentMonsterDiffAddLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTMONSTERDIFFADDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETCURRENTMONSTERDIFFADDLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDiffAddLv = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDiffAddLv { static constexpr ::std::uintptr_t rva = 0xE631E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDiffAddLv"; using Fn = Fn_GetAllDiffAddLv; };
    ::System::Int32 GetAllDiffAddLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBaseDiffAddLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseDiffAddLv { static constexpr ::std::uintptr_t rva = 0xE631F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseDiffAddLv"; using Fn = Fn_GetBaseDiffAddLv; };
    ::System::UInt32 GetBaseDiffAddLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETBASEDIFFADDLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETBASEDIFFADDLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDiffAddLvForBranchPreview = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllDiffAddLvForBranchPreview { static constexpr ::std::uintptr_t rva = 0xE631FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDiffAddLvForBranchPreview"; using Fn = Fn_GetAllDiffAddLvForBranchPreview; };
    ::System::Int32 GetAllDiffAddLvForBranchPreview(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLVFORBRANCHPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETALLDIFFADDLVFORBRANCHPREVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffSourceValue = ::System::Int32 (*)(void*, ::PLLLNKAPKFD, const ::MethodInfo*);
    struct Hook_GetDiffSourceValue { static constexpr ::std::uintptr_t rva = 0xE6320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffSourceValue"; using Fn = Fn_GetDiffSourceValue; };
    ::System::Int32 GetDiffSourceValue(::PLLLNKAPKFD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PLLLNKAPKFD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETDIFFSOURCEVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBossDataByChapterID = ::RPG::Client::GridFightMonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBossDataByChapterID { static constexpr ::std::uintptr_t rva = 0xE6321C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossDataByChapterID"; using Fn = Fn_GetBossDataByChapterID; };
    ::RPG::Client::GridFightMonsterData* GetBossDataByChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETBOSSDATABYCHAPTERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETBOSSDATABYCHAPTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurMonsterStageData = ::RPG::Client::GridFightMonsterStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCurMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE6323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurMonsterStageData"; using Fn = Fn_m_GetCurMonsterStageData; };
    ::RPG::Client::GridFightMonsterStageData* m_GetCurMonsterStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETCURMONSTERSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EditEliteBranch = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EditEliteBranch { static constexpr ::std::uintptr_t rva = 0xE6324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditEliteBranch"; using Fn = Fn_EditEliteBranch; };
    ::System::Void EditEliteBranch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_EDITELITEBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_EDITELITEBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleNode { static constexpr ::std::uintptr_t rva = 0xE632600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleNode"; using Fn = Fn_get_IsBattleNode; };
    ::System::Boolean get_IsBattleNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBATTLENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBATTLENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMonsterLevel { static constexpr ::std::uintptr_t rva = 0xE631780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMonsterLevel"; using Fn = Fn_get_CurMonsterLevel; };
    ::System::UInt32 get_CurMonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMonsterStageData = ::RPG::Client::GridFightMonsterStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE6326A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMonsterStageData"; using Fn = Fn_get_CurMonsterStageData; };
    ::RPG::Client::GridFightMonsterStageData* get_CurMonsterStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURMONSTERSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEliteBranchHandled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEliteBranchHandled { static constexpr ::std::uintptr_t rva = 0xE632450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEliteBranchHandled"; using Fn = Fn_get_IsEliteBranchHandled; };
    ::System::Boolean get_IsEliteBranchHandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISELITEBRANCHHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISELITEBRANCHHANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurEliteBranchOptionPos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEliteBranchOptionPos { static constexpr ::std::uintptr_t rva = 0xE6326F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEliteBranchOptionPos"; using Fn = Fn_get_CurEliteBranchOptionPos; };
    ::System::UInt32 get_CurEliteBranchOptionPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURELITEBRANCHOPTIONPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURELITEBRANCHOPTIONPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurEliteBranchOptionPos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurEliteBranchOptionPos { static constexpr ::std::uintptr_t rva = 0xE632700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurEliteBranchOptionPos"; using Fn = Fn_set_CurEliteBranchOptionPos; };
    ::System::Void set_CurEliteBranchOptionPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURELITEBRANCHOPTIONPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURELITEBRANCHOPTIONPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterSelectType = ::RPG::Client::GridFightStageMonsterSelectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterSelectType { static constexpr ::std::uintptr_t rva = 0xE632710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterSelectType"; using Fn = Fn_get_MonsterSelectType; };
    ::RPG::Client::GridFightStageMonsterSelectType get_MonsterSelectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_MONSTERSELECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageMonsterSelectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_MONSTERSELECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterSelectType = ::System::Void (*)(void*, ::RPG::Client::GridFightStageMonsterSelectType, const ::MethodInfo*);
    struct Hook_set_MonsterSelectType { static constexpr ::std::uintptr_t rva = 0xE632720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterSelectType"; using Fn = Fn_set_MonsterSelectType; };
    ::System::Void set_MonsterSelectType(::RPG::Client::GridFightStageMonsterSelectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_MONSTERSELECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightStageMonsterSelectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_MONSTERSELECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalMonsterStageData = ::RPG::Client::GridFightMonsterBattleStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE632730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalMonsterStageData"; using Fn = Fn_get_NormalMonsterStageData; };
    ::RPG::Client::GridFightMonsterBattleStageData* get_NormalMonsterStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_NORMALMONSTERSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterBattleStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_NORMALMONSTERSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalMonsterStageData = ::System::Void (*)(void*, ::RPG::Client::GridFightMonsterBattleStageData*, const ::MethodInfo*);
    struct Hook_set_NormalMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE632740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalMonsterStageData"; using Fn = Fn_set_NormalMonsterStageData; };
    ::System::Void set_NormalMonsterStageData(::RPG::Client::GridFightMonsterBattleStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_NORMALMONSTERSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightMonsterBattleStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_NORMALMONSTERSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerfulMonsterStageData = ::RPG::Client::GridFightMonsterBattleStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerfulMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE632750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerfulMonsterStageData"; using Fn = Fn_get_PowerfulMonsterStageData; };
    ::RPG::Client::GridFightMonsterBattleStageData* get_PowerfulMonsterStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_POWERFULMONSTERSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterBattleStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_POWERFULMONSTERSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerfulMonsterStageData = ::System::Void (*)(void*, ::RPG::Client::GridFightMonsterBattleStageData*, const ::MethodInfo*);
    struct Hook_set_PowerfulMonsterStageData { static constexpr ::std::uintptr_t rva = 0xE632760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerfulMonsterStageData"; using Fn = Fn_set_PowerfulMonsterStageData; };
    ::System::Void set_PowerfulMonsterStageData(::RPG::Client::GridFightMonsterBattleStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_POWERFULMONSTERSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightMonsterBattleStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_POWERFULMONSTERSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyModifyValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyModifyValue { static constexpr ::std::uintptr_t rva = 0xE632770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyModifyValue"; using Fn = Fn_get_DifficultyModifyValue; };
    ::System::Int32 get_DifficultyModifyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_DIFFICULTYMODIFYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_DIFFICULTYMODIFYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDiffDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiffDown { static constexpr ::std::uintptr_t rva = 0xE632850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiffDown"; using Fn = Fn_get_IsDiffDown; };
    ::System::Boolean get_IsDiffDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISDIFFDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISDIFFDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE632A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierAdd = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE632C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierAdd"; using Fn = Fn_OnModifierAdd; };
    ::System::Void OnModifierAdd(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierUpdate = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE632E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierUpdate"; using Fn = Fn_OnModifierUpdate; };
    ::System::Void OnModifierUpdate(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierRemove = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE632F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierRemove"; using Fn = Fn_OnModifierRemove; };
    ::System::Void OnModifierRemove(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE633110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE633480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAffix = ::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook_UpdateAffix { static constexpr ::std::uintptr_t rva = 0xE6335C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAffix"; using Fn = Fn_UpdateAffix; };
    ::System::Void UpdateAffix(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEAFFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEAFFIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateNode = ::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*);
    struct Hook_UpdateNode { static constexpr ::std::uintptr_t rva = 0xE6337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNode"; using Fn = Fn_UpdateNode; };
    ::System::Void UpdateNode(::AINFNFIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_UPDATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_UPDATENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStt = ::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*);
    struct Hook_UpdateStt { static constexpr ::std::uintptr_t rva = 0xE6339F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStt"; using Fn = Fn_UpdateStt; };
    ::System::Void UpdateStt(::LHLMPOHKPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_UPDATESTT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_UPDATESTT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRouteNode = ::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*);
    struct Hook_UpdateRouteNode { static constexpr ::std::uintptr_t rva = 0xE633AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRouteNode"; using Fn = Fn_UpdateRouteNode; };
    ::System::Void UpdateRouteNode(::BAAGMMIDHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEROUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_UPDATEROUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAllRouteNodes = ::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*);
    struct Hook_SyncAllRouteNodes { static constexpr ::std::uintptr_t rva = 0xE633D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllRouteNodes"; using Fn = Fn_SyncAllRouteNodes; };
    ::System::Void SyncAllRouteNodes(::LAIKGBIIFIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SYNCALLROUTENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SYNCALLROUTENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFunctionIsUnlock = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightFunctionNodeType, const ::MethodInfo*);
    struct Hook_GetFunctionIsUnlock { static constexpr ::std::uintptr_t rva = 0xE634740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFunctionIsUnlock"; using Fn = Fn_GetFunctionIsUnlock; };
    ::System::Boolean GetFunctionIsUnlock(::RPG::GameCore::GridFightFunctionNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETFUNCTIONISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightFunctionNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETFUNCTIONISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRouteInfo = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_m_SyncRouteInfo { static constexpr ::std::uintptr_t rva = 0xE633540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRouteInfo"; using Fn = Fn_m_SyncRouteInfo; };
    ::System::Void m_SyncRouteInfo(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SYNCROUTEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SYNCROUTEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xE635D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteID { static constexpr ::std::uintptr_t rva = 0xE635D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteID"; using Fn = Fn_set_RouteID; };
    ::System::Void set_RouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xE635D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChapterID { static constexpr ::std::uintptr_t rva = 0xE635DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterID"; using Fn = Fn_set_ChapterID; };
    ::System::Void set_ChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_CHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_CHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE635DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::UInt32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SectionID { static constexpr ::std::uintptr_t rva = 0xE635DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionID"; using Fn = Fn_set_SectionID; };
    ::System::Void set_SectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_SECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_SECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterAndSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterAndSectionID { static constexpr ::std::uintptr_t rva = 0xE635DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterAndSectionID"; using Fn = Fn_get_ChapterAndSectionID; };
    ::System::UInt32 get_ChapterAndSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERANDSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERANDSECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBossNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossNode { static constexpr ::std::uintptr_t rva = 0xE635E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossNode"; using Fn = Fn_get_IsBossNode; };
    ::System::Boolean get_IsBossNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBOSSNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISBOSSNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHint { static constexpr ::std::uintptr_t rva = 0xE635EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHint"; using Fn = Fn_get_ShowHint; };
    ::System::Boolean get_ShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_SHOWHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_SHOWHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurNodeInfo = ::NCKOKDHNJDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNodeInfo { static constexpr ::std::uintptr_t rva = 0xE635F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNodeInfo"; using Fn = Fn_get_CurNodeInfo; };
    ::NCKOKDHNJDC* get_CurNodeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCKOKDHNJDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurNodeInfo = ::System::Void (*)(void*, ::NCKOKDHNJDC*, const ::MethodInfo*);
    struct Hook_set_CurNodeInfo { static constexpr ::std::uintptr_t rva = 0xE635F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurNodeInfo"; using Fn = Fn_set_CurNodeInfo; };
    ::System::Void set_CurNodeInfo(::NCKOKDHNJDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURNODEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCKOKDHNJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_SET_CURNODEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCampID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCampID { static constexpr ::std::uintptr_t rva = 0xE631B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCampID"; using Fn = Fn_get_CurCampID; };
    ::Il2CppObject* get_CurCampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURCAMPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURCAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurNode = ::RPG::Client::GridFightStageNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNode { static constexpr ::std::uintptr_t rva = 0xE6318B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNode"; using Fn = Fn_get_CurNode; };
    ::RPG::Client::GridFightStageNode* get_CurNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CURNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestBatteNode = ::RPG::Client::IGridFightStageNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestBatteNode { static constexpr ::std::uintptr_t rva = 0xE6360E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestBatteNode"; using Fn = Fn_get_LatestBatteNode; };
    ::RPG::Client::IGridFightStageNode* get_LatestBatteNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTBATTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightStageNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTBATTENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestMonsterNode = ::RPG::Client::IGridFightStageNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestMonsterNode { static constexpr ::std::uintptr_t rva = 0xE636310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestMonsterNode"; using Fn = Fn_get_LatestMonsterNode; };
    ::RPG::Client::IGridFightStageNode* get_LatestMonsterNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTMONSTERNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightStageNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_LATESTMONSTERNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalSectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSectionCount { static constexpr ::std::uintptr_t rva = 0xE6364E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSectionCount"; using Fn = Fn_get_TotalSectionCount; };
    ::System::Int32 get_TotalSectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_TOTALSECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_TOTALSECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE636580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterCount { static constexpr ::std::uintptr_t rva = 0xE6367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterCount"; using Fn = Fn_get_ChapterCount; };
    ::System::Int32 get_ChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTutorialNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialNode { static constexpr ::std::uintptr_t rva = 0xE6368F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialNode"; using Fn = Fn_get_IsTutorialNode; };
    ::System::Boolean get_IsTutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISTUTORIALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_ISTUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChapterProgress = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChapterProgress { static constexpr ::std::uintptr_t rva = 0xE636A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterProgress"; using Fn = Fn_GetChapterProgress; };
    ::System::Single GetChapterProgress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GETCHAPTERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GETCHAPTERPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAffixRemoved = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAffixRemoved { static constexpr ::std::uintptr_t rva = 0xE636A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAffixRemoved"; using Fn = Fn_IsAffixRemoved; };
    ::System::Boolean IsAffixRemoved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_ISAFFIXREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_ISAFFIXREMOVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distance = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightStageNode*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0xE636B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    ::System::UInt32 Distance(::RPG::Client::GridFightStageNode* a1, ::RPG::Client::GridFightStageNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightStageNode*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_DISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AffixDataList = ::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixDataList { static constexpr ::std::uintptr_t rva = 0xE6370D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixDataList"; using Fn = Fn_get_AffixDataList; };
    ::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* get_AffixDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_AFFIXDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterAffixConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_AFFIXDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampDataList = ::Il2CppList<::RPG::Client::GridFightMonsterCampConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampDataList { static constexpr ::std::uintptr_t rva = 0xE637350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampDataList"; using Fn = Fn_get_CampDataList; };
    ::Il2CppList<::RPG::Client::GridFightMonsterCampConfig*>* get_CampDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_GET_CAMPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterCampConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_GET_CAMPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStage) == 0x78, "GridFightStage size mismatch");
static_assert(offsetof(GridFightStage, ModifiedSectionIDs) == 0x18, "GridFightStage.ModifiedSectionIDs offset mismatch");
static_assert(offsetof(GridFightStage, m_PowerfulMonsterStageData_k_u_BackingField) == 0x20, "GridFightStage.m_PowerfulMonsterStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, CurNodeConfigRow) == 0x28, "GridFightStage.CurNodeConfigRow offset mismatch");
static_assert(offsetof(GridFightStage, m_CurNodeInfo_k_u_BackingField) == 0x30, "GridFightStage.m_CurNodeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_BossInfo) == 0x38, "GridFightStage.m_BossInfo offset mismatch");
static_assert(offsetof(GridFightStage, Route) == 0x40, "GridFightStage.Route offset mismatch");
static_assert(offsetof(GridFightStage, m_NormalMonsterStageData_k_u_BackingField) == 0x48, "GridFightStage.m_NormalMonsterStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_LevelInfo) == 0x50, "GridFightStage.m_LevelInfo offset mismatch");
static_assert(offsetof(GridFightStage, m_EnemyDifficulty) == 0x58, "GridFightStage.m_EnemyDifficulty offset mismatch");
static_assert(offsetof(GridFightStage, m_MonsterSelectType_k_u_BackingField) == 0x60, "GridFightStage.m_MonsterSelectType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_ChapterID_k_u_BackingField) == 0x64, "GridFightStage.m_ChapterID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_CurEliteBranchOptionPos_k_u_BackingField) == 0x68, "GridFightStage.m_CurEliteBranchOptionPos_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_RouteID_k_u_BackingField) == 0x6C, "GridFightStage.m_RouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightStage, m_SectionID_k_u_BackingField) == 0x70, "GridFightStage.m_SectionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
