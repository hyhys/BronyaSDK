#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECE0C30)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GET_ISFORCESHOWTRAINNORMALPAM_OFFSET UNITYSDK_OFFSET(0xECDDFB0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CONFLICTCONSIDERFORCESHOWTRAINNORMALPAM_OFFSET UNITYSDK_OFFSET(0xECDDFF0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITTRAINCONFLICTGROUPMAPDEFS_OFFSET UNITYSDK_OFFSET(0xECDE0A0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITTRAINCONFLICTGROUPMAPDEFS_OFFSET UNITYSDK_OFFSET(0xECDE200)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_BUILDMODELS_OFFSET UNITYSDK_OFFSET(0xECDE290)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_DISTRIBUTEGROUPS_OFFSET UNITYSDK_OFFSET(0xECDE800)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_OFFSET UNITYSDK_OFFSET(0xECDE9F0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATEPAMOCCUPYSTATE_OFFSET UNITYSDK_OFFSET(0xECDF0E0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISTRAINPAMOCCUPYBYMISSION_OFFSET UNITYSDK_OFFSET(0xECDF150)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SETTRAINPAMFORCESHOW_OFFSET UNITYSDK_OFFSET(0xECDF1B0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECDF250)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECDF6E0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2CONFLICTGROUPMAP_OFFSET UNITYSDK_OFFSET(0xECDF350)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOORID2CONFLICTGROUPMAP_OFFSET UNITYSDK_OFFSET(0xECDFA10)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET UNITYSDK_OFFSET(0xECDFAA0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET_2 UNITYSDK_OFFSET(0xECDF520)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOOR2MISSIONMAP_OFFSET UNITYSDK_OFFSET(0xECDF980)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECDFC20)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITPAMOCCUPYSTATE_OFFSET UNITYSDK_OFFSET(0xECDFEE0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONGETRELATIVEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECDFF80)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISFLOORBELONGMULTIFLOORCONFLICT_OFFSET UNITYSDK_OFFSET(0xECDFFC0)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISOTHERFLOORDIMENSIONBYCURRENTMAP_OFFSET UNITYSDK_OFFSET(0xECE0060)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATECURRENTCONFLICTGROUPMAPDEFS_OFFSET UNITYSDK_OFFSET(0xECE0150)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SHOULDCONSIDERMULTIFLOORCONFLICT_OFFSET UNITYSDK_OFFSET(0xECE0470)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUP_OFFSET UNITYSDK_OFFSET(0xECE0680)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUPWHENPAMSIM_OFFSET UNITYSDK_OFFSET(0xECE0710)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETCONFLICTGROUPID_OFFSET UNITYSDK_OFFSET(0xECE0820)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETALLFLOORMAPDEFSINCONFLICTGROUP_OFFSET UNITYSDK_OFFSET(0xECE0930)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONTRACKINGMISSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xECE0A80)
#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONMISSIONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xECE0B90)

