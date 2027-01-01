#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_GAMECORE_ENTITYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFAB4020)
#define RPG_GAMECORE_ENTITYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAB9D40)
#define RPG_GAMECORE_ENTITYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFAB43D0)
#define RPG_GAMECORE_ENTITYMANAGER_SETUPBUILDINENTITY_OFFSET UNITYSDK_OFFSET(0xFAB45E0)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFAB5C60)
#define RPG_GAMECORE_ENTITYMANAGER_GETTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5CF0)
#define RPG_GAMECORE_ENTITYMANAGER_GETENEMYTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5D60)
#define RPG_GAMECORE_ENTITYMANAGER_GETLIGHTTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5E20)
#define RPG_GAMECORE_ENTITYMANAGER_GETDARKTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5E80)
#define RPG_GAMECORE_ENTITYMANAGER_GETUNIQUESNAPSHOTBYOWNERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFAB5EE0)
#define RPG_GAMECORE_ENTITYMANAGER_REGISTERUNIQUENAMEENTITY_OFFSET UNITYSDK_OFFSET(0xFAB5F70)
#define RPG_GAMECORE_ENTITYMANAGER_CLEARENTITYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFAB6530)
#define RPG_GAMECORE_ENTITYMANAGER_UNREGISTERUNIQUENAMEENTITY_OFFSET UNITYSDK_OFFSET(0xFAB6770)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYUNIQUENAMES_OFFSET UNITYSDK_OFFSET(0xFAB6AB0)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFAB6B50)
#define RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB6D30)
#define RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB6DC0)
#define RPG_GAMECORE_ENTITYMANAGER_FINDENTITIESBYGROUPID_OFFSET UNITYSDK_OFFSET(0xFAB6E50)
#define RPG_GAMECORE_ENTITYMANAGER_REGISTERSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB6F00)
#define RPG_GAMECORE_ENTITYMANAGER_UNREGISTERSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB6FA0)
#define RPG_GAMECORE_ENTITYMANAGER_REGISTERGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB7060)
#define RPG_GAMECORE_ENTITYMANAGER_UNREGISTERGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xFAB7160)
#define RPG_GAMECORE_ENTITYMANAGER_PAUSEALLENTITYBYTEAMTYPE_OFFSET UNITYSDK_OFFSET(0xFAB7270)
#define RPG_GAMECORE_ENTITYMANAGER_ONCREATENEWENTITYPROCESSGLOBALTIMESCALELOCK_OFFSET UNITYSDK_OFFSET(0xFAB7880)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYSUMMONER_OFFSET UNITYSDK_OFFSET(0xFAB7A60)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB7AE0)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYFOLLOWEDBE_OFFSET UNITYSDK_OFFSET(0xFAB7F00)
#define RPG_GAMECORE_ENTITYMANAGER_GETENTITYTRANSMITVISIBILITYTARGETS_OFFSET UNITYSDK_OFFSET(0xFAB81A0)
#define RPG_GAMECORE_ENTITYMANAGER_REFRESHVIEWMODESELECTEDENTITY_OFFSET UNITYSDK_OFFSET(0xFAB8740)
#define RPG_GAMECORE_ENTITYMANAGER_REFRESHUNCREATEDSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB8E40)
#define RPG_GAMECORE_ENTITYMANAGER_ENTERVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFAB91F0)
#define RPG_GAMECORE_ENTITYMANAGER_EXISTVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFAB9280)
#define RPG_GAMECORE_ENTITYMANAGER_GETALLENITYDICTIONARY_OFFSET UNITYSDK_OFFSET(0xFAB9560)
#define RPG_GAMECORE_ENTITYMANAGER_GETALLUNIQUENAMEDENTITYDICTIONARY_OFFSET UNITYSDK_OFFSET(0xFAB95B0)
#define RPG_GAMECORE_ENTITYMANAGER_ADDTOMANANGER_OFFSET UNITYSDK_OFFSET(0xFAB95F0)
#define RPG_GAMECORE_ENTITYMANAGER_REMOVEFROMMANAGER_OFFSET UNITYSDK_OFFSET(0xFAB9800)
#define RPG_GAMECORE_ENTITYMANAGER_ADDTOUNIQUESNAPSHOTMAP_OFFSET UNITYSDK_OFFSET(0xFAB9990)
#define RPG_GAMECORE_ENTITYMANAGER_PROCESSENTITYTEAMCHANGE_OFFSET UNITYSDK_OFFSET(0xFAB9A60)
#define RPG_GAMECORE_ENTITYMANAGER_GET_LEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9B90)
#define RPG_GAMECORE_ENTITYMANAGER_SET_LEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9BA0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_OWNERWORLDREF_OFFSET UNITYSDK_OFFSET(0xFAB9BB0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_ENTITYGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9BC0)
#define RPG_GAMECORE_ENTITYMANAGER_SET_ENTITYGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9BD0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_GROUPGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9BE0)
#define RPG_GAMECORE_ENTITYMANAGER_SET_GROUPGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9BF0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_PLAYERGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C00)
#define RPG_GAMECORE_ENTITYMANAGER_SET_PLAYERGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C10)
#define RPG_GAMECORE_ENTITYMANAGER_GET_PERFORMANCEGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C20)
#define RPG_GAMECORE_ENTITYMANAGER_SET_PERFORMANCEGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C30)
#define RPG_GAMECORE_ENTITYMANAGER_GET_LITTLEGAMEGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C40)
#define RPG_GAMECORE_ENTITYMANAGER_SET_LITTLEGAMEGOROOT_OFFSET UNITYSDK_OFFSET(0xFAB9C50)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUIWILLSELECTENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9C60)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUIWILLSELECTENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9C70)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9C80)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9C90)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9CA0)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9CB0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB9CC0)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB9CD0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB9CE0)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET UNITYSDK_OFFSET(0xFAB9CF0)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET UNITYSDK_OFFSET(0xFAB9D00)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET UNITYSDK_OFFSET(0xFAB9D10)
#define RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9D20)
#define RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET UNITYSDK_OFFSET(0xFAB9D30)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYALLENTITES_OFFSET UNITYSDK_OFFSET(0xFAB9E50)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET UNITYSDK_OFFSET(0xFAAFDD0)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESVIEWMODESORT_OFFSET UNITYSDK_OFFSET(0xFABA520)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET_2 UNITYSDK_OFFSET(0xFABA670)
#define RPG_GAMECORE_ENTITYMANAGER_FINDFIRSTENTITY_OFFSET UNITYSDK_OFFSET(0xFABA770)
#define RPG_GAMECORE_ENTITYMANAGER_CONTAINSENTITY_OFFSET UNITYSDK_OFFSET(0xFABA7F0)
#define RPG_GAMECORE_ENTITYMANAGER_CALCENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0xFABA880)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xFABA930)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0xFABAAC0)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHANYCOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0xFABAC80)
#define RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESIMPL_OFFSET UNITYSDK_OFFSET(0xFABA090)
#define RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xFABAE40)
#define RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0xFABAF20)
#define RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASANYCOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0xFABB060)

