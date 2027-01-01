#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONFLICT_CTOR_OFFSET UNITYSDK_OFFSET(0xF32CD90)
#define CONFLICT_CLEARCONFLICTMODEL_OFFSET UNITYSDK_OFFSET(0xF321E90)
#define CONFLICT_ADDCONFLICTMODEL_OFFSET UNITYSDK_OFFSET(0xF321F50)
#define CONFLICT_UPDATECONFLICTMODEL_CURRENTFLOOR_OFFSET UNITYSDK_OFFSET(0xF3220F0)
#define CONFLICT_UPDATECONFLICTMODEL_MULTIFLOOR_OFFSET UNITYSDK_OFFSET(0xF322310)
#define CONFLICT_UPDATEOTHERFLOORGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF322800)
#define CONFLICT_UPDATECONFLICTMODEL_OFFSET UNITYSDK_OFFSET(0xF322E60)
#define CONFLICT_CLEARCONFLICTVIEW_OFFSET UNITYSDK_OFFSET(0xF322F60)
#define CONFLICT_INITCURRENTFLOORMISSIONGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF323100)
#define CONFLICT_COLLECTOTHERFLOORGROUPCONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xF323A10)
#define CONFLICT_BUILDMODELSSIM_OFFSET UNITYSDK_OFFSET(0xF323BA0)
#define CONFLICT_MISSIONGROUPCONFLICTSIM_OFFSET UNITYSDK_OFFSET(0xF3240C0)
#define CONFLICT_CALCULATEOTHERFLOORCONFLICTGROUPUNIT_OFFSET UNITYSDK_OFFSET(0xF322950)
#define CONFLICT_CALCULATEOTHERFLOORHOYOGROUPLOADSTATESEX_OFFSET UNITYSDK_OFFSET(0xF3254C0)
#define CONFLICT_CALCULATEOTHERFLOORHOYOMISSIONGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF3260D0)
#define CONFLICT_CALCULATEOTHERFLOORLEGACYMISSIONGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF3258D0)
#define CONFLICT_CALCULATEOTHERFLOORLEGACYNORMALNPCGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF326710)
#define CONFLICT_CALCULATEOTHERFLOORHOYONORMALNPCGROUPUNITS_OFFSET UNITYSDK_OFFSET(0xF327200)
#define CONFLICT_UPDATECONFLICTVIEW_OFFSET UNITYSDK_OFFSET(0xF329420)
#define CONFLICT_WILLCONFLICTCHANGE_OFFSET UNITYSDK_OFFSET(0xF329600)
#define CONFLICT_DOUPDATECONFLICTVIEW_OFFSET UNITYSDK_OFFSET(0xF329AD0)
#define CONFLICT_GETCONNECTSUBMISSIONIDLISTFROMNPC_OFFSET UNITYSDK_OFFSET(0xF32A860)
#define CONFLICT_ADDNPCTOUNIT_OFFSET UNITYSDK_OFFSET(0xF32A940)
#define CONFLICT_REMOVENPCFROMUNIT_OFFSET UNITYSDK_OFFSET(0xF32B3C0)
#define CONFLICT_ADDPROPTOUNIT_OFFSET UNITYSDK_OFFSET(0xF32B610)
#define CONFLICT_REMOVEPROPFROMUNIT_OFFSET UNITYSDK_OFFSET(0xF32BF20)
#define CONFLICT_ADDDISTRICTTOUNIT_OFFSET UNITYSDK_OFFSET(0xF32C120)
#define CONFLICT_REMOVEDISTRICTFROMUNIT_OFFSET UNITYSDK_OFFSET(0xF32CA30)
#define CONFLICT_GETGROUPCATEGORY_OFFSET UNITYSDK_OFFSET(0xF32AF60)
#define CONFLICT_GETGROUPCATEGORY_OFFSET_2 UNITYSDK_OFFSET(0xF32BB60)
#define CONFLICT_GETGROUPCATEGORY_OFFSET_3 UNITYSDK_OFFSET(0xF32C670)
#define CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET UNITYSDK_OFFSET(0xF32B280)
#define CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_2 UNITYSDK_OFFSET(0xF32BDE0)
#define CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_3 UNITYSDK_OFFSET(0xF32C7B0)
#define CONFLICT_GETMAINMISSIONPATCH_OFFSET UNITYSDK_OFFSET(0xF32B0A0)
#define CONFLICT_SELECTPATCHMISSIONID_OFFSET UNITYSDK_OFFSET(0xF32CC30)
#define CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xF32B140)
#define CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_2 UNITYSDK_OFFSET(0xF32BCA0)
#define CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_3 UNITYSDK_OFFSET(0xF32C8F0)
#define CONFLICT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF32D160)
#define CONFLICT_ISGROUPOCCUPIED_OFFSET UNITYSDK_OFFSET(0xF32D260)
#define CONFLICT_ISENTITYOCCUPIED_OFFSET UNITYSDK_OFFSET(0xF32D330)
#define CONFLICT_IFMAINMISSIONISOCCUPIED_OFFSET UNITYSDK_OFFSET(0xF32D4D0)
#define CONFLICT_COMPARETOBYMISSIONID_OFFSET UNITYSDK_OFFSET(0xF32D6A0)
#define CONFLICT_GETMISSIONPOINTS_OFFSET UNITYSDK_OFFSET(0xF32D820)
#define CONFLICT_GETMISSIONPRIORITY_OFFSET UNITYSDK_OFFSET(0xF32D860)
#define CONFLICT_DISTRIBUTEMISSIONUNITTOMODEL_OFFSET UNITYSDK_OFFSET(0xF32D8A0)
#define CONFLICT_DISTRIBUTENORMALUNITTOMODEL_OFFSET UNITYSDK_OFFSET(0xF32DF10)
#define CONFLICT_DISTRIBUTEOTHERFLOORMISSIONUNITTOMODEL_OFFSET UNITYSDK_OFFSET(0xF324AB0)
#define CONFLICT_DISTRIBUTEOTHERFLOORNORMALNPCTOMODEL_OFFSET UNITYSDK_OFFSET(0xF32E160)
#define CONFLICT_DISTRIBUTEUNITTOMODEL_OFFSET UNITYSDK_OFFSET(0xF32A310)
#define CONFLICT_ONGROUPLOADED_OFFSET UNITYSDK_OFFSET(0xF32EB70)
#define CONFLICT_ONGROUPUNLOADED_OFFSET UNITYSDK_OFFSET(0xF32EEA0)
#define CONFLICT_UNIONHASHSET_OFFSET UNITYSDK_OFFSET(0xF32A6B0)
#define CONFLICT_UNIONHASHSET_OFFSET_2 UNITYSDK_OFFSET(0xF32A770)
#define CONFLICT_CALCULATEOTHERFLOORGROUPACTIVESTATE_MISSIONGROUP_OFFSET UNITYSDK_OFFSET(0xF32F030)
#define CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xF327CB0)
#define CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_PERFLOORSPACECONFLICT_OFFSET UNITYSDK_OFFSET(0xF327D90)
#define CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_COMBINENPCCONFLICT_OFFSET UNITYSDK_OFFSET(0xF3285A0)
#define CONFLICT_COLLECTALLOTHERFLOORSMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xF32F710)
#define CONFLICT_UPDATECONFLICTVIEW_B_26_0_OFFSET UNITYSDK_OFFSET(0xF32F940)