namespace RPG::Client {
namespace offsets {
struct MultiFloorConflictModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69429u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OtherMapDefsInConflictGroup = 0x10u;
    static constexpr ::std::size_t kField_m_TrainMapDefs = 0x18u;
    static constexpr ::std::size_t kField_FloorID2RelativeMissionID = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentDetail = 0x28u;
    static constexpr ::std::size_t kField_FloorID2ConflictGroupMap = 0x30u;
    static constexpr ::std::size_t kField_m_ForceShowTrainNormalPam = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE0C30u;
    static constexpr ::std::uintptr_t kRva_get_IsForceShowTrainNormalPam = 0xECDDFB0u;
    static constexpr ::std::uintptr_t kRva_ConflictConsiderForceShowTrainNormalPam = 0xECDDFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitTrainConflictGroupMapDefs = 0xECDE0A0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitTrainConflictGroupMapDefs = 0xECDE200u;
    static constexpr ::std::uintptr_t kRva_m_SimulatePamOccupyStateDetail_BuildModels = 0xECDE290u;
    static constexpr ::std::uintptr_t kRva_m_SimulatePamOccupyStateDetail_DistributeGroups = 0xECDE800u;
    static constexpr ::std::uintptr_t kRva_m_SimulatePamOccupyStateDetail = 0xECDE9F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePamOccupyState = 0xECDF0E0u;
    static constexpr ::std::uintptr_t kRva_IsTrainPamOccupyByMission = 0xECDF150u;
    static constexpr ::std::uintptr_t kRva_SetTrainPamForceShow = 0xECDF1B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECDF250u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECDF6E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_InitFloorID2ConflictGroupMap = 0xECDF350u;
    static constexpr ::std::uintptr_t kRva_m_UnInitFloorID2ConflictGroupMap = 0xECDFA10u;
    static constexpr ::std::uintptr_t kRva_m_InitFloorID2RelativeMissionID = 0xECDFAA0u;
    static constexpr ::std::uintptr_t kRva_m_InitFloorID2RelativeMissionID_2 = 0xECDF520u;
    static constexpr ::std::uintptr_t kRva_m_UnInitFloor2MissionMap = 0xECDF980u;
    static constexpr ::std::uintptr_t kRva_RequestRelativeMissionData = 0xECDFC20u;
    static constexpr ::std::uintptr_t kRva_InitPamOccupyState = 0xECDFEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRelativeMissionData = 0xECDFF80u;
    static constexpr ::std::uintptr_t kRva_IsFloorBelongMultiFloorConflict = 0xECDFFC0u;
    static constexpr ::std::uintptr_t kRva_IsOtherFloorDimensionByCurrentMap = 0xECE0060u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentConflictGroupMapDefs = 0xECE0150u;
    static constexpr ::std::uintptr_t kRva_ShouldConsiderMultiFloorConflict = 0xECE0470u;
    static constexpr ::std::uintptr_t kRva_GetMapDefInConflictGroup = 0xECE0680u;
    static constexpr ::std::uintptr_t kRva_GetMapDefInConflictGroupWhenPamSim = 0xECE0710u;
    static constexpr ::std::uintptr_t kRva_GetConflictGroupID = 0xECE0820u;
    static constexpr ::std::uintptr_t kRva_GetAllFloorMapDefsInConflictGroup = 0xECE0930u;
    static constexpr ::std::uintptr_t kRva_OnTrackingMissionChanged = 0xECE0A80u;
    static constexpr ::std::uintptr_t kRva_OnMissionStateChange = 0xECE0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiFloorConflictModule_TypeDefinitionIndex = 69429u;
#pragma pack(push, 1)
class MultiFloorConflictModule : public ::RPG::Client::BaseModule {
public:
    using PamOccupyDetail = ::RPG::Client::MultiFloorConflictModule__PamOccupyDetail;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* m_OtherMapDefsInConflictGroup; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* m_TrainMapDefs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData*>* FloorID2RelativeMissionID; // 0x20
    ::RPG::Client::MultiFloorConflictModule__PamOccupyDetail* m_CurrentDetail; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FloorID2ConflictGroupMap; // 0x30
    ::System::Boolean m_ForceShowTrainNormalPam; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForceShowTrainNormalPam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceShowTrainNormalPam { static constexpr ::std::uintptr_t rva = 0xECDDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceShowTrainNormalPam"; using Fn = Fn_get_IsForceShowTrainNormalPam; };
    ::System::Boolean get_IsForceShowTrainNormalPam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GET_ISFORCESHOWTRAINNORMALPAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GET_ISFORCESHOWTRAINNORMALPAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConflictConsiderForceShowTrainNormalPam = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_ConflictConsiderForceShowTrainNormalPam { static constexpr ::std::uintptr_t rva = 0xECDDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConflictConsiderForceShowTrainNormalPam"; using Fn = Fn_ConflictConsiderForceShowTrainNormalPam; };
    ::System::Boolean ConflictConsiderForceShowTrainNormalPam(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CONFLICTCONSIDERFORCESHOWTRAINNORMALPAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_CONFLICTCONSIDERFORCESHOWTRAINNORMALPAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTrainConflictGroupMapDefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTrainConflictGroupMapDefs { static constexpr ::std::uintptr_t rva = 0xECDE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTrainConflictGroupMapDefs"; using Fn = Fn_m_InitTrainConflictGroupMapDefs; };
    ::System::Void m_InitTrainConflictGroupMapDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITTRAINCONFLICTGROUPMAPDEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITTRAINCONFLICTGROUPMAPDEFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitTrainConflictGroupMapDefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitTrainConflictGroupMapDefs { static constexpr ::std::uintptr_t rva = 0xECDE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitTrainConflictGroupMapDefs"; using Fn = Fn_m_UnInitTrainConflictGroupMapDefs; };
    ::System::Void m_UnInitTrainConflictGroupMapDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITTRAINCONFLICTGROUPMAPDEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITTRAINCONFLICTGROUPMAPDEFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SimulatePamOccupyStateDetail_BuildModels = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>**, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>**, const ::MethodInfo*);
    struct Hook_m_SimulatePamOccupyStateDetail_BuildModels { static constexpr ::std::uintptr_t rva = 0xECDE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SimulatePamOccupyStateDetail_BuildModels"; using Fn = Fn_m_SimulatePamOccupyStateDetail_BuildModels; };
    ::System::Void m_SimulatePamOccupyStateDetail_BuildModels(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>* a2, ::Il2CppList<::Conflict__ConflictModel*>** a3, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_BUILDMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>**, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_BUILDMODELS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SimulatePamOccupyStateDetail_DistributeGroups = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, const ::MethodInfo*);
    struct Hook_m_SimulatePamOccupyStateDetail_DistributeGroups { static constexpr ::std::uintptr_t rva = 0xECDE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SimulatePamOccupyStateDetail_DistributeGroups"; using Fn = Fn_m_SimulatePamOccupyStateDetail_DistributeGroups; };
    ::System::Void m_SimulatePamOccupyStateDetail_DistributeGroups(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>* a2, ::Il2CppList<::Conflict__ConflictModel*>* a3, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_DISTRIBUTEGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::Conflict__NormalGroupNPCIndexKey, ::Conflict__ConflictGroupUnit*>*>*, ::Il2CppList<::Conflict__ConflictModel*>*, ::Il2CppDictionary<::System::UInt32, ::Conflict__ConflictModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_DISTRIBUTEGROUPS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SimulatePamOccupyStateDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SimulatePamOccupyStateDetail { static constexpr ::std::uintptr_t rva = 0xECDE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SimulatePamOccupyStateDetail"; using Fn = Fn_m_SimulatePamOccupyStateDetail; };
    ::System::Void m_SimulatePamOccupyStateDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SIMULATEPAMOCCUPYSTATEDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePamOccupyState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePamOccupyState { static constexpr ::std::uintptr_t rva = 0xECDF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePamOccupyState"; using Fn = Fn_m_UpdatePamOccupyState; };
    ::System::Void m_UpdatePamOccupyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATEPAMOCCUPYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATEPAMOCCUPYSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTrainPamOccupyByMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTrainPamOccupyByMission { static constexpr ::std::uintptr_t rva = 0xECDF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrainPamOccupyByMission"; using Fn = Fn_IsTrainPamOccupyByMission; };
    ::System::Boolean IsTrainPamOccupyByMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISTRAINPAMOCCUPYBYMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISTRAINPAMOCCUPYBYMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrainPamForceShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTrainPamForceShow { static constexpr ::std::uintptr_t rva = 0xECDF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrainPamForceShow"; using Fn = Fn_SetTrainPamForceShow; };
    ::System::Void SetTrainPamForceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SETTRAINPAMFORCESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SETTRAINPAMFORCESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECDF250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECDF6E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_InitFloorID2ConflictGroupMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFloorID2ConflictGroupMap { static constexpr ::std::uintptr_t rva = 0xECDF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloorID2ConflictGroupMap"; using Fn = Fn_m_InitFloorID2ConflictGroupMap; };
    ::System::Void m_InitFloorID2ConflictGroupMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2CONFLICTGROUPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2CONFLICTGROUPMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitFloorID2ConflictGroupMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitFloorID2ConflictGroupMap { static constexpr ::std::uintptr_t rva = 0xECDFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitFloorID2ConflictGroupMap"; using Fn = Fn_m_UnInitFloorID2ConflictGroupMap; };
    ::System::Void m_UnInitFloorID2ConflictGroupMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOORID2CONFLICTGROUPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOORID2CONFLICTGROUPMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFloorID2RelativeMissionID = ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitFloorID2RelativeMissionID { static constexpr ::std::uintptr_t rva = 0xECDFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloorID2RelativeMissionID"; using Fn = Fn_m_InitFloorID2RelativeMissionID; };
    ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* m_InitFloorID2RelativeMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFloorID2RelativeMissionID_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFloorID2RelativeMissionID_2 { static constexpr ::std::uintptr_t rva = 0xECDF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloorID2RelativeMissionID"; using Fn = Fn_m_InitFloorID2RelativeMissionID_2; };
    ::System::Void m_InitFloorID2RelativeMissionID_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITFLOORID2RELATIVEMISSIONID_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitFloor2MissionMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitFloor2MissionMap { static constexpr ::std::uintptr_t rva = 0xECDF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitFloor2MissionMap"; using Fn = Fn_m_UnInitFloor2MissionMap; };
    ::System::Void m_UnInitFloor2MissionMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOOR2MISSIONMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UNINITFLOOR2MISSIONMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xECDFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRelativeMissionData"; using Fn = Fn_RequestRelativeMissionData; };
    ::System::Void RequestRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_REQUESTRELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPamOccupyState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPamOccupyState { static constexpr ::std::uintptr_t rva = 0xECDFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPamOccupyState"; using Fn = Fn_InitPamOccupyState; };
    ::System::Void InitPamOccupyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITPAMOCCUPYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_INITPAMOCCUPYSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetRelativeMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetRelativeMissionData { static constexpr ::std::uintptr_t rva = 0xECDFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRelativeMissionData"; using Fn = Fn_m_OnGetRelativeMissionData; };
    ::System::Void m_OnGetRelativeMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONGETRELATIVEMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONGETRELATIVEMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFloorBelongMultiFloorConflict = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IsFloorBelongMultiFloorConflict { static constexpr ::std::uintptr_t rva = 0xECDFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorBelongMultiFloorConflict"; using Fn = Fn_IsFloorBelongMultiFloorConflict; };
    ::System::Boolean IsFloorBelongMultiFloorConflict(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISFLOORBELONGMULTIFLOORCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISFLOORBELONGMULTIFLOORCONFLICT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsOtherFloorDimensionByCurrentMap = ::System::Boolean (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IsOtherFloorDimensionByCurrentMap { static constexpr ::std::uintptr_t rva = 0xECE0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOtherFloorDimensionByCurrentMap"; using Fn = Fn_IsOtherFloorDimensionByCurrentMap; };
    static ::System::Boolean IsOtherFloorDimensionByCurrentMap(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISOTHERFLOORDIMENSIONBYCURRENTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ISOTHERFLOORDIMENSIONBYCURRENTMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateCurrentConflictGroupMapDefs = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_UpdateCurrentConflictGroupMapDefs { static constexpr ::std::uintptr_t rva = 0xECE0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentConflictGroupMapDefs"; using Fn = Fn_UpdateCurrentConflictGroupMapDefs; };
    ::System::Void UpdateCurrentConflictGroupMapDefs(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATECURRENTCONFLICTGROUPMAPDEFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_UPDATECURRENTCONFLICTGROUPMAPDEFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldConsiderMultiFloorConflict = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ShouldConsiderMultiFloorConflict { static constexpr ::std::uintptr_t rva = 0xECE0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldConsiderMultiFloorConflict"; using Fn = Fn_ShouldConsiderMultiFloorConflict; };
    ::System::Boolean ShouldConsiderMultiFloorConflict(::RPG::Client::MapDef* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SHOULDCONSIDERMULTIFLOORCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_SHOULDCONSIDERMULTIFLOORCONFLICT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMapDefInConflictGroup = ::RPG::Client::MapDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapDefInConflictGroup { static constexpr ::std::uintptr_t rva = 0xECE0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapDefInConflictGroup"; using Fn = Fn_GetMapDefInConflictGroup; };
    ::RPG::Client::MapDef* GetMapDefInConflictGroup(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMapDefInConflictGroupWhenPamSim = ::RPG::Client::MapDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapDefInConflictGroupWhenPamSim { static constexpr ::std::uintptr_t rva = 0xECE0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapDefInConflictGroupWhenPamSim"; using Fn = Fn_GetMapDefInConflictGroupWhenPamSim; };
    ::RPG::Client::MapDef* GetMapDefInConflictGroupWhenPamSim(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUPWHENPAMSIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETMAPDEFINCONFLICTGROUPWHENPAMSIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConflictGroupID = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetConflictGroupID { static constexpr ::std::uintptr_t rva = 0xECE0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConflictGroupID"; using Fn = Fn_GetConflictGroupID; };
    ::System::Boolean GetConflictGroupID(::RPG::Client::MapDef* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETCONFLICTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETCONFLICTGROUPID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllFloorMapDefsInConflictGroup = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllFloorMapDefsInConflictGroup { static constexpr ::std::uintptr_t rva = 0xECE0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFloorMapDefsInConflictGroup"; using Fn = Fn_GetAllFloorMapDefsInConflictGroup; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* GetAllFloorMapDefsInConflictGroup(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETALLFLOORMAPDEFSINCONFLICTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_GETALLFLOORMAPDEFSINCONFLICTGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTrackingMissionChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnTrackingMissionChanged { static constexpr ::std::uintptr_t rva = 0xECE0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTrackingMissionChanged"; using Fn = Fn_OnTrackingMissionChanged; };
    ::System::Void OnTrackingMissionChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONTRACKINGMISSIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONTRACKINGMISSIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMissionStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnMissionStateChange { static constexpr ::std::uintptr_t rva = 0xECE0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMissionStateChange"; using Fn = Fn_OnMissionStateChange; };
    ::System::Void OnMissionStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONMISSIONSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_ONMISSIONSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiFloorConflictModule) == 0x40, "MultiFloorConflictModule size mismatch");
static_assert(offsetof(MultiFloorConflictModule, m_OtherMapDefsInConflictGroup) == 0x10, "MultiFloorConflictModule.m_OtherMapDefsInConflictGroup offset mismatch");
static_assert(offsetof(MultiFloorConflictModule, m_TrainMapDefs) == 0x18, "MultiFloorConflictModule.m_TrainMapDefs offset mismatch");
static_assert(offsetof(MultiFloorConflictModule, FloorID2RelativeMissionID) == 0x20, "MultiFloorConflictModule.FloorID2RelativeMissionID offset mismatch");
static_assert(offsetof(MultiFloorConflictModule, m_CurrentDetail) == 0x28, "MultiFloorConflictModule.m_CurrentDetail offset mismatch");
static_assert(offsetof(MultiFloorConflictModule, FloorID2ConflictGroupMap) == 0x30, "MultiFloorConflictModule.FloorID2ConflictGroupMap offset mismatch");
static_assert(offsetof(MultiFloorConflictModule, m_ForceShowTrainNormalPam) == 0x38, "MultiFloorConflictModule.m_ForceShowTrainNormalPam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