namespace RPG::GameCore {
namespace offsets {
struct EntityManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58911u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerWorldRef = 0x10u;
    static constexpr ::std::size_t kField_m_DataViewUISelectFadeOutSummonerEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DataViewUILeaveSummonerOfUncreatedServant_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupGORoot_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PerformanceGORoot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SnapshotEntityMap = 0x38u;
    static constexpr ::std::size_t kField_m_DataViewUISelectSummonerOfUncreatedServant_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AllTeamEntity = 0x48u;
    static constexpr ::std::size_t kField_m_DataViewUIWillSelectEntity_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LittleGameGORoot_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ServerEntityIDToEntityDict = 0x60u;
    static constexpr ::std::size_t kField_m_UniqueNamedEntityDictionary = 0x68u;
    static constexpr ::std::size_t kField_m_AllTeamEntityList = 0x70u;
    static constexpr ::std::size_t kField_m_PauseEntityTimeSlowIndexDic = 0x78u;
    static constexpr ::std::size_t kField_m_EntityUniqueNameDict = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerGORoot_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_DataViewUISelectFadeInEntity_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_EntityGORoot_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_AllEntityDictionary = 0xA0u;
    static constexpr ::std::size_t kField_m_DataViewUISelectFadeOutEntity_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_LevelEntity_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_DataViewUISelectFadeInFollowEntities_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_ProcessEntityTeamChangeDelg = 0xC0u;
    static constexpr ::std::size_t kField_m_GroupEntityIDToEntityDict = 0xC8u;
    static constexpr ::std::size_t kField_m_UseUniqueSnapshot = 0xD0u;
    static constexpr ::std::uint32_t kStatic_m_CheckEntityHasComponentTypeHandleDelg = 0x31C60u;
    static constexpr ::std::uint32_t kStatic_m_CheckEntityHasAnyComponentTypeHandlesDelg = 0x31C68u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerUniqueName = 0x31C70u;
    static constexpr ::std::uint32_t kStatic_m_CheckEntityInTeamFormationDelg = 0x31C78u;
    static constexpr ::std::uint32_t kStatic_m_CheckEntityHasComponentTypeHandlesDelg = 0x31C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAB4020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAB9D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFAB43D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetupBuildInEntity = 0xFAB45E0u;
    static constexpr ::std::uintptr_t kRva_GetEntityByRuntimeID = 0xFAB5C60u;
    static constexpr ::std::uintptr_t kRva_GetTeamEntity = 0xFAB5CF0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyTeamEntity = 0xFAB5D60u;
    static constexpr ::std::uintptr_t kRva_GetLightTeamEntity = 0xFAB5E20u;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamEntity = 0xFAB5E80u;
    static constexpr ::std::uintptr_t kRva_GetUniqueSnapshotByOwnerRuntimeID = 0xFAB5EE0u;
    static constexpr ::std::uintptr_t kRva_RegisterUniqueNameEntity = 0xFAB5F70u;
    static constexpr ::std::uintptr_t kRva_ClearEntityUniqueName = 0xFAB6530u;
    static constexpr ::std::uintptr_t kRva_UnregisterUniqueNameEntity = 0xFAB6770u;
    static constexpr ::std::uintptr_t kRva_GetEntityUniqueNames = 0xFAB6AB0u;
    static constexpr ::std::uintptr_t kRva_GetEntityByUniqueName = 0xFAB6B50u;
    static constexpr ::std::uintptr_t kRva_FindEntityByServerEntityID = 0xFAB6D30u;
    static constexpr ::std::uintptr_t kRva_FindEntityByGroupEntityID = 0xFAB6DC0u;
    static constexpr ::std::uintptr_t kRva_FindEntitiesByGroupID = 0xFAB6E50u;
    static constexpr ::std::uintptr_t kRva_RegisterServerEntityID = 0xFAB6F00u;
    static constexpr ::std::uintptr_t kRva_UnregisterServerEntityID = 0xFAB6FA0u;
    static constexpr ::std::uintptr_t kRva_RegisterGroupEntityID = 0xFAB7060u;
    static constexpr ::std::uintptr_t kRva_UnregisterGroupEntityID = 0xFAB7160u;
    static constexpr ::std::uintptr_t kRva_PauseAllEntityByTeamType = 0xFAB7270u;
    static constexpr ::std::uintptr_t kRva_OnCreateNewEntityProcessGlobalTimescaleLock = 0xFAB7880u;
    static constexpr ::std::uintptr_t kRva_m_GetEntitySummoner = 0xFAB7A60u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityServant = 0xFAB7AE0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityFollowedBE = 0xFAB7F00u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityTransmitVisibilityTargets = 0xFAB81A0u;
    static constexpr ::std::uintptr_t kRva_RefreshViewModeSelectedEntity = 0xFAB8740u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUncreatedServant = 0xFAB8E40u;
    static constexpr ::std::uintptr_t kRva_EnterViewMode = 0xFAB91F0u;
    static constexpr ::std::uintptr_t kRva_ExistViewMode = 0xFAB9280u;
    static constexpr ::std::uintptr_t kRva_GetAllEnityDictionary = 0xFAB9560u;
    static constexpr ::std::uintptr_t kRva_GetAllUniqueNamedEntityDictionary = 0xFAB95B0u;
    static constexpr ::std::uintptr_t kRva_AddToMananger = 0xFAB95F0u;
    static constexpr ::std::uintptr_t kRva_RemoveFromManager = 0xFAB9800u;
    static constexpr ::std::uintptr_t kRva_AddToUniqueSnapshotMap = 0xFAB9990u;
    static constexpr ::std::uintptr_t kRva_m_ProcessEntityTeamChange = 0xFAB9A60u;
    static constexpr ::std::uintptr_t kRva_get_LevelEntity = 0xFAB9B90u;
    static constexpr ::std::uintptr_t kRva_set_LevelEntity = 0xFAB9BA0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerWorldRef = 0xFAB9BB0u;
    static constexpr ::std::uintptr_t kRva_get_EntityGORoot = 0xFAB9BC0u;
    static constexpr ::std::uintptr_t kRva_set_EntityGORoot = 0xFAB9BD0u;
    static constexpr ::std::uintptr_t kRva_get_GroupGORoot = 0xFAB9BE0u;
    static constexpr ::std::uintptr_t kRva_set_GroupGORoot = 0xFAB9BF0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerGORoot = 0xFAB9C00u;
    static constexpr ::std::uintptr_t kRva_set_PlayerGORoot = 0xFAB9C10u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceGORoot = 0xFAB9C20u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceGORoot = 0xFAB9C30u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameGORoot = 0xFAB9C40u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameGORoot = 0xFAB9C50u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUIWillSelectEntity = 0xFAB9C60u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUIWillSelectEntity = 0xFAB9C70u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUISelectFadeInEntity = 0xFAB9C80u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUISelectFadeInEntity = 0xFAB9C90u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUISelectFadeOutSummonerEntity = 0xFAB9CA0u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUISelectFadeOutSummonerEntity = 0xFAB9CB0u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUISelectSummonerOfUncreatedServant = 0xFAB9CC0u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUISelectSummonerOfUncreatedServant = 0xFAB9CD0u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUILeaveSummonerOfUncreatedServant = 0xFAB9CE0u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUILeaveSummonerOfUncreatedServant = 0xFAB9CF0u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUISelectFadeInFollowEntities = 0xFAB9D00u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUISelectFadeInFollowEntities = 0xFAB9D10u;
    static constexpr ::std::uintptr_t kRva_get_DataViewUISelectFadeOutEntity = 0xFAB9D20u;
    static constexpr ::std::uintptr_t kRva_set_DataViewUISelectFadeOutEntity = 0xFAB9D30u;
    static constexpr ::std::uintptr_t kRva_QueryAllEntites = 0xFAB9E50u;
    static constexpr ::std::uintptr_t kRva_QueryEntities = 0xFAAFDD0u;
    static constexpr ::std::uintptr_t kRva_QueryEntitiesViewModeSort = 0xFABA520u;
    static constexpr ::std::uintptr_t kRva_QueryEntities_2 = 0xFABA670u;
    static constexpr ::std::uintptr_t kRva_FindFirstEntity = 0xFABA770u;
    static constexpr ::std::uintptr_t kRva_ContainsEntity = 0xFABA7F0u;
    static constexpr ::std::uintptr_t kRva_CalcEntityCount = 0xFABA880u;
    static constexpr ::std::uintptr_t kRva_QueryEntitiesWithComponentType = 0xFABA930u;
    static constexpr ::std::uintptr_t kRva_QueryEntitiesWithComponentTypes = 0xFABAAC0u;
    static constexpr ::std::uintptr_t kRva_QueryEntitiesWithAnyComponentTypes = 0xFABAC80u;
    static constexpr ::std::uintptr_t kRva_m_QueryEntitiesImpl = 0xFABA090u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntityHasComponentType = 0xFABAE40u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntityHasComponentTypes = 0xFABAF20u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntityHasAnyComponentTypes = 0xFABB060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManager_TypeDefinitionIndex = 58911u;
#pragma pack(push, 1)
class EntityManager : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* m_OwnerWorldRef; // 0x10
    ::RPG::GameCore::GameEntity* m_DataViewUISelectFadeOutSummonerEntity_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_DataViewUILeaveSummonerOfUncreatedServant_k_u_BackingField; // 0x20
    ::UnityEngine::GameObject* m_GroupGORoot_k_u_BackingField; // 0x28
    ::UnityEngine::GameObject* m_PerformanceGORoot_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_SnapshotEntityMap; // 0x38
    ::RPG::GameCore::GameEntity* m_DataViewUISelectSummonerOfUncreatedServant_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* m_AllTeamEntity; // 0x48
    ::RPG::GameCore::GameEntity* m_DataViewUIWillSelectEntity_k_u_BackingField; // 0x50
    ::UnityEngine::GameObject* m_LittleGameGORoot_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_ServerEntityIDToEntityDict; // 0x60
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* m_UniqueNamedEntityDictionary; // 0x68
    ::Il2CppArray<::Il2CppList<::RPG::GameCore::GameEntity*>*>* m_AllTeamEntityList; // 0x70
    ::Il2CppArray<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::Int32>*>* m_PauseEntityTimeSlowIndexDic; // 0x78
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::String*>*>* m_EntityUniqueNameDict; // 0x80
    ::UnityEngine::GameObject* m_PlayerGORoot_k_u_BackingField; // 0x88
    ::RPG::GameCore::GameEntity* m_DataViewUISelectFadeInEntity_k_u_BackingField; // 0x90
    ::UnityEngine::GameObject* m_EntityGORoot_k_u_BackingField; // 0x98
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_AllEntityDictionary; // 0xA0
    ::RPG::GameCore::GameEntity* m_DataViewUISelectFadeOutEntity_k_u_BackingField; // 0xA8
    ::RPG::GameCore::GameEntity* m_LevelEntity_k_u_BackingField; // 0xB0
    ::RPG::GameCore::GameEntityList* m_DataViewUISelectFadeInFollowEntities_k_u_BackingField; // 0xB8
    ::Il2CppObject* m_ProcessEntityTeamChangeDelg; // 0xC0
    ::Il2CppObject* m_GroupEntityIDToEntityDict; // 0xC8
    ::System::Boolean m_UseUniqueSnapshot; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CheckEntityHasComponentTypeHandleDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManager_TypeDefinitionIndex, 0x31C60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CheckEntityHasAnyComponentTypeHandlesDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManager_TypeDefinitionIndex, 0x31C68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerUniqueName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManager_TypeDefinitionIndex, 0x31C70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CheckEntityInTeamFormationDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManager_TypeDefinitionIndex, 0x31C78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CheckEntityHasComponentTypeHandlesDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntityManager_TypeDefinitionIndex, 0x31C80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAB4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAB9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFAB43D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetupBuildInEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupBuildInEntity { static constexpr ::std::uintptr_t rva = 0xFAB45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBuildInEntity"; using Fn = Fn_SetupBuildInEntity; };
    ::System::Void SetupBuildInEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SETUPBUILDINENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SETUPBUILDINENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityByRuntimeID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xFAB5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByRuntimeID"; using Fn = Fn_GetEntityByRuntimeID; };
    ::RPG::GameCore::GameEntity* GetEntityByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamEntity { static constexpr ::std::uintptr_t rva = 0xFAB5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamEntity"; using Fn = Fn_GetTeamEntity; };
    ::RPG::GameCore::GameEntity* GetTeamEntity(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETTEAMENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnemyTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetEnemyTeamEntity { static constexpr ::std::uintptr_t rva = 0xFAB5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyTeamEntity"; using Fn = Fn_GetEnemyTeamEntity; };
    ::RPG::GameCore::GameEntity* GetEnemyTeamEntity(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENEMYTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENEMYTEAMENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamEntity { static constexpr ::std::uintptr_t rva = 0xFAB5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightTeamEntity"; using Fn = Fn_GetLightTeamEntity; };
    ::RPG::GameCore::GameEntity* GetLightTeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETLIGHTTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETLIGHTTEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDarkTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamEntity { static constexpr ::std::uintptr_t rva = 0xFAB5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDarkTeamEntity"; using Fn = Fn_GetDarkTeamEntity; };
    ::RPG::GameCore::GameEntity* GetDarkTeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETDARKTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETDARKTEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueSnapshotByOwnerRuntimeID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUniqueSnapshotByOwnerRuntimeID { static constexpr ::std::uintptr_t rva = 0xFAB5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueSnapshotByOwnerRuntimeID"; using Fn = Fn_GetUniqueSnapshotByOwnerRuntimeID; };
    ::RPG::GameCore::GameEntity* GetUniqueSnapshotByOwnerRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETUNIQUESNAPSHOTBYOWNERRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETUNIQUESNAPSHOTBYOWNERRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterUniqueNameEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterUniqueNameEntity { static constexpr ::std::uintptr_t rva = 0xFAB5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUniqueNameEntity"; using Fn = Fn_RegisterUniqueNameEntity; };
    ::System::Void RegisterUniqueNameEntity(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REGISTERUNIQUENAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REGISTERUNIQUENAMEENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearEntityUniqueName = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ClearEntityUniqueName { static constexpr ::std::uintptr_t rva = 0xFAB6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEntityUniqueName"; using Fn = Fn_ClearEntityUniqueName; };
    ::System::Void ClearEntityUniqueName(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CLEARENTITYUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CLEARENTITYUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterUniqueNameEntity = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnregisterUniqueNameEntity { static constexpr ::std::uintptr_t rva = 0xFAB6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterUniqueNameEntity"; using Fn = Fn_UnregisterUniqueNameEntity; };
    ::System::Void UnregisterUniqueNameEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_UNREGISTERUNIQUENAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_UNREGISTERUNIQUENAMEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityUniqueNames = ::Il2CppList<::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityUniqueNames { static constexpr ::std::uintptr_t rva = 0xFAB6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityUniqueNames"; using Fn = Fn_GetEntityUniqueNames; };
    ::Il2CppList<::System::String*>* GetEntityUniqueNames(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYUNIQUENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYUNIQUENAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityByUniqueName = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityByUniqueName { static constexpr ::std::uintptr_t rva = 0xFAB6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByUniqueName"; using Fn = Fn_GetEntityByUniqueName; };
    ::RPG::GameCore::GameEntity* GetEntityByUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYBYUNIQUENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEntityByServerEntityID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEntityByServerEntityID { static constexpr ::std::uintptr_t rva = 0xFAB6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntityByServerEntityID"; using Fn = Fn_FindEntityByServerEntityID; };
    ::RPG::GameCore::GameEntity* FindEntityByServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYSERVERENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYSERVERENTITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEntityByGroupEntityID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEntityByGroupEntityID { static constexpr ::std::uintptr_t rva = 0xFAB6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntityByGroupEntityID"; using Fn = Fn_FindEntityByGroupEntityID; };
    ::RPG::GameCore::GameEntity* FindEntityByGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYGROUPENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_FINDENTITYBYGROUPENTITYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindEntitiesByGroupID = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEntitiesByGroupID { static constexpr ::std::uintptr_t rva = 0xFAB6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntitiesByGroupID"; using Fn = Fn_FindEntitiesByGroupID; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* FindEntitiesByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_FINDENTITIESBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_FINDENTITIESBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterServerEntityID = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterServerEntityID { static constexpr ::std::uintptr_t rva = 0xFAB6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterServerEntityID"; using Fn = Fn_RegisterServerEntityID; };
    ::System::Void RegisterServerEntityID(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REGISTERSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REGISTERSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterServerEntityID = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnregisterServerEntityID { static constexpr ::std::uintptr_t rva = 0xFAB6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterServerEntityID"; using Fn = Fn_UnregisterServerEntityID; };
    ::System::Void UnregisterServerEntityID(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_UNREGISTERSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_UNREGISTERSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterGroupEntityID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterGroupEntityID { static constexpr ::std::uintptr_t rva = 0xFAB7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGroupEntityID"; using Fn = Fn_RegisterGroupEntityID; };
    ::System::Void RegisterGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REGISTERGROUPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REGISTERGROUPENTITYID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnregisterGroupEntityID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnregisterGroupEntityID { static constexpr ::std::uintptr_t rva = 0xFAB7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGroupEntityID"; using Fn = Fn_UnregisterGroupEntityID; };
    ::System::Void UnregisterGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_UNREGISTERGROUPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_UNREGISTERGROUPENTITYID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PauseAllEntityByTeamType = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseAllEntityByTeamType { static constexpr ::std::uintptr_t rva = 0xFAB7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseAllEntityByTeamType"; using Fn = Fn_PauseAllEntityByTeamType; };
    ::System::Void PauseAllEntityByTeamType(::RPG::GameCore::TeamType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_PAUSEALLENTITYBYTEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_PAUSEALLENTITYBYTEAMTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnCreateNewEntityProcessGlobalTimescaleLock = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnCreateNewEntityProcessGlobalTimescaleLock { static constexpr ::std::uintptr_t rva = 0xFAB7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateNewEntityProcessGlobalTimescaleLock"; using Fn = Fn_OnCreateNewEntityProcessGlobalTimescaleLock; };
    ::System::Void OnCreateNewEntityProcessGlobalTimescaleLock(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_ONCREATENEWENTITYPROCESSGLOBALTIMESCALELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_ONCREATENEWENTITYPROCESSGLOBALTIMESCALELOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntitySummoner = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetEntitySummoner { static constexpr ::std::uintptr_t rva = 0xFAB7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntitySummoner"; using Fn = Fn_m_GetEntitySummoner; };
    ::RPG::GameCore::GameEntity* m_GetEntitySummoner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYSUMMONER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYSUMMONER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityServant = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_m_GetEntityServant { static constexpr ::std::uintptr_t rva = 0xFAB7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityServant"; using Fn = Fn_m_GetEntityServant; };
    ::System::Void m_GetEntityServant(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYSERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYSERVANT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntityFollowedBE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_m_GetEntityFollowedBE { static constexpr ::std::uintptr_t rva = 0xFAB7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityFollowedBE"; using Fn = Fn_m_GetEntityFollowedBE; };
    ::System::Void m_GetEntityFollowedBE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYFOLLOWEDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYFOLLOWEDBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntityTransmitVisibilityTargets = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_m_GetEntityTransmitVisibilityTargets { static constexpr ::std::uintptr_t rva = 0xFAB81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityTransmitVisibilityTargets"; using Fn = Fn_m_GetEntityTransmitVisibilityTargets; };
    ::System::Void m_GetEntityTransmitVisibilityTargets(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETENTITYTRANSMITVISIBILITYTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETENTITYTRANSMITVISIBILITYTARGETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshViewModeSelectedEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshViewModeSelectedEntity { static constexpr ::std::uintptr_t rva = 0xFAB8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshViewModeSelectedEntity"; using Fn = Fn_RefreshViewModeSelectedEntity; };
    ::System::Void RefreshViewModeSelectedEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REFRESHVIEWMODESELECTEDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REFRESHVIEWMODESELECTEDENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshUncreatedServant = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RefreshUncreatedServant { static constexpr ::std::uintptr_t rva = 0xFAB8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUncreatedServant"; using Fn = Fn_m_RefreshUncreatedServant; };
    ::System::Void m_RefreshUncreatedServant(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REFRESHUNCREATEDSERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REFRESHUNCREATEDSERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterViewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterViewMode { static constexpr ::std::uintptr_t rva = 0xFAB91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterViewMode"; using Fn = Fn_EnterViewMode; };
    ::System::Void EnterViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_ENTERVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_ENTERVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistViewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExistViewMode { static constexpr ::std::uintptr_t rva = 0xFAB9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistViewMode"; using Fn = Fn_ExistViewMode; };
    ::System::Void ExistViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_EXISTVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_EXISTVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEnityDictionary = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEnityDictionary { static constexpr ::std::uintptr_t rva = 0xFAB9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEnityDictionary"; using Fn = Fn_GetAllEnityDictionary; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* GetAllEnityDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETALLENITYDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETALLENITYDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUniqueNamedEntityDictionary = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUniqueNamedEntityDictionary { static constexpr ::std::uintptr_t rva = 0xFAB95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUniqueNamedEntityDictionary"; using Fn = Fn_GetAllUniqueNamedEntityDictionary; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* GetAllUniqueNamedEntityDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GETALLUNIQUENAMEDENTITYDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GETALLUNIQUENAMEDENTITYDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddToMananger = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddToMananger { static constexpr ::std::uintptr_t rva = 0xFAB95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToMananger"; using Fn = Fn_AddToMananger; };
    ::System::Void AddToMananger(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_ADDTOMANANGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_ADDTOMANANGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFromManager = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveFromManager { static constexpr ::std::uintptr_t rva = 0xFAB9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFromManager"; using Fn = Fn_RemoveFromManager; };
    ::System::Void RemoveFromManager(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_REMOVEFROMMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_REMOVEFROMMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToUniqueSnapshotMap = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddToUniqueSnapshotMap { static constexpr ::std::uintptr_t rva = 0xFAB9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToUniqueSnapshotMap"; using Fn = Fn_AddToUniqueSnapshotMap; };
    ::System::Void AddToUniqueSnapshotMap(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_ADDTOUNIQUESNAPSHOTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_ADDTOUNIQUESNAPSHOTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessEntityTeamChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_m_ProcessEntityTeamChange { static constexpr ::std::uintptr_t rva = 0xFAB9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessEntityTeamChange"; using Fn = Fn_m_ProcessEntityTeamChange; };
    ::System::Void m_ProcessEntityTeamChange(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::TeamType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_PROCESSENTITYTEAMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_PROCESSENTITYTEAMCHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_LevelEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelEntity { static constexpr ::std::uintptr_t rva = 0xFAB9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelEntity"; using Fn = Fn_get_LevelEntity; };
    ::RPG::GameCore::GameEntity* get_LevelEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_LEVELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_LEVELENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LevelEntity { static constexpr ::std::uintptr_t rva = 0xFAB9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelEntity"; using Fn = Fn_set_LevelEntity; };
    ::System::Void set_LevelEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_LEVELENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_LEVELENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerWorldRef = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerWorldRef { static constexpr ::std::uintptr_t rva = 0xFAB9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerWorldRef"; using Fn = Fn_get_OwnerWorldRef; };
    ::RPG::GameCore::GameWorld* get_OwnerWorldRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_OWNERWORLDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_OWNERWORLDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityGORoot"; using Fn = Fn_get_EntityGORoot; };
    ::UnityEngine::GameObject* get_EntityGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_ENTITYGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_ENTITYGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_EntityGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityGORoot"; using Fn = Fn_set_EntityGORoot; };
    ::System::Void set_EntityGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_ENTITYGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_ENTITYGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupGORoot"; using Fn = Fn_get_GroupGORoot; };
    ::UnityEngine::GameObject* get_GroupGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_GROUPGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_GROUPGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_GroupGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupGORoot"; using Fn = Fn_set_GroupGORoot; };
    ::System::Void set_GroupGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_GROUPGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_GROUPGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerGORoot"; using Fn = Fn_get_PlayerGORoot; };
    ::UnityEngine::GameObject* get_PlayerGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_PLAYERGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_PLAYERGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_PlayerGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerGORoot"; using Fn = Fn_set_PlayerGORoot; };
    ::System::Void set_PlayerGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_PLAYERGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_PLAYERGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceGORoot"; using Fn = Fn_get_PerformanceGORoot; };
    ::UnityEngine::GameObject* get_PerformanceGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_PERFORMANCEGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_PERFORMANCEGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_PerformanceGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceGORoot"; using Fn = Fn_set_PerformanceGORoot; };
    ::System::Void set_PerformanceGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_PERFORMANCEGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_PERFORMANCEGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameGORoot"; using Fn = Fn_get_LittleGameGORoot; };
    ::UnityEngine::GameObject* get_LittleGameGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_LITTLEGAMEGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_LITTLEGAMEGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_LittleGameGORoot { static constexpr ::std::uintptr_t rva = 0xFAB9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameGORoot"; using Fn = Fn_set_LittleGameGORoot; };
    ::System::Void set_LittleGameGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_LITTLEGAMEGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_LITTLEGAMEGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUIWillSelectEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUIWillSelectEntity { static constexpr ::std::uintptr_t rva = 0xFAB9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUIWillSelectEntity"; using Fn = Fn_get_DataViewUIWillSelectEntity; };
    ::RPG::GameCore::GameEntity* get_DataViewUIWillSelectEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUIWILLSELECTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUIWILLSELECTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUIWillSelectEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUIWillSelectEntity { static constexpr ::std::uintptr_t rva = 0xFAB9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUIWillSelectEntity"; using Fn = Fn_set_DataViewUIWillSelectEntity; };
    ::System::Void set_DataViewUIWillSelectEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUIWILLSELECTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUIWILLSELECTENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUISelectFadeInEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUISelectFadeInEntity { static constexpr ::std::uintptr_t rva = 0xFAB9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUISelectFadeInEntity"; using Fn = Fn_get_DataViewUISelectFadeInEntity; };
    ::RPG::GameCore::GameEntity* get_DataViewUISelectFadeInEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUISelectFadeInEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUISelectFadeInEntity { static constexpr ::std::uintptr_t rva = 0xFAB9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUISelectFadeInEntity"; using Fn = Fn_set_DataViewUISelectFadeInEntity; };
    ::System::Void set_DataViewUISelectFadeInEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUISelectFadeOutSummonerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUISelectFadeOutSummonerEntity { static constexpr ::std::uintptr_t rva = 0xFAB9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUISelectFadeOutSummonerEntity"; using Fn = Fn_get_DataViewUISelectFadeOutSummonerEntity; };
    ::RPG::GameCore::GameEntity* get_DataViewUISelectFadeOutSummonerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUISelectFadeOutSummonerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUISelectFadeOutSummonerEntity { static constexpr ::std::uintptr_t rva = 0xFAB9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUISelectFadeOutSummonerEntity"; using Fn = Fn_set_DataViewUISelectFadeOutSummonerEntity; };
    ::System::Void set_DataViewUISelectFadeOutSummonerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTSUMMONERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUISelectSummonerOfUncreatedServant = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUISelectSummonerOfUncreatedServant { static constexpr ::std::uintptr_t rva = 0xFAB9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUISelectSummonerOfUncreatedServant"; using Fn = Fn_get_DataViewUISelectSummonerOfUncreatedServant; };
    ::RPG::GameCore::GameEntity* get_DataViewUISelectSummonerOfUncreatedServant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUISelectSummonerOfUncreatedServant = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUISelectSummonerOfUncreatedServant { static constexpr ::std::uintptr_t rva = 0xFAB9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUISelectSummonerOfUncreatedServant"; using Fn = Fn_set_DataViewUISelectSummonerOfUncreatedServant; };
    ::System::Void set_DataViewUISelectSummonerOfUncreatedServant(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTSUMMONEROFUNCREATEDSERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUILeaveSummonerOfUncreatedServant = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUILeaveSummonerOfUncreatedServant { static constexpr ::std::uintptr_t rva = 0xFAB9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUILeaveSummonerOfUncreatedServant"; using Fn = Fn_get_DataViewUILeaveSummonerOfUncreatedServant; };
    ::RPG::GameCore::GameEntity* get_DataViewUILeaveSummonerOfUncreatedServant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUILeaveSummonerOfUncreatedServant = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUILeaveSummonerOfUncreatedServant { static constexpr ::std::uintptr_t rva = 0xFAB9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUILeaveSummonerOfUncreatedServant"; using Fn = Fn_set_DataViewUILeaveSummonerOfUncreatedServant; };
    ::System::Void set_DataViewUILeaveSummonerOfUncreatedServant(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUILEAVESUMMONEROFUNCREATEDSERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUISelectFadeInFollowEntities = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUISelectFadeInFollowEntities { static constexpr ::std::uintptr_t rva = 0xFAB9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUISelectFadeInFollowEntities"; using Fn = Fn_get_DataViewUISelectFadeInFollowEntities; };
    ::RPG::GameCore::GameEntityList* get_DataViewUISelectFadeInFollowEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUISelectFadeInFollowEntities = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_set_DataViewUISelectFadeInFollowEntities { static constexpr ::std::uintptr_t rva = 0xFAB9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUISelectFadeInFollowEntities"; using Fn = Fn_set_DataViewUISelectFadeInFollowEntities; };
    ::System::Void set_DataViewUISelectFadeInFollowEntities(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEINFOLLOWENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataViewUISelectFadeOutEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataViewUISelectFadeOutEntity { static constexpr ::std::uintptr_t rva = 0xFAB9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataViewUISelectFadeOutEntity"; using Fn = Fn_get_DataViewUISelectFadeOutEntity; };
    ::RPG::GameCore::GameEntity* get_DataViewUISelectFadeOutEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_GET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataViewUISelectFadeOutEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_DataViewUISelectFadeOutEntity { static constexpr ::std::uintptr_t rva = 0xFAB9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataViewUISelectFadeOutEntity"; using Fn = Fn_set_DataViewUISelectFadeOutEntity; };
    ::System::Void set_DataViewUISelectFadeOutEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_SET_DATAVIEWUISELECTFADEOUTENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryAllEntites = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_QueryAllEntites { static constexpr ::std::uintptr_t rva = 0xFAB9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryAllEntites"; using Fn = Fn_QueryAllEntites; };
    ::System::Void QueryAllEntites(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYALLENTITES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYALLENTITES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryEntities = ::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueryEntities { static constexpr ::std::uintptr_t rva = 0xFAAFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntities"; using Fn = Fn_QueryEntities; };
    ::RPG::GameCore::GameEntityList* QueryEntities(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryEntitiesViewModeSort = ::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueryEntitiesViewModeSort { static constexpr ::std::uintptr_t rva = 0xFABA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntitiesViewModeSort"; using Fn = Fn_QueryEntitiesViewModeSort; };
    ::RPG::GameCore::GameEntityList* QueryEntitiesViewModeSort(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESVIEWMODESORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESVIEWMODESORT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryEntities_2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_QueryEntities_2 { static constexpr ::std::uintptr_t rva = 0xFABA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntities"; using Fn = Fn_QueryEntities_2; };
    ::System::Void QueryEntities_2(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FindFirstEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindFirstEntity { static constexpr ::std::uintptr_t rva = 0xFABA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstEntity"; using Fn = Fn_FindFirstEntity; };
    ::RPG::GameCore::GameEntity* FindFirstEntity(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_FINDFIRSTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_FINDFIRSTENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ContainsEntity = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContainsEntity { static constexpr ::std::uintptr_t rva = 0xFABA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEntity"; using Fn = Fn_ContainsEntity; };
    ::System::Boolean ContainsEntity(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CONTAINSENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CONTAINSENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalcEntityCount = ::System::Int32 (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalcEntityCount { static constexpr ::std::uintptr_t rva = 0xFABA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcEntityCount"; using Fn = Fn_CalcEntityCount; };
    ::System::Int32 CalcEntityCount(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::AliveStateMask a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CALCENTITYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CALCENTITYCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryEntitiesWithComponentType = ::RPG::GameCore::GameEntityList* (*)(void*, ::System::RuntimeTypeHandle, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryEntitiesWithComponentType { static constexpr ::std::uintptr_t rva = 0xFABA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntitiesWithComponentType"; using Fn = Fn_QueryEntitiesWithComponentType; };
    ::RPG::GameCore::GameEntityList* QueryEntitiesWithComponentType(::System::RuntimeTypeHandle a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::System::RuntimeTypeHandle, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryEntitiesWithComponentTypes = ::RPG::GameCore::GameEntityList* (*)(void*, ::Il2CppArray<::System::RuntimeTypeHandle>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryEntitiesWithComponentTypes { static constexpr ::std::uintptr_t rva = 0xFABAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntitiesWithComponentTypes"; using Fn = Fn_QueryEntitiesWithComponentTypes; };
    ::RPG::GameCore::GameEntityList* QueryEntitiesWithComponentTypes(::Il2CppArray<::System::RuntimeTypeHandle>* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::Il2CppArray<::System::RuntimeTypeHandle>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHCOMPONENTTYPES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QueryEntitiesWithAnyComponentTypes = ::RPG::GameCore::GameEntityList* (*)(void*, ::Il2CppArray<::System::RuntimeTypeHandle>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryEntitiesWithAnyComponentTypes { static constexpr ::std::uintptr_t rva = 0xFABAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryEntitiesWithAnyComponentTypes"; using Fn = Fn_QueryEntitiesWithAnyComponentTypes; };
    ::RPG::GameCore::GameEntityList* QueryEntitiesWithAnyComponentTypes(::Il2CppArray<::System::RuntimeTypeHandle>* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHANYCOMPONENTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::Il2CppArray<::System::RuntimeTypeHandle>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESWITHANYCOMPONENTTYPES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_QueryEntitiesImpl = ::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_QueryEntitiesImpl { static constexpr ::std::uintptr_t rva = 0xFABA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueryEntitiesImpl"; using Fn = Fn_m_QueryEntitiesImpl; };
    ::RPG::GameCore::GameEntity* m_QueryEntitiesImpl(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::TeamTypeMask a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::AliveStateMask a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::AliveStateMask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_QUERYENTITIESIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CheckEntityHasComponentType = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_m_CheckEntityHasComponentType { static constexpr ::std::uintptr_t rva = 0xFABAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEntityHasComponentType"; using Fn = Fn_m_CheckEntityHasComponentType; };
    static ::System::Boolean m_CheckEntityHasComponentType(::RPG::GameCore::GameEntity* a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckEntityHasComponentTypes = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*);
    struct Hook_m_CheckEntityHasComponentTypes { static constexpr ::std::uintptr_t rva = 0xFABAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEntityHasComponentTypes"; using Fn = Fn_m_CheckEntityHasComponentTypes; };
    static ::System::Boolean m_CheckEntityHasComponentTypes(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::RuntimeTypeHandle>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASCOMPONENTTYPES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckEntityHasAnyComponentTypes = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*);
    struct Hook_m_CheckEntityHasAnyComponentTypes { static constexpr ::std::uintptr_t rva = 0xFABB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEntityHasAnyComponentTypes"; using Fn = Fn_m_CheckEntityHasAnyComponentTypes; };
    static ::System::Boolean m_CheckEntityHasAnyComponentTypes(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::RuntimeTypeHandle>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASANYCOMPONENTTYPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGER_CHECKENTITYHASANYCOMPONENTTYPES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManager) == 0xD8, "EntityManager size mismatch");
static_assert(offsetof(EntityManager, m_OwnerWorldRef) == 0x10, "EntityManager.m_OwnerWorldRef offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUISelectFadeOutSummonerEntity_k_u_BackingField) == 0x18, "EntityManager.m_DataViewUISelectFadeOutSummonerEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUILeaveSummonerOfUncreatedServant_k_u_BackingField) == 0x20, "EntityManager.m_DataViewUILeaveSummonerOfUncreatedServant_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_GroupGORoot_k_u_BackingField) == 0x28, "EntityManager.m_GroupGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_PerformanceGORoot_k_u_BackingField) == 0x30, "EntityManager.m_PerformanceGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_SnapshotEntityMap) == 0x38, "EntityManager.m_SnapshotEntityMap offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUISelectSummonerOfUncreatedServant_k_u_BackingField) == 0x40, "EntityManager.m_DataViewUISelectSummonerOfUncreatedServant_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_AllTeamEntity) == 0x48, "EntityManager.m_AllTeamEntity offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUIWillSelectEntity_k_u_BackingField) == 0x50, "EntityManager.m_DataViewUIWillSelectEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_LittleGameGORoot_k_u_BackingField) == 0x58, "EntityManager.m_LittleGameGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_ServerEntityIDToEntityDict) == 0x60, "EntityManager.m_ServerEntityIDToEntityDict offset mismatch");
static_assert(offsetof(EntityManager, m_UniqueNamedEntityDictionary) == 0x68, "EntityManager.m_UniqueNamedEntityDictionary offset mismatch");
static_assert(offsetof(EntityManager, m_AllTeamEntityList) == 0x70, "EntityManager.m_AllTeamEntityList offset mismatch");
static_assert(offsetof(EntityManager, m_PauseEntityTimeSlowIndexDic) == 0x78, "EntityManager.m_PauseEntityTimeSlowIndexDic offset mismatch");
static_assert(offsetof(EntityManager, m_EntityUniqueNameDict) == 0x80, "EntityManager.m_EntityUniqueNameDict offset mismatch");
static_assert(offsetof(EntityManager, m_PlayerGORoot_k_u_BackingField) == 0x88, "EntityManager.m_PlayerGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUISelectFadeInEntity_k_u_BackingField) == 0x90, "EntityManager.m_DataViewUISelectFadeInEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_EntityGORoot_k_u_BackingField) == 0x98, "EntityManager.m_EntityGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_AllEntityDictionary) == 0xA0, "EntityManager.m_AllEntityDictionary offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUISelectFadeOutEntity_k_u_BackingField) == 0xA8, "EntityManager.m_DataViewUISelectFadeOutEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_LevelEntity_k_u_BackingField) == 0xB0, "EntityManager.m_LevelEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_DataViewUISelectFadeInFollowEntities_k_u_BackingField) == 0xB8, "EntityManager.m_DataViewUISelectFadeInFollowEntities_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityManager, m_ProcessEntityTeamChangeDelg) == 0xC0, "EntityManager.m_ProcessEntityTeamChangeDelg offset mismatch");
static_assert(offsetof(EntityManager, m_GroupEntityIDToEntityDict) == 0xC8, "EntityManager.m_GroupEntityIDToEntityDict offset mismatch");
static_assert(offsetof(EntityManager, m_UseUniqueSnapshot) == 0xD0, "EntityManager.m_UseUniqueSnapshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
