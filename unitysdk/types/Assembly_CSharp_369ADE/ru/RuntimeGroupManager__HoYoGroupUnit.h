#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__GroupLoadStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__HoYoGroupUnit__InVision.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__HoYoGroupUnit__NpcConfl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__HoYoGroupUnit__RegionRe.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__HoYoGroupUnit__SpaceCon.h"

#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4AB0A0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_REFRESHALLNPCANIMATORSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xF4AA8F0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_NPCANIMATORSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xF4AAC10)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_NPCANIMATORSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xF4AAC60)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_TEMPLOADTAG_OFFSET UNITYSDK_OFFSET(0xF4AACC0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSTATUS_OFFSET UNITYSDK_OFFSET(0xF4AAFE0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSTATUS_OFFSET UNITYSDK_OFFSET(0xF4AAFF0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CHECKREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF4AB000)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF4AB5A0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ONHOYOGROUPDEACTIVE_OFFSET UNITYSDK_OFFSET(0xF4AB600)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOAD_OFFSET UNITYSDK_OFFSET(0xF4AB7F0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF4AB670)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF4ABB20)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET_2 UNITYSDK_OFFSET(0xF4ABCC0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPEMPTY_OFFSET UNITYSDK_OFFSET(0xF4ABD50)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPINSPACECONFLICTWHITELIST_OFFSET UNITYSDK_OFFSET(0xF4ABDA0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETCONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xF4ABE90)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETSTREAMINGSPATIALINFO_OFFSET UNITYSDK_OFFSET(0xF4ABED0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_VALIDATESTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xF4ABF80)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET UNITYSDK_OFFSET(0xF4ABFF0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET_2 UNITYSDK_OFFSET(0xF4AC040)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_DESTROYGROUPENTITY_OFFSET UNITYSDK_OFFSET(0xF4AB940)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_BUILDSTATETRANSITIONSET_OFFSET UNITYSDK_OFFSET(0xF4AB300)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_INITSTREAMINGTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF4AB480)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSERIALID_OFFSET UNITYSDK_OFFSET(0xF4AC250)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSERIALID_OFFSET UNITYSDK_OFFSET(0xF4AC260)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xF4AC270)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xF4AC280)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xF4AC290)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xF4AC2A0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_RUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0xF4AB2B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_SIDETYPE_OFFSET UNITYSDK_OFFSET(0xF4AC2B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_OWNERMAINMISSION_OFFSET UNITYSDK_OFFSET(0xF4AC370)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_GROUPENTITY_OFFSET UNITYSDK_OFFSET(0xF4AC490)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_GROUPENTITY_OFFSET UNITYSDK_OFFSET(0xF4AC4A0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_ENABLESTREAMING_OFFSET UNITYSDK_OFFSET(0xF4AC4B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_STREAMINGTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF4AC540)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_STREAMINGTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF4AC550)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETCUSTOMRULELOADSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC560)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYCUSTOMRULE_OFFSET UNITYSDK_OFFSET(0xF4AC5D0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISALLCUSTOMRULEPASS_OFFSET UNITYSDK_OFFSET(0xF4AAF90)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETNPCCONFLICTREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC630)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYNPCCONFLICT_OFFSET UNITYSDK_OFFSET(0xF4AAE30)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINREGIONREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC680)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISREGIONREFRESHRULEPASS_OFFSET UNITYSDK_OFFSET(0xF4AAF30)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKREGIONLOADSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC6D0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKREGIONLOADSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC760)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYREGION_OFFSET UNITYSDK_OFFSET(0xF4AC7F0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETSPACECONFLICTREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC840)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYSPACECONFLICT_OFFSET UNITYSDK_OFFSET(0xF4AAE80)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINVISIONREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC890)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISVISIONRANGEREFRESHRULEPASS_OFFSET UNITYSDK_OFFSET(0xF4AAED0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKVISIONRANGELOADSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC8E0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKVISIONRANGELOADSTATE_OFFSET UNITYSDK_OFFSET(0xF4AC970)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYVISIONRANGE_OFFSET UNITYSDK_OFFSET(0xF4ACA00)

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64650u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnUnload = 0x10u;
    static constexpr ::std::size_t kField_m_GroupEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MapGroupDef_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StateTransitionSet = 0x28u;
    static constexpr ::std::size_t kField_m_StreamingTemplate_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MapDef_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ConflictIDs = 0x40u;
    static constexpr ::std::size_t kField_OwnerMainMissionTemp = 0x48u;
    static constexpr ::std::size_t kField_m_LoadStatus_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_IsMissionInconsistency = 0x50u;
    static constexpr ::std::size_t kField_m_NpcConflictRefreshState = 0x54u;
    static constexpr ::std::size_t kField_m_RegionLockReason = 0x58u;
    static constexpr ::std::size_t kField_m_InVisionRefreshState = 0x60u;
    static constexpr ::std::size_t kField__regionRefreshState = 0x64u;
    static constexpr ::std::size_t kField_m_LoadSerialID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SpaceConflictRefreshState = 0x6Cu;
    static constexpr ::std::size_t kField_m_NPCAnimatorSpeedRatio = 0x70u;
    static constexpr ::std::size_t kField_m_CustomRuleLoadStateBitset = 0x78u;
    static constexpr ::std::size_t kField_m_VisionRangeLockReason = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4AB0A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllNPCAnimatorSpeedRatio = 0xF4AA8F0u;
    static constexpr ::std::uintptr_t kRva_get_NPCAnimatorSpeedRatio = 0xF4AAC10u;
    static constexpr ::std::uintptr_t kRva_set_NPCAnimatorSpeedRatio = 0xF4AAC60u;
    static constexpr ::std::uintptr_t kRva_get_TempLoadTag = 0xF4AACC0u;
    static constexpr ::std::uintptr_t kRva_get_LoadStatus = 0xF4AAFE0u;
    static constexpr ::std::uintptr_t kRva_set_LoadStatus = 0xF4AAFF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRefreshState = 0xF4AB000u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF4AB5A0u;
    static constexpr ::std::uintptr_t kRva_OnHoyoGroupDeactive = 0xF4AB600u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF4AB7F0u;
    static constexpr ::std::uintptr_t kRva_Unload = 0xF4AB670u;
    static constexpr ::std::uintptr_t kRva_TryStartGroupLevelGraph = 0xF4ABB20u;
    static constexpr ::std::uintptr_t kRva_TryStartGroupLevelGraph_2 = 0xF4ABCC0u;
    static constexpr ::std::uintptr_t kRva_IsGroupEmpty = 0xF4ABD50u;
    static constexpr ::std::uintptr_t kRva_IsGroupInSpaceConflictWhitelist = 0xF4ABDA0u;
    static constexpr ::std::uintptr_t kRva_GetConflictIDs = 0xF4ABE90u;
    static constexpr ::std::uintptr_t kRva_GetStreamingSpatialInfo = 0xF4ABED0u;
    static constexpr ::std::uintptr_t kRva_ValidateStateTransition = 0xF4ABF80u;
    static constexpr ::std::uintptr_t kRva_CreateGroupEntity = 0xF4ABFF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateGroupEntity = 0xF4AC040u;
    static constexpr ::std::uintptr_t kRva_m_DestroyGroupEntity = 0xF4AB940u;
    static constexpr ::std::uintptr_t kRva_m_BuildStateTransitionSet = 0xF4AB300u;
    static constexpr ::std::uintptr_t kRva_m_InitStreamingTemplate = 0xF4AB480u;
    static constexpr ::std::uintptr_t kRva_get_LoadSerialID = 0xF4AC250u;
    static constexpr ::std::uintptr_t kRva_set_LoadSerialID = 0xF4AC260u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xF4AC270u;
    static constexpr ::std::uintptr_t kRva_set_MapDef = 0xF4AC280u;
    static constexpr ::std::uintptr_t kRva_get_MapGroupDef = 0xF4AC290u;
    static constexpr ::std::uintptr_t kRva_set_MapGroupDef = 0xF4AC2A0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeGroupInfo = 0xF4AB2B0u;
    static constexpr ::std::uintptr_t kRva_get_SideType = 0xF4AC2B0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMainMission = 0xF4AC370u;
    static constexpr ::std::uintptr_t kRva_get_GroupEntity = 0xF4AC490u;
    static constexpr ::std::uintptr_t kRva_set_GroupEntity = 0xF4AC4A0u;
    static constexpr ::std::uintptr_t kRva_get_EnableStreaming = 0xF4AC4B0u;
    static constexpr ::std::uintptr_t kRva_get_StreamingTemplate = 0xF4AC540u;
    static constexpr ::std::uintptr_t kRva_set_StreamingTemplate = 0xF4AC550u;
    static constexpr ::std::uintptr_t kRva_SetCustomRuleLoadState = 0xF4AC560u;
    static constexpr ::std::uintptr_t kRva_IsUnloadByCustomRule = 0xF4AC5D0u;
    static constexpr ::std::uintptr_t kRva_IsAllCustomRulePass = 0xF4AAF90u;
    static constexpr ::std::uintptr_t kRva_SetNpcConflictRefreshState = 0xF4AC630u;
    static constexpr ::std::uintptr_t kRva_IsUnloadByNpcConflict = 0xF4AAE30u;
    static constexpr ::std::uintptr_t kRva_SetInRegionRefreshState = 0xF4AC680u;
    static constexpr ::std::uintptr_t kRva_IsRegionRefreshRulePass = 0xF4AAF30u;
    static constexpr ::std::uintptr_t kRva_LockRegionLoadState = 0xF4AC6D0u;
    static constexpr ::std::uintptr_t kRva_UnlockRegionLoadState = 0xF4AC760u;
    static constexpr ::std::uintptr_t kRva_IsLockByRegion = 0xF4AC7F0u;
    static constexpr ::std::uintptr_t kRva_SetSpaceConflictRefreshState = 0xF4AC840u;
    static constexpr ::std::uintptr_t kRva_IsUnloadBySpaceConflict = 0xF4AAE80u;
    static constexpr ::std::uintptr_t kRva_SetInVisionRefreshState = 0xF4AC890u;
    static constexpr ::std::uintptr_t kRva_IsVisionRangeRefreshRulePass = 0xF4AAED0u;
    static constexpr ::std::uintptr_t kRva_LockVisionRangeLoadState = 0xF4AC8E0u;
    static constexpr ::std::uintptr_t kRva_UnlockVisionRangeLoadState = 0xF4AC970u;
    static constexpr ::std::uintptr_t kRva_IsLockByVisionRange = 0xF4ACA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupManager__HoYoGroupUnit_TypeDefinitionIndex = 64650u;
