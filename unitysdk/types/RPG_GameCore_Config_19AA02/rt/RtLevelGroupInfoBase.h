#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GraphicQuality.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupSaveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ho/HoYoGroupType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ho/HoyoGroupStreamingTemplateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGroupLoadSide.h"

#define RPG_GAMECORE_RTLEVELGROUPINFOBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB197E0)
#define RPG_GAMECORE_RTLEVELGROUPINFOBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB19800)
#define RPG_GAMECORE_RTLEVELGROUPINFOBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB199C0)

namespace RPG::GameCore {
namespace offsets {
struct RtLevelGroupInfoBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18130u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupName = 0x10u;
    static constexpr ::std::size_t kField_Category = 0x18u;
    static constexpr ::std::size_t kField_ConfigPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_LevelGraph = 0x28u;
    static constexpr ::std::size_t kField_AreaAnchorName = 0x30u;
    static constexpr ::std::size_t kField_SaveType = 0x38u;
    static constexpr ::std::size_t kField_LoadCondition = 0x40u;
    static constexpr ::std::size_t kField_UnloadCondition = 0x48u;
    static constexpr ::std::size_t kField_ForceUnloadCondition = 0x50u;
    static constexpr ::std::size_t kField_SavedValueCondition = 0x58u;
    static constexpr ::std::size_t kField_SystemUnlockCondition = 0x60u;
    static constexpr ::std::size_t kField_AtmosphereCondition = 0x68u;
    static constexpr ::std::size_t kField_UseCustomSaveData = 0x70u;
    static constexpr ::std::size_t kField_IsPendedLoad = 0x71u;
    static constexpr ::std::size_t kField_IsPendedUnload = 0x72u;
    static constexpr ::std::size_t kField_LoadSide = 0x74u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x78u;
    static constexpr ::std::size_t kField_OwnerMainMissionID = 0x7Cu;
    static constexpr ::std::size_t kField_AirlineInitPrefabPaths = 0x80u;
    static constexpr ::std::size_t kField_RandomInit = 0x88u;
    static constexpr ::std::size_t kField_GroupStateList = 0x90u;
    static constexpr ::std::size_t kField_GroupPropertyMap = 0x98u;
    static constexpr ::std::size_t kField_GroupRefreshID = 0xA0u;
    static constexpr ::std::size_t kField_ValueSource = 0xA8u;
    static constexpr ::std::size_t kField_ConflictIDList = 0xB0u;
    static constexpr ::std::size_t kField_IsHoyoGroup = 0xB8u;
    static constexpr ::std::size_t kField_HoYoGroupType = 0xBCu;
    static constexpr ::std::size_t kField_StreamingTemplateType = 0xC0u;
    static constexpr ::std::size_t kField_HoyoGroupLowestLoadPlatformQuality = 0xC4u;
    static constexpr ::std::size_t kField_ConflictWhiteList = 0xC8u;
    static constexpr ::std::size_t kField_EnableGroupAI = 0xD0u;
    static constexpr ::std::size_t kField_TagContainer = 0xD8u;
    static constexpr ::std::size_t kField_IsSaveNeedMergeBack = 0xE0u;
    static constexpr ::std::size_t kField_AnchorList = 0xE8u;
    static constexpr ::std::size_t kField_MonsterList = 0xF0u;
    static constexpr ::std::size_t kField_PropList = 0xF8u;
    static constexpr ::std::size_t kField_DistrictList = 0x100u;
    static constexpr ::std::size_t kField_WaypointList = 0x108u;
    static constexpr ::std::size_t kField_PathwayList = 0x110u;
    static constexpr ::std::size_t kField_BattleAreaList = 0x118u;
    static constexpr ::std::size_t kField_NPCList = 0x120u;
    static constexpr ::std::size_t kField_CrowdList = 0x128u;
    static constexpr ::std::size_t kField_PedestrianList = 0x130u;
    static constexpr ::std::size_t kField_PedestrianV2List = 0x138u;
    static constexpr ::std::size_t kField_AudienceList = 0x140u;
    static constexpr ::std::size_t kField_SmartObjectList = 0x148u;
    static constexpr ::std::size_t kField_CurveList = 0x150u;
    static constexpr ::std::size_t kField_LittleGameList = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB197E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB19800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB199C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtLevelGroupInfoBase_TypeDefinitionIndex = 18130u;
#pragma pack(push, 1)
class RtLevelGroupInfoBase : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* GroupName; // 0x10
    ::RPG::GameCore::GroupCategory Category; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* ConfigPrefabPath; // 0x20
    ::System::String* LevelGraph; // 0x28
    ::System::String* AreaAnchorName; // 0x30
    ::RPG::GameCore::GroupSaveType SaveType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::LevelGroupMissionConditionSet* LoadCondition; // 0x40
    ::RPG::GameCore::LevelGroupMissionConditionSet* UnloadCondition; // 0x48
    ::RPG::GameCore::LevelGroupMissionConditionSet* ForceUnloadCondition; // 0x50
    ::RPG::GameCore::LevelGroupSavedValueConditionSet* SavedValueCondition; // 0x58
    ::RPG::GameCore::LevelGroupSystemUnlockConditionSet* SystemUnlockCondition; // 0x60
    ::RPG::GameCore::LevelGroupAtmosphereLoadConditionSet* AtmosphereCondition; // 0x68
    ::System::Boolean UseCustomSaveData; // 0x70
    ::System::Boolean IsPendedLoad; // 0x71
    ::System::Boolean IsPendedUnload; // 0x72
    ::std::uint8_t _pad_0x73[0x1];
    ::RPG::GameCore::LevelGroupLoadSide LoadSide; // 0x74
    ::System::Boolean LoadOnInitial; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::UInt32 OwnerMainMissionID; // 0x7C
    ::Il2CppArray<::System::String*>* AirlineInitPrefabPaths; // 0x80
    ::RPG::GameCore::LevelGroupRandomInitInfo* RandomInit; // 0x88
    ::Il2CppArray<::RPG::GameCore::GroupState*>* GroupStateList; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GroupPropertyConfig*>* GroupPropertyMap; // 0x98
    ::System::UInt32 GroupRefreshID; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0xA8
    ::Il2CppArray<::System::UInt32>* ConflictIDList; // 0xB0
    ::System::Boolean IsHoyoGroup; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::RPG::GameCore::HoYoGroupType HoYoGroupType; // 0xBC
    ::RPG::GameCore::HoyoGroupStreamingTemplateType StreamingTemplateType; // 0xC0
    ::RPG::GameCore::GraphicQuality HoyoGroupLowestLoadPlatformQuality; // 0xC4
    ::Il2CppArray<::System::UInt32>* ConflictWhiteList; // 0xC8
    ::System::Boolean EnableGroupAI; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0xD8
    ::System::Boolean IsSaveNeedMergeBack; // 0xE0
    ::std::uint8_t _pad_0xE1[0x7];
    ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>* AnchorList; // 0xE8
    ::Il2CppArray<::RPG::GameCore::LevelMonsterInfo*>* MonsterList; // 0xF0
    ::Il2CppArray<::RPG::GameCore::LevelPropInfo*>* PropList; // 0xF8
    ::Il2CppArray<::RPG::GameCore::LevelDistrictInfo*>* DistrictList; // 0x100
    ::Il2CppArray<::RPG::GameCore::LevelWaypointInfo*>* WaypointList; // 0x108
    ::Il2CppArray<::RPG::GameCore::LevelPathwayInfo*>* PathwayList; // 0x110
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* BattleAreaList; // 0x118
    ::Il2CppArray<::RPG::GameCore::LevelNPCInfo*>* NPCList; // 0x120
    ::Il2CppArray<::RPG::GameCore::LevelCrowdInfo*>* CrowdList; // 0x128
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* PedestrianList; // 0x130
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* PedestrianV2List; // 0x138
    ::Il2CppArray<::RPG::GameCore::LevelAudienceInfo*>* AudienceList; // 0x140
    ::Il2CppArray<::RPG::GameCore::LevelSmartObjectInfo*>* SmartObjectList; // 0x148
    ::Il2CppArray<::RPG::GameCore::LevelCurveInfo*>* CurveList; // 0x150
    ::Il2CppArray<::RPG::GameCore::LevelLittleGameInfo*>* LittleGameList; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELGROUPINFOBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELGROUPINFOBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInfoBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB19800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLevelGroupInfoBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELGROUPINFOBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInfoBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELGROUPINFOBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInfoBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB199C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLevelGroupInfoBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELGROUPINFOBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInfoBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELGROUPINFOBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtLevelGroupInfoBase) == 0x160, "RtLevelGroupInfoBase size mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, GroupName) == 0x10, "RtLevelGroupInfoBase.GroupName offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, Category) == 0x18, "RtLevelGroupInfoBase.Category offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, ConfigPrefabPath) == 0x20, "RtLevelGroupInfoBase.ConfigPrefabPath offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, LevelGraph) == 0x28, "RtLevelGroupInfoBase.LevelGraph offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, AreaAnchorName) == 0x30, "RtLevelGroupInfoBase.AreaAnchorName offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, SaveType) == 0x38, "RtLevelGroupInfoBase.SaveType offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, LoadCondition) == 0x40, "RtLevelGroupInfoBase.LoadCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, UnloadCondition) == 0x48, "RtLevelGroupInfoBase.UnloadCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, ForceUnloadCondition) == 0x50, "RtLevelGroupInfoBase.ForceUnloadCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, SavedValueCondition) == 0x58, "RtLevelGroupInfoBase.SavedValueCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, SystemUnlockCondition) == 0x60, "RtLevelGroupInfoBase.SystemUnlockCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, AtmosphereCondition) == 0x68, "RtLevelGroupInfoBase.AtmosphereCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, UseCustomSaveData) == 0x70, "RtLevelGroupInfoBase.UseCustomSaveData offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, IsPendedLoad) == 0x71, "RtLevelGroupInfoBase.IsPendedLoad offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, IsPendedUnload) == 0x72, "RtLevelGroupInfoBase.IsPendedUnload offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, LoadSide) == 0x74, "RtLevelGroupInfoBase.LoadSide offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, LoadOnInitial) == 0x78, "RtLevelGroupInfoBase.LoadOnInitial offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, OwnerMainMissionID) == 0x7C, "RtLevelGroupInfoBase.OwnerMainMissionID offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, AirlineInitPrefabPaths) == 0x80, "RtLevelGroupInfoBase.AirlineInitPrefabPaths offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, RandomInit) == 0x88, "RtLevelGroupInfoBase.RandomInit offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, GroupStateList) == 0x90, "RtLevelGroupInfoBase.GroupStateList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, GroupPropertyMap) == 0x98, "RtLevelGroupInfoBase.GroupPropertyMap offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, GroupRefreshID) == 0xA0, "RtLevelGroupInfoBase.GroupRefreshID offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, ValueSource) == 0xA8, "RtLevelGroupInfoBase.ValueSource offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, ConflictIDList) == 0xB0, "RtLevelGroupInfoBase.ConflictIDList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, IsHoyoGroup) == 0xB8, "RtLevelGroupInfoBase.IsHoyoGroup offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, HoYoGroupType) == 0xBC, "RtLevelGroupInfoBase.HoYoGroupType offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, StreamingTemplateType) == 0xC0, "RtLevelGroupInfoBase.StreamingTemplateType offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, HoyoGroupLowestLoadPlatformQuality) == 0xC4, "RtLevelGroupInfoBase.HoyoGroupLowestLoadPlatformQuality offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, ConflictWhiteList) == 0xC8, "RtLevelGroupInfoBase.ConflictWhiteList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, EnableGroupAI) == 0xD0, "RtLevelGroupInfoBase.EnableGroupAI offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, TagContainer) == 0xD8, "RtLevelGroupInfoBase.TagContainer offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, IsSaveNeedMergeBack) == 0xE0, "RtLevelGroupInfoBase.IsSaveNeedMergeBack offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, AnchorList) == 0xE8, "RtLevelGroupInfoBase.AnchorList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, MonsterList) == 0xF0, "RtLevelGroupInfoBase.MonsterList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, PropList) == 0xF8, "RtLevelGroupInfoBase.PropList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, DistrictList) == 0x100, "RtLevelGroupInfoBase.DistrictList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, WaypointList) == 0x108, "RtLevelGroupInfoBase.WaypointList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, PathwayList) == 0x110, "RtLevelGroupInfoBase.PathwayList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, BattleAreaList) == 0x118, "RtLevelGroupInfoBase.BattleAreaList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, NPCList) == 0x120, "RtLevelGroupInfoBase.NPCList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, CrowdList) == 0x128, "RtLevelGroupInfoBase.CrowdList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, PedestrianList) == 0x130, "RtLevelGroupInfoBase.PedestrianList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, PedestrianV2List) == 0x138, "RtLevelGroupInfoBase.PedestrianV2List offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, AudienceList) == 0x140, "RtLevelGroupInfoBase.AudienceList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, SmartObjectList) == 0x148, "RtLevelGroupInfoBase.SmartObjectList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, CurveList) == 0x150, "RtLevelGroupInfoBase.CurveList offset mismatch");
static_assert(offsetof(RtLevelGroupInfoBase, LittleGameList) == 0x158, "RtLevelGroupInfoBase.LittleGameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