namespace offsets {
struct Conflict_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49023u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OtherFloorNormalNpcGroupUnits = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentFloorMissionGroupUnits = 0x18u;
    static constexpr ::std::size_t kField__tempInitConflictIDs = 0x20u;
    static constexpr ::std::size_t kField__tempSameMissionConflictIDs = 0x28u;
    static constexpr ::std::size_t kField_m_OtherFloorMissionGroupUnits = 0x30u;
    static constexpr ::std::size_t kField_m_MapDef = 0x38u;
    static constexpr ::std::size_t kField__tempConflictIDs = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentFloorNormalGroupUnits = 0x48u;
    static constexpr ::std::size_t kField_m_ConflictModelsList = 0x50u;
    static constexpr ::std::size_t kField_m_ConflictModelsDic = 0x58u;
    static constexpr ::std::size_t kField_m_IsInConflictTransfer = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF32CD90u;
    static constexpr ::std::uintptr_t kRva_m_ClearConflictModel = 0xF321E90u;
    static constexpr ::std::uintptr_t kRva_m_AddConflictModel = 0xF321F50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateConflictModel_CurrentFloor = 0xF3220F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateConflictModel_MultiFloor = 0xF322310u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOtherFloorGroupUnits = 0xF322800u;
    static constexpr ::std::uintptr_t kRva_UpdateConflictModel = 0xF322E60u;
    static constexpr ::std::uintptr_t kRva_ClearConflictView = 0xF322F60u;
    static constexpr ::std::uintptr_t kRva_m_InitCurrentFloorMissionGroupUnits = 0xF323100u;
    static constexpr ::std::uintptr_t kRva_CollectOtherFloorGroupConflictIDs = 0xF323A10u;
    static constexpr ::std::uintptr_t kRva_m_BuildModelsSim = 0xF323BA0u;
    static constexpr ::std::uintptr_t kRva_MissionGroupConflictSim = 0xF3240C0u;
    static constexpr ::std::uintptr_t kRva_CalculateOtherFloorConflictGroupUnit = 0xF322950u;
    static constexpr ::std::uintptr_t kRva_CalculateOtherFloorHoyoGroupLoadStatesEX = 0xF3254C0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOtherFloorHoyoMissionGroupUnits = 0xF3260D0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOtherFloorLegacyMissionGroupUnits = 0xF3258D0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOtherFloorLegacyNormalNpcGroupUnits = 0xF326710u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOtherFloorHoyoNormalNpcGroupUnits = 0xF327200u;
    static constexpr ::std::uintptr_t kRva_UpdateConflictView = 0xF329420u;
    static constexpr ::std::uintptr_t kRva_m_WillConflictChange = 0xF329600u;
    static constexpr ::std::uintptr_t kRva_m_DoUpdateConflictView = 0xF329AD0u;
    static constexpr ::std::uintptr_t kRva_GetConnectSubmissionIDListFromNpc = 0xF32A860u;
    static constexpr ::std::uintptr_t kRva_AddNPCToUnit = 0xF32A940u;
    static constexpr ::std::uintptr_t kRva_RemoveNPCFromUnit = 0xF32B3C0u;
    static constexpr ::std::uintptr_t kRva_AddPropToUnit = 0xF32B610u;
    static constexpr ::std::uintptr_t kRva_RemovePropFromUnit = 0xF32BF20u;
    static constexpr ::std::uintptr_t kRva_AddDistrictToUnit = 0xF32C120u;
    static constexpr ::std::uintptr_t kRva_RemoveDistrictFromUnit = 0xF32CA30u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupCategory = 0xF32AF60u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupCategory_2 = 0xF32BB60u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupCategory_3 = 0xF32C670u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupOwnerMainMission = 0xF32B280u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupOwnerMainMission_2 = 0xF32BDE0u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupOwnerMainMission_3 = 0xF32C7B0u;
    static constexpr ::std::uintptr_t kRva_GetMainMissionPatch = 0xF32B0A0u;
    static constexpr ::std::uintptr_t kRva_SelectPatchMissionID = 0xF32CC30u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupInitConflictIDs = 0xF32B140u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupInitConflictIDs_2 = 0xF32BCA0u;
    static constexpr ::std::uintptr_t kRva_m_GetGroupInitConflictIDs_3 = 0xF32C8F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF32D160u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsGroupOccupied = 0xF32D260u;
    static constexpr ::std::uintptr_t kRva_IsEntityOccupied = 0xF32D330u;
    static constexpr ::std::uintptr_t kRva_IfMainMissionIsOccupied = 0xF32D4D0u;
    static constexpr ::std::uintptr_t kRva_CompareToByMissionID = 0xF32D6A0u;
    static constexpr ::std::uintptr_t kRva_GetMissionPoints = 0xF32D820u;
    static constexpr ::std::uintptr_t kRva_GetMissionPriority = 0xF32D860u;
    static constexpr ::std::uintptr_t kRva_m_DistributeMissionUnitToModel = 0xF32D8A0u;
    static constexpr ::std::uintptr_t kRva_m_DistributeNormalUnitToModel = 0xF32DF10u;
    static constexpr ::std::uintptr_t kRva_DistributeOtherFloorMissionUnitToModel = 0xF324AB0u;
    static constexpr ::std::uintptr_t kRva_DistributeOtherFloorNormalNpcToModel = 0xF32E160u;
    static constexpr ::std::uintptr_t kRva_m_DistributeUnitToModel = 0xF32A310u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupLoaded = 0xF32EB70u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupUnloaded = 0xF32EEA0u;
    static constexpr ::std::uintptr_t kRva_m_UnionHashSet = 0xF32A6B0u;
    static constexpr ::std::uintptr_t kRva_m_UnionHashSet_2 = 0xF32A770u;
    static constexpr ::std::uintptr_t kRva_m_CalculateOtherFloorGroupActiveState_MissionGroup = 0xF32F030u;
    static constexpr ::std::uintptr_t kRva_CalculateOtherFloorMissionGroupsActiveState = 0xF327CB0u;
    static constexpr ::std::uintptr_t kRva_CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict = 0xF327D90u;
    static constexpr ::std::uintptr_t kRva_CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict = 0xF3285A0u;
    static constexpr ::std::uintptr_t kRva_m_CollectAllOtherFloorsMainMissions = 0xF32F710u;
    static constexpr ::std::uintptr_t kRva_m_UpdateConflictView_b_u_26_0 = 0xF32F940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Conflict_TypeDefinitionIndex = 49023u;
#pragma pack(push, 1)
class Conflict : public ::Il2CppObject {
public:
    using ConflictModel = ::Conflict__ConflictModel;
    using ConflictGroupUnit = ::Conflict__ConflictGroupUnit;
    using NormalGroupNPCIndexKey = ::Conflict__NormalGroupNPCIndexKey;
    using GroupUnitType = ::Conflict__GroupUnitType;
    using u_u_O = ::Conflict__u_u_O;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>* m_OtherFloorNormalNpcGroupUnits; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>* m_CurrentFloorMissionGroupUnits; // 0x18
    ::Il2CppObject* _tempInitConflictIDs; // 0x20
    ::Il2CppObject* _tempSameMissionConflictIDs; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>* m_OtherFloorMissionGroupUnits; // 0x30
    ::RPG::Client::MapDef* m_MapDef; // 0x38
    ::Il2CppObject* _tempConflictIDs; // 0x40
    ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>* m_CurrentFloorNormalGroupUnits; // 0x48
    ::Il2CppList<::Conflict__ConflictModel*>* m_ConflictModelsList; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>* m_ConflictModelsDic; // 0x58
    ::System::Boolean m_IsInConflictTransfer; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF32CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearConflictModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearConflictModel { static constexpr ::std::uintptr_t rva = 0xF321E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearConflictModel"; using Fn = Fn_m_ClearConflictModel; };
    ::System::Void m_ClearConflictModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CLEARCONFLICTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CLEARCONFLICTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddConflictModel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddConflictModel { static constexpr ::std::uintptr_t rva = 0xF321F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddConflictModel"; using Fn = Fn_m_AddConflictModel; };
    ::System::Void m_AddConflictModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ADDCONFLICTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ADDCONFLICTMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateConflictModel_CurrentFloor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateConflictModel_CurrentFloor { static constexpr ::std::uintptr_t rva = 0xF3220F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateConflictModel_CurrentFloor"; using Fn = Fn_m_UpdateConflictModel_CurrentFloor; };
    ::System::Void m_UpdateConflictModel_CurrentFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATECONFLICTMODEL_CURRENTFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATECONFLICTMODEL_CURRENTFLOOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateConflictModel_MultiFloor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateConflictModel_MultiFloor { static constexpr ::std::uintptr_t rva = 0xF322310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateConflictModel_MultiFloor"; using Fn = Fn_m_UpdateConflictModel_MultiFloor; };
    ::System::Void m_UpdateConflictModel_MultiFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATECONFLICTMODEL_MULTIFLOOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATECONFLICTMODEL_MULTIFLOOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateOtherFloorGroupUnits = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateOtherFloorGroupUnits { static constexpr ::std::uintptr_t rva = 0xF322800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOtherFloorGroupUnits"; using Fn = Fn_m_UpdateOtherFloorGroupUnits; };
    ::System::Void m_UpdateOtherFloorGroupUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATEOTHERFLOORGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATEOTHERFLOORGROUPUNITS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateConflictModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateConflictModel { static constexpr ::std::uintptr_t rva = 0xF322E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConflictModel"; using Fn = Fn_UpdateConflictModel; };
    ::System::Void UpdateConflictModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATECONFLICTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATECONFLICTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearConflictView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearConflictView { static constexpr ::std::uintptr_t rva = 0xF322F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearConflictView"; using Fn = Fn_ClearConflictView; };
    ::System::Void ClearConflictView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CLEARCONFLICTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CLEARCONFLICTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCurrentFloorMissionGroupUnits = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCurrentFloorMissionGroupUnits { static constexpr ::std::uintptr_t rva = 0xF323100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCurrentFloorMissionGroupUnits"; using Fn = Fn_m_InitCurrentFloorMissionGroupUnits; };
    ::System::Void m_InitCurrentFloorMissionGroupUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_INITCURRENTFLOORMISSIONGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_INITCURRENTFLOORMISSIONGROUPUNITS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectOtherFloorGroupConflictIDs = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_CollectOtherFloorGroupConflictIDs { static constexpr ::std::uintptr_t rva = 0xF323A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectOtherFloorGroupConflictIDs"; using Fn = Fn_CollectOtherFloorGroupConflictIDs; };
    static ::Il2CppList<::System::UInt32>* CollectOtherFloorGroupConflictIDs(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_COLLECTOTHERFLOORGROUPCONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_COLLECTOTHERFLOORGROUPCONFLICTIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildModelsSim = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildModelsSim { static constexpr ::std::uintptr_t rva = 0xF323BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildModelsSim"; using Fn = Fn_m_BuildModelsSim; };
    static ::Il2CppObject* m_BuildModelsSim(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_BUILDMODELSSIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_BUILDMODELSSIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MissionGroupConflictSim = ::System::Void (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*, const ::MethodInfo*);
    struct Hook_MissionGroupConflictSim { static constexpr ::std::uintptr_t rva = 0xF3240C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MissionGroupConflictSim"; using Fn = Fn_MissionGroupConflictSim; };
    static ::System::Void MissionGroupConflictSim(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_MISSIONGROUPCONFLICTSIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_MISSIONGROUPCONFLICTSIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateOtherFloorConflictGroupUnit = ::Il2CppObject* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CalculateOtherFloorConflictGroupUnit { static constexpr ::std::uintptr_t rva = 0xF322950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOtherFloorConflictGroupUnit"; using Fn = Fn_CalculateOtherFloorConflictGroupUnit; };
    static ::Il2CppObject* CalculateOtherFloorConflictGroupUnit(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORCONFLICTGROUPUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORCONFLICTGROUPUNIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateOtherFloorHoyoGroupLoadStatesEX = ::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CalculateOtherFloorHoyoGroupLoadStatesEX { static constexpr ::std::uintptr_t rva = 0xF3254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOtherFloorHoyoGroupLoadStatesEX"; using Fn = Fn_CalculateOtherFloorHoyoGroupLoadStatesEX; };
    static ::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* CalculateOtherFloorHoyoGroupLoadStatesEX(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORHOYOGROUPLOADSTATESEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORHOYOGROUPLOADSTATESEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateOtherFloorHoyoMissionGroupUnits = ::System::Void (*)(::RPG::Client::MapDef*, ::LALJPPIKONN*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*);
    struct Hook_m_CalculateOtherFloorHoyoMissionGroupUnits { static constexpr ::std::uintptr_t rva = 0xF3260D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateOtherFloorHoyoMissionGroupUnits"; using Fn = Fn_m_CalculateOtherFloorHoyoMissionGroupUnits; };
    static ::System::Void m_CalculateOtherFloorHoyoMissionGroupUnits(::RPG::Client::MapDef* a1, ::LALJPPIKONN* a2, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORHOYOMISSIONGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::LALJPPIKONN*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORHOYOMISSIONGROUPUNITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CalculateOtherFloorLegacyMissionGroupUnits = ::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*);
    struct Hook_m_CalculateOtherFloorLegacyMissionGroupUnits { static constexpr ::std::uintptr_t rva = 0xF3258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateOtherFloorLegacyMissionGroupUnits"; using Fn = Fn_m_CalculateOtherFloorLegacyMissionGroupUnits; };
    static ::System::Void m_CalculateOtherFloorLegacyMissionGroupUnits(::RPG::Client::MapDef* a1, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORLEGACYMISSIONGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORLEGACYMISSIONGROUPUNITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateOtherFloorLegacyNormalNpcGroupUnits = ::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*);
    struct Hook_m_CalculateOtherFloorLegacyNormalNpcGroupUnits { static constexpr ::std::uintptr_t rva = 0xF326710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateOtherFloorLegacyNormalNpcGroupUnits"; using Fn = Fn_m_CalculateOtherFloorLegacyNormalNpcGroupUnits; };
    static ::System::Void m_CalculateOtherFloorLegacyNormalNpcGroupUnits(::RPG::Client::MapDef* a1, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORLEGACYNORMALNPCGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORLEGACYNORMALNPCGROUPUNITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateOtherFloorHoyoNormalNpcGroupUnits = ::System::Void (*)(::RPG::Client::MapDef*, ::LALJPPIKONN*, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*);
    struct Hook_m_CalculateOtherFloorHoyoNormalNpcGroupUnits { static constexpr ::std::uintptr_t rva = 0xF327200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateOtherFloorHoyoNormalNpcGroupUnits"; using Fn = Fn_m_CalculateOtherFloorHoyoNormalNpcGroupUnits; };
    static ::System::Void m_CalculateOtherFloorHoyoNormalNpcGroupUnits(::RPG::Client::MapDef* a1, ::LALJPPIKONN* a2, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORHOYONORMALNPCGROUPUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapDef*, ::LALJPPIKONN*, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORHOYONORMALNPCGROUPUNITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateConflictView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateConflictView { static constexpr ::std::uintptr_t rva = 0xF329420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConflictView"; using Fn = Fn_UpdateConflictView; };
    ::System::Void UpdateConflictView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATECONFLICTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATECONFLICTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WillConflictChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_WillConflictChange { static constexpr ::std::uintptr_t rva = 0xF329600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WillConflictChange"; using Fn = Fn_m_WillConflictChange; };
    ::System::Boolean m_WillConflictChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_WILLCONFLICTCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_WILLCONFLICTCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoUpdateConflictView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoUpdateConflictView { static constexpr ::std::uintptr_t rva = 0xF329AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoUpdateConflictView"; using Fn = Fn_m_DoUpdateConflictView; };
    ::System::Void m_DoUpdateConflictView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DOUPDATECONFLICTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DOUPDATECONFLICTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConnectSubmissionIDListFromNpc = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConnectSubmissionIDListFromNpc { static constexpr ::std::uintptr_t rva = 0xF32A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectSubmissionIDListFromNpc"; using Fn = Fn_GetConnectSubmissionIDListFromNpc; };
    ::Il2CppList<::System::UInt32>* GetConnectSubmissionIDListFromNpc(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETCONNECTSUBMISSIONIDLISTFROMNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETCONNECTSUBMISSIONIDLISTFROMNPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNPCToUnit = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_AddNPCToUnit { static constexpr ::std::uintptr_t rva = 0xF32A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNPCToUnit"; using Fn = Fn_AddNPCToUnit; };
    ::System::Void AddNPCToUnit(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ADDNPCTOUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ADDNPCTOUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNPCFromUnit = ::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_RemoveNPCFromUnit { static constexpr ::std::uintptr_t rva = 0xF32B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNPCFromUnit"; using Fn = Fn_RemoveNPCFromUnit; };
    ::System::Void RemoveNPCFromUnit(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_REMOVENPCFROMUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_REMOVENPCFROMUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPropToUnit = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_AddPropToUnit { static constexpr ::std::uintptr_t rva = 0xF32B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPropToUnit"; using Fn = Fn_AddPropToUnit; };
    ::System::Void AddPropToUnit(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ADDPROPTOUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ADDPROPTOUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePropFromUnit = ::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_RemovePropFromUnit { static constexpr ::std::uintptr_t rva = 0xF32BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePropFromUnit"; using Fn = Fn_RemovePropFromUnit; };
    ::System::Void RemovePropFromUnit(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_REMOVEPROPFROMUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_REMOVEPROPFROMUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDistrictToUnit = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_AddDistrictToUnit { static constexpr ::std::uintptr_t rva = 0xF32C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDistrictToUnit"; using Fn = Fn_AddDistrictToUnit; };
    ::System::Void AddDistrictToUnit(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ADDDISTRICTTOUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ADDDISTRICTTOUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDistrictFromUnit = ::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_RemoveDistrictFromUnit { static constexpr ::std::uintptr_t rva = 0xF32CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDistrictFromUnit"; using Fn = Fn_RemoveDistrictFromUnit; };
    ::System::Void RemoveDistrictFromUnit(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_REMOVEDISTRICTFROMUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_REMOVEDISTRICTFROMUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupCategory = ::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_m_GetGroupCategory { static constexpr ::std::uintptr_t rva = 0xF32AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupCategory"; using Fn = Fn_m_GetGroupCategory; };
    ::RPG::GameCore::GroupCategory m_GetGroupCategory(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPCATEGORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupCategory_2 = ::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_m_GetGroupCategory_2 { static constexpr ::std::uintptr_t rva = 0xF32BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupCategory"; using Fn = Fn_m_GetGroupCategory_2; };
    ::RPG::GameCore::GroupCategory m_GetGroupCategory_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPCATEGORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPCATEGORY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupCategory_3 = ::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_m_GetGroupCategory_3 { static constexpr ::std::uintptr_t rva = 0xF32C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupCategory"; using Fn = Fn_m_GetGroupCategory_3; };
    ::RPG::GameCore::GroupCategory m_GetGroupCategory_3(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPCATEGORY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GroupCategory (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPCATEGORY_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupOwnerMainMission = ::System::UInt32 (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_m_GetGroupOwnerMainMission { static constexpr ::std::uintptr_t rva = 0xF32B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupOwnerMainMission"; using Fn = Fn_m_GetGroupOwnerMainMission; };
    ::System::UInt32 m_GetGroupOwnerMainMission(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupOwnerMainMission_2 = ::System::UInt32 (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_m_GetGroupOwnerMainMission_2 { static constexpr ::std::uintptr_t rva = 0xF32BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupOwnerMainMission"; using Fn = Fn_m_GetGroupOwnerMainMission_2; };
    ::System::UInt32 m_GetGroupOwnerMainMission_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupOwnerMainMission_3 = ::System::UInt32 (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_m_GetGroupOwnerMainMission_3 { static constexpr ::std::uintptr_t rva = 0xF32C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupOwnerMainMission"; using Fn = Fn_m_GetGroupOwnerMainMission_3; };
    ::System::UInt32 m_GetGroupOwnerMainMission_3(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPOWNERMAINMISSION_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainMissionPatch = ::RPG::GameCore::LevelGroupMainMissionIssuePatch* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainMissionPatch { static constexpr ::std::uintptr_t rva = 0xF32B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainMissionPatch"; using Fn = Fn_GetMainMissionPatch; };
    static ::RPG::GameCore::LevelGroupMainMissionIssuePatch* GetMainMissionPatch(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETMAINMISSIONPATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupMainMissionIssuePatch* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETMAINMISSIONPATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SelectPatchMissionID = ::System::UInt32 (*)(::Il2CppList<::Conflict__ConflictModel*>*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*);
    struct Hook_SelectPatchMissionID { static constexpr ::std::uintptr_t rva = 0xF32CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPatchMissionID"; using Fn = Fn_SelectPatchMissionID; };
    static ::System::UInt32 SelectPatchMissionID(::Il2CppList<::Conflict__ConflictModel*>* a1, ::RPG::GameCore::LevelGroupMainMissionIssuePatch* a2, ::Conflict__ConflictGroupUnit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_SELECTPATCHMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppList<::Conflict__ConflictModel*>*, ::RPG::GameCore::LevelGroupMainMissionIssuePatch*, ::Conflict__ConflictGroupUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_SELECTPATCHMISSIONID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetGroupInitConflictIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_m_GetGroupInitConflictIDs { static constexpr ::std::uintptr_t rva = 0xF32B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupInitConflictIDs"; using Fn = Fn_m_GetGroupInitConflictIDs; };
    ::Il2CppArray<::System::UInt32>* m_GetGroupInitConflictIDs(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupInitConflictIDs_2 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_m_GetGroupInitConflictIDs_2 { static constexpr ::std::uintptr_t rva = 0xF32BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupInitConflictIDs"; using Fn = Fn_m_GetGroupInitConflictIDs_2; };
    ::Il2CppArray<::System::UInt32>* m_GetGroupInitConflictIDs_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGroupInitConflictIDs_3 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*);
    struct Hook_m_GetGroupInitConflictIDs_3 { static constexpr ::std::uintptr_t rva = 0xF32C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGroupInitConflictIDs"; using Fn = Fn_m_GetGroupInitConflictIDs_3; };
    ::Il2CppArray<::System::UInt32>* m_GetGroupInitConflictIDs_3(::RPG::Client::MapDistrict* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::Client::MapDistrict*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETGROUPINITCONFLICTIDS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF32D160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsGroupOccupied = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupOccupied { static constexpr ::std::uintptr_t rva = 0xF32D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupOccupied"; using Fn = Fn_IsGroupOccupied; };
    ::System::Boolean IsGroupOccupied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ISGROUPOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ISGROUPOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEntityOccupied = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntityOccupied { static constexpr ::std::uintptr_t rva = 0xF32D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityOccupied"; using Fn = Fn_IsEntityOccupied; };
    ::System::Boolean IsEntityOccupied(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ISENTITYOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ISENTITYOCCUPIED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IfMainMissionIsOccupied = ::RPG::Client::ConflictType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IfMainMissionIsOccupied { static constexpr ::std::uintptr_t rva = 0xF32D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfMainMissionIsOccupied"; using Fn = Fn_IfMainMissionIsOccupied; };
    ::RPG::Client::ConflictType IfMainMissionIsOccupied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_IFMAINMISSIONISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConflictType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_IFMAINMISSIONISOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareToByMissionID = ::System::Int32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareToByMissionID { static constexpr ::std::uintptr_t rva = 0xF32D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareToByMissionID"; using Fn = Fn_CompareToByMissionID; };
    static ::System::Int32 CompareToByMissionID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_COMPARETOBYMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_COMPARETOBYMISSIONID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMissionPoints = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissionPoints { static constexpr ::std::uintptr_t rva = 0xF32D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionPoints"; using Fn = Fn_GetMissionPoints; };
    static ::System::Int32 GetMissionPoints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETMISSIONPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETMISSIONPOINTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMissionPriority = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissionPriority { static constexpr ::std::uintptr_t rva = 0xF32D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionPriority"; using Fn = Fn_GetMissionPriority; };
    static ::System::UInt32 GetMissionPriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_GETMISSIONPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_GETMISSIONPRIORITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_DistributeMissionUnitToModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DistributeMissionUnitToModel { static constexpr ::std::uintptr_t rva = 0xF32D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DistributeMissionUnitToModel"; using Fn = Fn_m_DistributeMissionUnitToModel; };
    ::System::Void m_DistributeMissionUnitToModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISTRIBUTEMISSIONUNITTOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISTRIBUTEMISSIONUNITTOMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DistributeNormalUnitToModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DistributeNormalUnitToModel { static constexpr ::std::uintptr_t rva = 0xF32DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DistributeNormalUnitToModel"; using Fn = Fn_m_DistributeNormalUnitToModel; };
    ::System::Void m_DistributeNormalUnitToModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISTRIBUTENORMALUNITTOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISTRIBUTENORMALUNITTOMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DistributeOtherFloorMissionUnitToModel = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, const ::MethodInfo*);
    struct Hook_DistributeOtherFloorMissionUnitToModel { static constexpr ::std::uintptr_t rva = 0xF324AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistributeOtherFloorMissionUnitToModel"; using Fn = Fn_DistributeOtherFloorMissionUnitToModel; };
    static ::System::Void DistributeOtherFloorMissionUnitToModel(::Il2CppObject* a1, ::Il2CppList<::Conflict__ConflictModel*>* a2, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISTRIBUTEOTHERFLOORMISSIONUNITTOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISTRIBUTEOTHERFLOORMISSIONUNITTOMODEL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DistributeOtherFloorNormalNpcToModel = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DistributeOtherFloorNormalNpcToModel { static constexpr ::std::uintptr_t rva = 0xF32E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistributeOtherFloorNormalNpcToModel"; using Fn = Fn_DistributeOtherFloorNormalNpcToModel; };
    static ::System::Void DistributeOtherFloorNormalNpcToModel(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>* a1, ::Il2CppList<::Conflict__ConflictModel*>* a2, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISTRIBUTEOTHERFLOORNORMALNPCTOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISTRIBUTEOTHERFLOORNORMALNPCTOMODEL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_DistributeUnitToModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DistributeUnitToModel { static constexpr ::std::uintptr_t rva = 0xF32A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DistributeUnitToModel"; using Fn = Fn_m_DistributeUnitToModel; };
    ::System::Void m_DistributeUnitToModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_DISTRIBUTEUNITTOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_DISTRIBUTEUNITTOMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGroupLoaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGroupLoaded { static constexpr ::std::uintptr_t rva = 0xF32EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupLoaded"; using Fn = Fn_m_OnGroupLoaded; };
    ::System::Void m_OnGroupLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ONGROUPLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ONGROUPLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGroupUnloaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGroupUnloaded { static constexpr ::std::uintptr_t rva = 0xF32EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupUnloaded"; using Fn = Fn_m_OnGroupUnloaded; };
    ::System::Void m_OnGroupUnloaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_ONGROUPUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_ONGROUPUNLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnionHashSet = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UnionHashSet { static constexpr ::std::uintptr_t rva = 0xF32A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnionHashSet"; using Fn = Fn_m_UnionHashSet; };
    static ::System::Void m_UnionHashSet(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UNIONHASHSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UNIONHASHSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UnionHashSet_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UnionHashSet_2 { static constexpr ::std::uintptr_t rva = 0xF32A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnionHashSet"; using Fn = Fn_m_UnionHashSet_2; };
    static ::System::Void m_UnionHashSet_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UNIONHASHSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UNIONHASHSET_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateOtherFloorGroupActiveState_MissionGroup = ::System::Void (*)(::GCICBJENBEH*, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_m_CalculateOtherFloorGroupActiveState_MissionGroup { static constexpr ::std::uintptr_t rva = 0xF32F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateOtherFloorGroupActiveState_MissionGroup"; using Fn = Fn_m_CalculateOtherFloorGroupActiveState_MissionGroup; };
    static ::System::Void m_CalculateOtherFloorGroupActiveState_MissionGroup(::GCICBJENBEH* a1, ::System::UInt32 a2, ::RPG::Client::MapDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORGROUPACTIVESTATE_MISSIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCICBJENBEH*, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORGROUPACTIVESTATE_MISSIONGROUP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateOtherFloorMissionGroupsActiveState = ::GCICBJENBEH* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CalculateOtherFloorMissionGroupsActiveState { static constexpr ::std::uintptr_t rva = 0xF327CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOtherFloorMissionGroupsActiveState"; using Fn = Fn_CalculateOtherFloorMissionGroupsActiveState; };
    static ::GCICBJENBEH* CalculateOtherFloorMissionGroupsActiveState(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSACTIVESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCICBJENBEH* (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSACTIVESTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict = ::LALJPPIKONN* (*)(::GCICBJENBEH*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict { static constexpr ::std::uintptr_t rva = 0xF327D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict"; using Fn = Fn_CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict; };
    static ::LALJPPIKONN* CalculateOtherFloorMissionGroupsLoadState_PerFloorSpaceConflict(::GCICBJENBEH* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_PERFLOORSPACECONFLICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LALJPPIKONN* (*)(::GCICBJENBEH*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_PERFLOORSPACECONFLICT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict = ::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* (*)(::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>*, const ::MethodInfo*);
    struct Hook_CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict { static constexpr ::std::uintptr_t rva = 0xF3285A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict"; using Fn = Fn_CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict; };
    static ::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* CalculateOtherFloorMissionGroupsLoadState_CombineNpcConflict(::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_COMBINENPCCONFLICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>* (*)(::Il2CppDictionary<::System::UInt32, ::LALJPPIKONN*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_CALCULATEOTHERFLOORMISSIONGROUPSLOADSTATE_COMBINENPCCONFLICT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectAllOtherFloorsMainMissions = ::Il2CppList<::System::UInt32>* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>*, const ::MethodInfo*);
    struct Hook_m_CollectAllOtherFloorsMainMissions { static constexpr ::std::uintptr_t rva = 0xF32F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAllOtherFloorsMainMissions"; using Fn = Fn_m_CollectAllOtherFloorsMainMissions; };
    static ::Il2CppList<::System::UInt32>* m_CollectAllOtherFloorsMainMissions(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_COLLECTALLOTHERFLOORSMAINMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_COLLECTALLOTHERFLOORSMAINMISSIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateConflictView_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateConflictView_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xF32F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateConflictView>b__26_0"; using Fn = Fn_m_UpdateConflictView_b_u_26_0; };
    ::System::Void m_UpdateConflictView_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONFLICT_UPDATECONFLICTVIEW_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONFLICT_UPDATECONFLICTVIEW_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Conflict) == 0x68, "Conflict size mismatch");
static_assert(offsetof(Conflict, m_OtherFloorNormalNpcGroupUnits) == 0x10, "Conflict.m_OtherFloorNormalNpcGroupUnits offset mismatch");
static_assert(offsetof(Conflict, m_CurrentFloorMissionGroupUnits) == 0x18, "Conflict.m_CurrentFloorMissionGroupUnits offset mismatch");
static_assert(offsetof(Conflict, _tempInitConflictIDs) == 0x20, "Conflict._tempInitConflictIDs offset mismatch");
static_assert(offsetof(Conflict, _tempSameMissionConflictIDs) == 0x28, "Conflict._tempSameMissionConflictIDs offset mismatch");
static_assert(offsetof(Conflict, m_OtherFloorMissionGroupUnits) == 0x30, "Conflict.m_OtherFloorMissionGroupUnits offset mismatch");
static_assert(offsetof(Conflict, m_MapDef) == 0x38, "Conflict.m_MapDef offset mismatch");
static_assert(offsetof(Conflict, _tempConflictIDs) == 0x40, "Conflict._tempConflictIDs offset mismatch");
static_assert(offsetof(Conflict, m_CurrentFloorNormalGroupUnits) == 0x48, "Conflict.m_CurrentFloorNormalGroupUnits offset mismatch");
static_assert(offsetof(Conflict, m_ConflictModelsList) == 0x50, "Conflict.m_ConflictModelsList offset mismatch");
static_assert(offsetof(Conflict, m_ConflictModelsDic) == 0x58, "Conflict.m_ConflictModelsDic offset mismatch");
static_assert(offsetof(Conflict, m_IsInConflictTransfer) == 0x60, "Conflict.m_IsInConflictTransfer offset mismatch");
UNITYSDK_DIAG_POP