#pragma pack(push, 1)
class RuntimeGroupManager__HoYoGroupUnit : public ::Il2CppObject {
public:
    using CustomRuleType = ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType;
    using NpcConflictRefreshState = ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState;
    using RegionRefreshState = ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState;
    using SpaceConflictRefreshState = ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__SpaceConflictRefreshState;
    using InVisionRefreshState = ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState;
    ::System::Action* OnUnload; // 0x10
    ::RPG::GameCore::GameEntity* m_GroupEntity_k_u_BackingField; // 0x18
    ::BIDDFDEAEGB* m_MapGroupDef_k_u_BackingField; // 0x20
    ::Il2CppObject* m_StateTransitionSet; // 0x28
    ::RPG::GameCore::LodTemplate* m_StreamingTemplate_k_u_BackingField; // 0x30
    ::RPG::Client::MapDef* m_MapDef_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_ConflictIDs; // 0x40
    ::System::UInt32 OwnerMainMissionTemp; // 0x48
    ::RPG::Client::RuntimeGroupManager__GroupLoadStatus m_LoadStatus_k_u_BackingField; // 0x4C
    ::System::Boolean IsMissionInconsistency; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState m_NpcConflictRefreshState; // 0x54
    ::std::uint8_t m_RegionLockReason[0x8]; // 0x58 (opaque: RPG.Client.ReasonBool<RPG.Client.LockHoyoGroupReason>)
    ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState m_InVisionRefreshState; // 0x60
    ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState _regionRefreshState; // 0x64
    ::System::UInt32 m_LoadSerialID_k_u_BackingField; // 0x68
    ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__SpaceConflictRefreshState m_SpaceConflictRefreshState; // 0x6C
    ::System::Single m_NPCAnimatorSpeedRatio; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::UInt64 m_CustomRuleLoadStateBitset; // 0x78
    ::std::uint8_t m_VisionRangeLockReason[0x8]; // 0x80 (opaque: RPG.Client.ReasonBool<RPG.Client.LockHoyoGroupReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4AB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, ::BIDDFDEAEGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshAllNPCAnimatorSpeedRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAllNPCAnimatorSpeedRatio { static constexpr ::std::uintptr_t rva = 0xF4AA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllNPCAnimatorSpeedRatio"; using Fn = Fn_m_RefreshAllNPCAnimatorSpeedRatio; };
    ::System::Void m_RefreshAllNPCAnimatorSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_REFRESHALLNPCANIMATORSPEEDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_REFRESHALLNPCANIMATORSPEEDRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCAnimatorSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCAnimatorSpeedRatio { static constexpr ::std::uintptr_t rva = 0xF4AAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCAnimatorSpeedRatio"; using Fn = Fn_get_NPCAnimatorSpeedRatio; };
    ::System::Single get_NPCAnimatorSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_NPCANIMATORSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_NPCANIMATORSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCAnimatorSpeedRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NPCAnimatorSpeedRatio { static constexpr ::std::uintptr_t rva = 0xF4AAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCAnimatorSpeedRatio"; using Fn = Fn_set_NPCAnimatorSpeedRatio; };
    ::System::Void set_NPCAnimatorSpeedRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_NPCANIMATORSPEEDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_NPCANIMATORSPEEDRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TempLoadTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TempLoadTag { static constexpr ::std::uintptr_t rva = 0xF4AACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TempLoadTag"; using Fn = Fn_get_TempLoadTag; };
    ::System::Boolean get_TempLoadTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_TEMPLOADTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_TEMPLOADTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadStatus = ::RPG::Client::RuntimeGroupManager__GroupLoadStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadStatus { static constexpr ::std::uintptr_t rva = 0xF4AAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadStatus"; using Fn = Fn_get_LoadStatus; };
    ::RPG::Client::RuntimeGroupManager__GroupLoadStatus get_LoadStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeGroupManager__GroupLoadStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoadStatus = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__GroupLoadStatus, const ::MethodInfo*);
    struct Hook_set_LoadStatus { static constexpr ::std::uintptr_t rva = 0xF4AAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoadStatus"; using Fn = Fn_set_LoadStatus; };
    ::System::Void set_LoadStatus(::RPG::Client::RuntimeGroupManager__GroupLoadStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__GroupLoadStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckRefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRefreshState { static constexpr ::std::uintptr_t rva = 0xF4AB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRefreshState"; using Fn = Fn_m_CheckRefreshState; };
    ::System::Void m_CheckRefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CHECKREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CHECKREFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF4AB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHoyoGroupDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHoyoGroupDeactive { static constexpr ::std::uintptr_t rva = 0xF4AB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoyoGroupDeactive"; using Fn = Fn_OnHoyoGroupDeactive; };
    ::System::Void OnHoyoGroupDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ONHOYOGROUPDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ONHOYOGROUPDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF4AB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0xF4AB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryStartGroupLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartGroupLevelGraph { static constexpr ::std::uintptr_t rva = 0xF4ABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartGroupLevelGraph"; using Fn = Fn_TryStartGroupLevelGraph; };
    ::System::Void TryStartGroupLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartGroupLevelGraph_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryStartGroupLevelGraph_2 { static constexpr ::std::uintptr_t rva = 0xF4ABCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartGroupLevelGraph"; using Fn = Fn_TryStartGroupLevelGraph_2; };
    ::System::Void TryStartGroupLevelGraph_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_TRYSTARTGROUPLEVELGRAPH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGroupEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGroupEmpty { static constexpr ::std::uintptr_t rva = 0xF4ABD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupEmpty"; using Fn = Fn_IsGroupEmpty; };
    ::System::Boolean IsGroupEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGroupInSpaceConflictWhitelist = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupInSpaceConflictWhitelist { static constexpr ::std::uintptr_t rva = 0xF4ABDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupInSpaceConflictWhitelist"; using Fn = Fn_IsGroupInSpaceConflictWhitelist; };
    ::System::Boolean IsGroupInSpaceConflictWhitelist(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPINSPACECONFLICTWHITELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISGROUPINSPACECONFLICTWHITELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConflictIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConflictIDs { static constexpr ::std::uintptr_t rva = 0xF4ABE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConflictIDs"; using Fn = Fn_GetConflictIDs; };
    ::Il2CppList<::System::UInt32>* GetConflictIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETCONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETCONFLICTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStreamingSpatialInfo = ::BFCILFAFLGA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStreamingSpatialInfo { static constexpr ::std::uintptr_t rva = 0xF4ABED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStreamingSpatialInfo"; using Fn = Fn_GetStreamingSpatialInfo; };
    ::BFCILFAFLGA* GetStreamingSpatialInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETSTREAMINGSPATIALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFCILFAFLGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GETSTREAMINGSPATIALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateStateTransition = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ValidateStateTransition { static constexpr ::std::uintptr_t rva = 0xF4ABF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateStateTransition"; using Fn = Fn_ValidateStateTransition; };
    ::System::Boolean ValidateStateTransition(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_VALIDATESTATETRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_VALIDATESTATETRANSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateGroupEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateGroupEntity { static constexpr ::std::uintptr_t rva = 0xF4ABFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGroupEntity"; using Fn = Fn_CreateGroupEntity; };
    ::System::Void CreateGroupEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateGroupEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateGroupEntity { static constexpr ::std::uintptr_t rva = 0xF4AC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGroupEntity"; using Fn = Fn_m_CreateGroupEntity; };
    ::System::Void m_CreateGroupEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_CREATEGROUPENTITY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyGroupEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyGroupEntity { static constexpr ::std::uintptr_t rva = 0xF4AB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyGroupEntity"; using Fn = Fn_m_DestroyGroupEntity; };
    ::System::Void m_DestroyGroupEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_DESTROYGROUPENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_DESTROYGROUPENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildStateTransitionSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildStateTransitionSet { static constexpr ::std::uintptr_t rva = 0xF4AB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildStateTransitionSet"; using Fn = Fn_m_BuildStateTransitionSet; };
    ::System::Void m_BuildStateTransitionSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_BUILDSTATETRANSITIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_BUILDSTATETRANSITIONSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStreamingTemplate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InitStreamingTemplate { static constexpr ::std::uintptr_t rva = 0xF4AB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStreamingTemplate"; using Fn = Fn_m_InitStreamingTemplate; };
    ::System::Void m_InitStreamingTemplate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_INITSTREAMINGTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_INITSTREAMINGTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoadSerialID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadSerialID { static constexpr ::std::uintptr_t rva = 0xF4AC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadSerialID"; using Fn = Fn_get_LoadSerialID; };
    ::System::UInt32 get_LoadSerialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSERIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_LOADSERIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoadSerialID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LoadSerialID { static constexpr ::std::uintptr_t rva = 0xF4AC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoadSerialID"; using Fn = Fn_set_LoadSerialID; };
    ::System::Void set_LoadSerialID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSERIALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_LOADSERIALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xF4AC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapDef = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_set_MapDef { static constexpr ::std::uintptr_t rva = 0xF4AC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapDef"; using Fn = Fn_set_MapDef; };
    ::System::Void set_MapDef(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapGroupDef = ::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapGroupDef { static constexpr ::std::uintptr_t rva = 0xF4AC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapGroupDef"; using Fn = Fn_get_MapGroupDef; };
    ::BIDDFDEAEGB* get_MapGroupDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPGROUPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_MAPGROUPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapGroupDef = ::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_set_MapGroupDef { static constexpr ::std::uintptr_t rva = 0xF4AC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapGroupDef"; using Fn = Fn_set_MapGroupDef; };
    ::System::Void set_MapGroupDef(::BIDDFDEAEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPGROUPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_MAPGROUPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeGroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0xF4AB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeGroupInfo"; using Fn = Fn_get_RuntimeGroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* get_RuntimeGroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_RUNTIMEGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_RUNTIMEGROUPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SideType = ::RPG::GameCore::LevelGroupLoadSide (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideType { static constexpr ::std::uintptr_t rva = 0xF4AC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SideType"; using Fn = Fn_get_SideType; };
    ::RPG::GameCore::LevelGroupLoadSide get_SideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_SIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupLoadSide (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_SIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerMainMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMainMission { static constexpr ::std::uintptr_t rva = 0xF4AC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMainMission"; using Fn = Fn_get_OwnerMainMission; };
    ::System::UInt32 get_OwnerMainMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_OWNERMAINMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_OWNERMAINMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupEntity { static constexpr ::std::uintptr_t rva = 0xF4AC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupEntity"; using Fn = Fn_get_GroupEntity; };
    ::RPG::GameCore::GameEntity* get_GroupEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_GROUPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_GROUPENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_GroupEntity { static constexpr ::std::uintptr_t rva = 0xF4AC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupEntity"; using Fn = Fn_set_GroupEntity; };
    ::System::Void set_GroupEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_GROUPENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_GROUPENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableStreaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableStreaming { static constexpr ::std::uintptr_t rva = 0xF4AC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableStreaming"; using Fn = Fn_get_EnableStreaming; };
    ::System::Boolean get_EnableStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_ENABLESTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_ENABLESTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StreamingTemplate = ::RPG::GameCore::LodTemplate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingTemplate { static constexpr ::std::uintptr_t rva = 0xF4AC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingTemplate"; using Fn = Fn_get_StreamingTemplate; };
    ::RPG::GameCore::LodTemplate* get_StreamingTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_STREAMINGTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LodTemplate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_GET_STREAMINGTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingTemplate = ::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*);
    struct Hook_set_StreamingTemplate { static constexpr ::std::uintptr_t rva = 0xF4AC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingTemplate"; using Fn = Fn_set_StreamingTemplate; };
    ::System::Void set_StreamingTemplate(::RPG::GameCore::LodTemplate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_STREAMINGTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SET_STREAMINGTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomRuleLoadState = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCustomRuleLoadState { static constexpr ::std::uintptr_t rva = 0xF4AC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomRuleLoadState"; using Fn = Fn_SetCustomRuleLoadState; };
    ::System::Void SetCustomRuleLoadState(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETCUSTOMRULELOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETCUSTOMRULELOADSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsUnloadByCustomRule = ::System::Boolean (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType, const ::MethodInfo*);
    struct Hook_IsUnloadByCustomRule { static constexpr ::std::uintptr_t rva = 0xF4AC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnloadByCustomRule"; using Fn = Fn_IsUnloadByCustomRule; };
    ::System::Boolean IsUnloadByCustomRule(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYCUSTOMRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__CustomRuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYCUSTOMRULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllCustomRulePass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllCustomRulePass { static constexpr ::std::uintptr_t rva = 0xF4AAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllCustomRulePass"; using Fn = Fn_IsAllCustomRulePass; };
    ::System::Boolean IsAllCustomRulePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISALLCUSTOMRULEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISALLCUSTOMRULEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNpcConflictRefreshState = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState, const ::MethodInfo*);
    struct Hook_SetNpcConflictRefreshState { static constexpr ::std::uintptr_t rva = 0xF4AC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNpcConflictRefreshState"; using Fn = Fn_SetNpcConflictRefreshState; };
    ::System::Void SetNpcConflictRefreshState(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETNPCCONFLICTREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__NpcConflictRefreshState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETNPCCONFLICTREFRESHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnloadByNpcConflict = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnloadByNpcConflict { static constexpr ::std::uintptr_t rva = 0xF4AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnloadByNpcConflict"; using Fn = Fn_IsUnloadByNpcConflict; };
    ::System::Boolean IsUnloadByNpcConflict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYNPCCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYNPCCONFLICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInRegionRefreshState = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState, const ::MethodInfo*);
    struct Hook_SetInRegionRefreshState { static constexpr ::std::uintptr_t rva = 0xF4AC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInRegionRefreshState"; using Fn = Fn_SetInRegionRefreshState; };
    ::System::Void SetInRegionRefreshState(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINREGIONREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINREGIONREFRESHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRegionRefreshRulePass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRegionRefreshRulePass { static constexpr ::std::uintptr_t rva = 0xF4AAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRegionRefreshRulePass"; using Fn = Fn_IsRegionRefreshRulePass; };
    ::System::Boolean IsRegionRefreshRulePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISREGIONREFRESHRULEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISREGIONREFRESHRULEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LockRegionLoadState = ::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*);
    struct Hook_LockRegionLoadState { static constexpr ::std::uintptr_t rva = 0xF4AC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockRegionLoadState"; using Fn = Fn_LockRegionLoadState; };
    ::System::Void LockRegionLoadState(::RPG::Client::LockHoyoGroupReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKREGIONLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKREGIONLOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockRegionLoadState = ::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*);
    struct Hook_UnlockRegionLoadState { static constexpr ::std::uintptr_t rva = 0xF4AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockRegionLoadState"; using Fn = Fn_UnlockRegionLoadState; };
    ::System::Void UnlockRegionLoadState(::RPG::Client::LockHoyoGroupReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKREGIONLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKREGIONLOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLockByRegion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLockByRegion { static constexpr ::std::uintptr_t rva = 0xF4AC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockByRegion"; using Fn = Fn_IsLockByRegion; };
    ::System::Boolean IsLockByRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpaceConflictRefreshState = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__SpaceConflictRefreshState, const ::MethodInfo*);
    struct Hook_SetSpaceConflictRefreshState { static constexpr ::std::uintptr_t rva = 0xF4AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpaceConflictRefreshState"; using Fn = Fn_SetSpaceConflictRefreshState; };
    ::System::Void SetSpaceConflictRefreshState(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__SpaceConflictRefreshState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETSPACECONFLICTREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__SpaceConflictRefreshState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETSPACECONFLICTREFRESHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnloadBySpaceConflict = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnloadBySpaceConflict { static constexpr ::std::uintptr_t rva = 0xF4AAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnloadBySpaceConflict"; using Fn = Fn_IsUnloadBySpaceConflict; };
    ::System::Boolean IsUnloadBySpaceConflict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYSPACECONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISUNLOADBYSPACECONFLICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInVisionRefreshState = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState, const ::MethodInfo*);
    struct Hook_SetInVisionRefreshState { static constexpr ::std::uintptr_t rva = 0xF4AC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInVisionRefreshState"; using Fn = Fn_SetInVisionRefreshState; };
    ::System::Void SetInVisionRefreshState(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINVISIONREFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_SETINVISIONREFRESHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsVisionRangeRefreshRulePass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisionRangeRefreshRulePass { static constexpr ::std::uintptr_t rva = 0xF4AAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisionRangeRefreshRulePass"; using Fn = Fn_IsVisionRangeRefreshRulePass; };
    ::System::Boolean IsVisionRangeRefreshRulePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISVISIONRANGEREFRESHRULEPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISVISIONRANGEREFRESHRULEPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LockVisionRangeLoadState = ::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*);
    struct Hook_LockVisionRangeLoadState { static constexpr ::std::uintptr_t rva = 0xF4AC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockVisionRangeLoadState"; using Fn = Fn_LockVisionRangeLoadState; };
    ::System::Void LockVisionRangeLoadState(::RPG::Client::LockHoyoGroupReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKVISIONRANGELOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_LOCKVISIONRANGELOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockVisionRangeLoadState = ::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*);
    struct Hook_UnlockVisionRangeLoadState { static constexpr ::std::uintptr_t rva = 0xF4AC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockVisionRangeLoadState"; using Fn = Fn_UnlockVisionRangeLoadState; };
    ::System::Void UnlockVisionRangeLoadState(::RPG::Client::LockHoyoGroupReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKVISIONRANGELOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockHoyoGroupReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_UNLOCKVISIONRANGELOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLockByVisionRange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLockByVisionRange { static constexpr ::std::uintptr_t rva = 0xF4ACA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockByVisionRange"; using Fn = Fn_IsLockByVisionRange; };
    ::System::Boolean IsLockByVisionRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYVISIONRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPUNIT_ISLOCKBYVISIONRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupManager__HoYoGroupUnit) == 0x88, "RuntimeGroupManager__HoYoGroupUnit size mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, OnUnload) == 0x10, "RuntimeGroupManager__HoYoGroupUnit.OnUnload offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_GroupEntity_k_u_BackingField) == 0x18, "RuntimeGroupManager__HoYoGroupUnit.m_GroupEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_MapGroupDef_k_u_BackingField) == 0x20, "RuntimeGroupManager__HoYoGroupUnit.m_MapGroupDef_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_StateTransitionSet) == 0x28, "RuntimeGroupManager__HoYoGroupUnit.m_StateTransitionSet offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_StreamingTemplate_k_u_BackingField) == 0x30, "RuntimeGroupManager__HoYoGroupUnit.m_StreamingTemplate_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_MapDef_k_u_BackingField) == 0x38, "RuntimeGroupManager__HoYoGroupUnit.m_MapDef_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_ConflictIDs) == 0x40, "RuntimeGroupManager__HoYoGroupUnit.m_ConflictIDs offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, OwnerMainMissionTemp) == 0x48, "RuntimeGroupManager__HoYoGroupUnit.OwnerMainMissionTemp offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_LoadStatus_k_u_BackingField) == 0x4C, "RuntimeGroupManager__HoYoGroupUnit.m_LoadStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, IsMissionInconsistency) == 0x50, "RuntimeGroupManager__HoYoGroupUnit.IsMissionInconsistency offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_NpcConflictRefreshState) == 0x54, "RuntimeGroupManager__HoYoGroupUnit.m_NpcConflictRefreshState offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_RegionLockReason) == 0x58, "RuntimeGroupManager__HoYoGroupUnit.m_RegionLockReason offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_InVisionRefreshState) == 0x60, "RuntimeGroupManager__HoYoGroupUnit.m_InVisionRefreshState offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, _regionRefreshState) == 0x64, "RuntimeGroupManager__HoYoGroupUnit._regionRefreshState offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_LoadSerialID_k_u_BackingField) == 0x68, "RuntimeGroupManager__HoYoGroupUnit.m_LoadSerialID_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_SpaceConflictRefreshState) == 0x6C, "RuntimeGroupManager__HoYoGroupUnit.m_SpaceConflictRefreshState offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_NPCAnimatorSpeedRatio) == 0x70, "RuntimeGroupManager__HoYoGroupUnit.m_NPCAnimatorSpeedRatio offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_CustomRuleLoadStateBitset) == 0x78, "RuntimeGroupManager__HoYoGroupUnit.m_CustomRuleLoadStateBitset offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupUnit, m_VisionRangeLockReason) == 0x80, "RuntimeGroupManager__HoYoGroupUnit.m_VisionRangeLockReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
