#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPROTATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE972910)
#define RPG_CLIENT_MAPROTATIONINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9751A0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTPOSEINDEX_OFFSET UNITYSDK_OFFSET(0xE9726E0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTPOSEINDEX_OFFSET UNITYSDK_OFFSET(0xE9726F0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTROTATION_OFFSET UNITYSDK_OFFSET(0xE972700)
#define RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTROTATION_OFFSET UNITYSDK_OFFSET(0xE972710)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTMAPOFFSET_OFFSET UNITYSDK_OFFSET(0xE972720)
#define RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTMAPOFFSET_OFFSET UNITYSDK_OFFSET(0xE972740)
#define RPG_CLIENT_MAPROTATIONINFO_GET_REGIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE972760)
#define RPG_CLIENT_MAPROTATIONINFO_SET_REGIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE972770)
#define RPG_CLIENT_MAPROTATIONINFO_GET_ISALLVOLUMEALWAYSDEPLOY_OFFSET UNITYSDK_OFFSET(0xE972780)
#define RPG_CLIENT_MAPROTATIONINFO_SET_ISALLVOLUMEALWAYSDEPLOY_OFFSET UNITYSDK_OFFSET(0xE972790)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE9727A0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTREGIONINDEX_OFFSET UNITYSDK_OFFSET(0xE9727B0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTREGIONINDEX_OFFSET UNITYSDK_OFFSET(0xE9727C0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_MAPPOSETOGROUP_OFFSET UNITYSDK_OFFSET(0xE9727D0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_MAPPOSETOGROUP_OFFSET UNITYSDK_OFFSET(0xE9727E0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_GROUPIDTOMAPPOSE_OFFSET UNITYSDK_OFFSET(0xE9727F0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_GROUPIDTOMAPPOSE_OFFSET UNITYSDK_OFFSET(0xE972800)
#define RPG_CLIENT_MAPROTATIONINFO_GET_REGIONTOGROUP_OFFSET UNITYSDK_OFFSET(0xE972810)
#define RPG_CLIENT_MAPROTATIONINFO_SET_REGIONTOGROUP_OFFSET UNITYSDK_OFFSET(0xE972820)
#define RPG_CLIENT_MAPROTATIONINFO_GET_POSEPERMANENTGROUPS_OFFSET UNITYSDK_OFFSET(0xE972830)
#define RPG_CLIENT_MAPROTATIONINFO_SET_POSEPERMANENTGROUPS_OFFSET UNITYSDK_OFFSET(0xE972840)
#define RPG_CLIENT_MAPROTATIONINFO_GET_VOLUMECONFIGS_OFFSET UNITYSDK_OFFSET(0xE972850)
#define RPG_CLIENT_MAPROTATIONINFO_SET_VOLUMECONFIGS_OFFSET UNITYSDK_OFFSET(0xE972860)
#define RPG_CLIENT_MAPROTATIONINFO_GET_CHARGERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE972870)
#define RPG_CLIENT_MAPROTATIONINFO_SET_CHARGERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE972880)
#define RPG_CLIENT_MAPROTATIONINFO_GET_AIRLOCKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE972890)
#define RPG_CLIENT_MAPROTATIONINFO_SET_AIRLOCKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE9728A0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_GROUPCONFIGS_OFFSET UNITYSDK_OFFSET(0xE9728B0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_GROUPCONFIGS_OFFSET UNITYSDK_OFFSET(0xE9728C0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_STAGEREGIONTOROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE9728D0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_STAGEREGIONTOROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE9728E0)
#define RPG_CLIENT_MAPROTATIONINFO_GET_ROTATABLEREGIONTOSTAGEREGION_OFFSET UNITYSDK_OFFSET(0xE9728F0)
#define RPG_CLIENT_MAPROTATIONINFO_SET_ROTATABLEREGIONTOSTAGEREGION_OFFSET UNITYSDK_OFFSET(0xE972900)
#define RPG_CLIENT_MAPROTATIONINFO_SETCURRENTPOSE_OFFSET UNITYSDK_OFFSET(0xE972A60)
#define RPG_CLIENT_MAPROTATIONINFO_COMPUTETARGETROTATION_OFFSET UNITYSDK_OFFSET(0xE974130)
#define RPG_CLIENT_MAPROTATIONINFO_COMPUTEROTATIONBYYAWONPOSE_OFFSET UNITYSDK_OFFSET(0xE9744E0)
#define RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSEINITROTATION_OFFSET UNITYSDK_OFFSET(0xE9746E0)
#define RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSECUSTOMINITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE974860)
#define RPG_CLIENT_MAPROTATIONINFO_ISCURRENTPOSEHASCUSTOMINITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE974CE0)
#define RPG_CLIENT_MAPROTATIONINFO_GETPOSECUSTOMINITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE9749B0)
#define RPG_CLIENT_MAPROTATIONINFO_GETPOSEINITROTATION_OFFSET UNITYSDK_OFFSET(0xE974760)
#define RPG_CLIENT_MAPROTATIONINFO_GETPOSEUPVECTOR_OFFSET UNITYSDK_OFFSET(0xE9742B0)
#define RPG_CLIENT_MAPROTATIONINFO_GETOPPOSITEPOSE_OFFSET UNITYSDK_OFFSET(0xE974D90)
#define RPG_CLIENT_MAPROTATIONINFO_SETCURRENTACTIVEREGION_OFFSET UNITYSDK_OFFSET(0xE974040)
#define RPG_CLIENT_MAPROTATIONINFO_HANDLEWORLDSHIFT_OFFSET UNITYSDK_OFFSET(0xE974E30)
#define RPG_CLIENT_MAPROTATIONINFO_GETREGIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE974F10)
#define RPG_CLIENT_MAPROTATIONINFO_GETPOSEFROMGROUPID_OFFSET UNITYSDK_OFFSET(0xE974F90)
#define RPG_CLIENT_MAPROTATIONINFO_ISPOSEPERMANENTGROUP_OFFSET UNITYSDK_OFFSET(0xE975020)
#define RPG_CLIENT_MAPROTATIONINFO_GETROTATABLEREGIONBYSTAGEREGION_OFFSET UNITYSDK_OFFSET(0xE975080)
#define RPG_CLIENT_MAPROTATIONINFO_GETSTAGEREGIONBYROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE975110)
#define RPG_CLIENT_MAPROTATIONINFO_INITMAPPOSETOGROUP_OFFSET UNITYSDK_OFFSET(0xE972AF0)
#define RPG_CLIENT_MAPROTATIONINFO_INITREGIONTOGROUP_OFFSET UNITYSDK_OFFSET(0xE9738F0)
#define RPG_CLIENT_MAPROTATIONINFO_INITPOSEPERMANENTGROUPS_OFFSET UNITYSDK_OFFSET(0xE973750)
#define RPG_CLIENT_MAPROTATIONINFO_INITVOLUMECONFIGS_OFFSET UNITYSDK_OFFSET(0xE9731C0)
#define RPG_CLIENT_MAPROTATIONINFO_INITCHARGERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE9733B0)
#define RPG_CLIENT_MAPROTATIONINFO_INITAIRLOCKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE973570)
#define RPG_CLIENT_MAPROTATIONINFO_INITGROUPCONFIGS_OFFSET UNITYSDK_OFFSET(0xE973C10)
#define RPG_CLIENT_MAPROTATIONINFO_INITSTAGEREGIONMAPPING_OFFSET UNITYSDK_OFFSET(0xE973E50)

namespace RPG::Client {
namespace offsets {
struct MapRotationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64733u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RegionConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChargerConfigs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PosePermanentGroups_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupIDToMapPose_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RegionToGroup_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MapPoseToGroup_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RotatableRegionToStageRegion_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GroupConfigs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_VolumeConfigs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AirlockConfigs_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_StageRegionToRotatableRegion_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentRegionIndex_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentRotation_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_CurrentMapOffset_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_IsAllVolumeAlwaysDeploy_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_CurrentPoseIndex_k_u_BackingField = 0x94u;
    static constexpr ::std::uint32_t kStatic_s_Poses = 0x4E440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE972910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9751A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPoseIndex = 0xE9726E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPoseIndex = 0xE9726F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRotation = 0xE972700u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRotation = 0xE972710u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMapOffset = 0xE972720u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMapOffset = 0xE972740u;
    static constexpr ::std::uintptr_t kRva_get_RegionConfig = 0xE972760u;
    static constexpr ::std::uintptr_t kRva_set_RegionConfig = 0xE972770u;
    static constexpr ::std::uintptr_t kRva_get_IsAllVolumeAlwaysDeploy = 0xE972780u;
    static constexpr ::std::uintptr_t kRva_set_IsAllVolumeAlwaysDeploy = 0xE972790u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE9727A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRegionIndex = 0xE9727B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRegionIndex = 0xE9727C0u;
    static constexpr ::std::uintptr_t kRva_get_MapPoseToGroup = 0xE9727D0u;
    static constexpr ::std::uintptr_t kRva_set_MapPoseToGroup = 0xE9727E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIDToMapPose = 0xE9727F0u;
    static constexpr ::std::uintptr_t kRva_set_GroupIDToMapPose = 0xE972800u;
    static constexpr ::std::uintptr_t kRva_get_RegionToGroup = 0xE972810u;
    static constexpr ::std::uintptr_t kRva_set_RegionToGroup = 0xE972820u;
    static constexpr ::std::uintptr_t kRva_get_PosePermanentGroups = 0xE972830u;
    static constexpr ::std::uintptr_t kRva_set_PosePermanentGroups = 0xE972840u;
    static constexpr ::std::uintptr_t kRva_get_VolumeConfigs = 0xE972850u;
    static constexpr ::std::uintptr_t kRva_set_VolumeConfigs = 0xE972860u;
    static constexpr ::std::uintptr_t kRva_get_ChargerConfigs = 0xE972870u;
    static constexpr ::std::uintptr_t kRva_set_ChargerConfigs = 0xE972880u;
    static constexpr ::std::uintptr_t kRva_get_AirlockConfigs = 0xE972890u;
    static constexpr ::std::uintptr_t kRva_set_AirlockConfigs = 0xE9728A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupConfigs = 0xE9728B0u;
    static constexpr ::std::uintptr_t kRva_set_GroupConfigs = 0xE9728C0u;
    static constexpr ::std::uintptr_t kRva_get_StageRegionToRotatableRegion = 0xE9728D0u;
    static constexpr ::std::uintptr_t kRva_set_StageRegionToRotatableRegion = 0xE9728E0u;
    static constexpr ::std::uintptr_t kRva_get_RotatableRegionToStageRegion = 0xE9728F0u;
    static constexpr ::std::uintptr_t kRva_set_RotatableRegionToStageRegion = 0xE972900u;
    static constexpr ::std::uintptr_t kRva_SetCurrentPose = 0xE972A60u;
    static constexpr ::std::uintptr_t kRva_ComputeTargetRotation = 0xE974130u;
    static constexpr ::std::uintptr_t kRva_ComputeRotationByYawOnPose = 0xE9744E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPoseInitRotation = 0xE9746E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPoseCustomInitTransform = 0xE974860u;
    static constexpr ::std::uintptr_t kRva_IsCurrentPoseHasCustomInitTransform = 0xE974CE0u;
    static constexpr ::std::uintptr_t kRva_GetPoseCustomInitTransform = 0xE9749B0u;
    static constexpr ::std::uintptr_t kRva_GetPoseInitRotation = 0xE974760u;
    static constexpr ::std::uintptr_t kRva_GetPoseUpVector = 0xE9742B0u;
    static constexpr ::std::uintptr_t kRva_GetOppositePose = 0xE974D90u;
    static constexpr ::std::uintptr_t kRva_SetCurrentActiveRegion = 0xE974040u;
    static constexpr ::std::uintptr_t kRva_HandleWorldShift = 0xE974E30u;
    static constexpr ::std::uintptr_t kRva_GetRegionConfig = 0xE974F10u;
    static constexpr ::std::uintptr_t kRva_GetPoseFromGroupID = 0xE974F90u;
    static constexpr ::std::uintptr_t kRva_IsPosePermanentGroup = 0xE975020u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionByStageRegion = 0xE975080u;
    static constexpr ::std::uintptr_t kRva_GetStageRegionByRotatableRegion = 0xE975110u;
    static constexpr ::std::uintptr_t kRva_m_InitMapPoseToGroup = 0xE972AF0u;
    static constexpr ::std::uintptr_t kRva_m_InitRegionToGroup = 0xE9738F0u;
    static constexpr ::std::uintptr_t kRva_m_InitPosePermanentGroups = 0xE973750u;
    static constexpr ::std::uintptr_t kRva_m_InitVolumeConfigs = 0xE9731C0u;
    static constexpr ::std::uintptr_t kRva_m_InitChargerConfigs = 0xE9733B0u;
    static constexpr ::std::uintptr_t kRva_m_InitAirlockConfigs = 0xE973570u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupConfigs = 0xE973C10u;
    static constexpr ::std::uintptr_t kRva_m_InitStageRegionMapping = 0xE973E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationInfo_TypeDefinitionIndex = 64733u;
#pragma pack(push, 1)
class MapRotationInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::RotatableRegion* m_RegionConfig_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* m_ChargerConfigs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PosePermanentGroups_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GroupIDToMapPose_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_RegionToGroup_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_MapPoseToGroup_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* m_RotatableRegionToStageRegion_k_u_BackingField; // 0x40
    ::RPG::GameCore::MapRotationConfig* m_Config_k_u_BackingField; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>* m_GroupConfigs_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>* m_VolumeConfigs_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>* m_AirlockConfigs_k_u_BackingField; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_StageRegionToRotatableRegion_k_u_BackingField; // 0x68
    ::System::Int32 m_CurrentRegionIndex_k_u_BackingField; // 0x70
    ::UnityEngine::Quaternion m_CurrentRotation_k_u_BackingField; // 0x74
    ::UnityEngine::Vector3 m_CurrentMapOffset_k_u_BackingField; // 0x84
    ::System::Boolean m_IsAllVolumeAlwaysDeploy_k_u_BackingField; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::UInt32 m_CurrentPoseIndex_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::AHFJABLPNFI>** StaticGet_s_Poses() noexcept {
        return reinterpret_cast<::Il2CppArray<::AHFJABLPNFI>**>(::Il2CppClass::GetStaticFieldFromIndex(MapRotationInfo_TypeDefinitionIndex, 0x4E440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE972910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MapRotationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9751A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentPoseIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPoseIndex { static constexpr ::std::uintptr_t rva = 0xE9726E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPoseIndex"; using Fn = Fn_get_CurrentPoseIndex; };
    ::System::UInt32 get_CurrentPoseIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTPOSEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTPOSEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPoseIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPoseIndex { static constexpr ::std::uintptr_t rva = 0xE9726F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPoseIndex"; using Fn = Fn_set_CurrentPoseIndex; };
    ::System::Void set_CurrentPoseIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTPOSEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTPOSEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRotation { static constexpr ::std::uintptr_t rva = 0xE972700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRotation"; using Fn = Fn_get_CurrentRotation; };
    ::UnityEngine::Quaternion get_CurrentRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_CurrentRotation { static constexpr ::std::uintptr_t rva = 0xE972710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRotation"; using Fn = Fn_set_CurrentRotation; };
    ::System::Void set_CurrentRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentMapOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMapOffset { static constexpr ::std::uintptr_t rva = 0xE972720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMapOffset"; using Fn = Fn_get_CurrentMapOffset; };
    ::UnityEngine::Vector3 get_CurrentMapOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTMAPOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTMAPOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMapOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_CurrentMapOffset { static constexpr ::std::uintptr_t rva = 0xE972740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMapOffset"; using Fn = Fn_set_CurrentMapOffset; };
    ::System::Void set_CurrentMapOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTMAPOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTMAPOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegionConfig = ::RPG::GameCore::RotatableRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionConfig { static constexpr ::std::uintptr_t rva = 0xE972760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionConfig"; using Fn = Fn_get_RegionConfig; };
    ::RPG::GameCore::RotatableRegion* get_RegionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_REGIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RotatableRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_REGIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionConfig = ::System::Void (*)(void*, ::RPG::GameCore::RotatableRegion*, const ::MethodInfo*);
    struct Hook_set_RegionConfig { static constexpr ::std::uintptr_t rva = 0xE972770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionConfig"; using Fn = Fn_set_RegionConfig; };
    ::System::Void set_RegionConfig(::RPG::GameCore::RotatableRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_REGIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RotatableRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_REGIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllVolumeAlwaysDeploy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllVolumeAlwaysDeploy { static constexpr ::std::uintptr_t rva = 0xE972780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllVolumeAlwaysDeploy"; using Fn = Fn_get_IsAllVolumeAlwaysDeploy; };
    ::System::Boolean get_IsAllVolumeAlwaysDeploy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_ISALLVOLUMEALWAYSDEPLOY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_ISALLVOLUMEALWAYSDEPLOY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllVolumeAlwaysDeploy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllVolumeAlwaysDeploy { static constexpr ::std::uintptr_t rva = 0xE972790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllVolumeAlwaysDeploy"; using Fn = Fn_set_IsAllVolumeAlwaysDeploy; };
    ::System::Void set_IsAllVolumeAlwaysDeploy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_ISALLVOLUMEALWAYSDEPLOY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_ISALLVOLUMEALWAYSDEPLOY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::MapRotationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE9727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::MapRotationConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRegionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRegionIndex { static constexpr ::std::uintptr_t rva = 0xE9727B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRegionIndex"; using Fn = Fn_get_CurrentRegionIndex; };
    ::System::Int32 get_CurrentRegionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTREGIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CURRENTREGIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRegionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentRegionIndex { static constexpr ::std::uintptr_t rva = 0xE9727C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRegionIndex"; using Fn = Fn_set_CurrentRegionIndex; };
    ::System::Void set_CurrentRegionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTREGIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_CURRENTREGIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapPoseToGroup = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPoseToGroup { static constexpr ::std::uintptr_t rva = 0xE9727D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPoseToGroup"; using Fn = Fn_get_MapPoseToGroup; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* get_MapPoseToGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_MAPPOSETOGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_MAPPOSETOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapPoseToGroup = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_MapPoseToGroup { static constexpr ::std::uintptr_t rva = 0xE9727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPoseToGroup"; using Fn = Fn_set_MapPoseToGroup; };
    ::System::Void set_MapPoseToGroup(::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_MAPPOSETOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_MAPPOSETOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupIDToMapPose = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIDToMapPose { static constexpr ::std::uintptr_t rva = 0xE9727F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIDToMapPose"; using Fn = Fn_get_GroupIDToMapPose; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_GroupIDToMapPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_GROUPIDTOMAPPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_GROUPIDTOMAPPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupIDToMapPose = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_GroupIDToMapPose { static constexpr ::std::uintptr_t rva = 0xE972800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupIDToMapPose"; using Fn = Fn_set_GroupIDToMapPose; };
    ::System::Void set_GroupIDToMapPose(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_GROUPIDTOMAPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_GROUPIDTOMAPPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegionToGroup = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionToGroup { static constexpr ::std::uintptr_t rva = 0xE972810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionToGroup"; using Fn = Fn_get_RegionToGroup; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* get_RegionToGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_REGIONTOGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_REGIONTOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionToGroup = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_RegionToGroup { static constexpr ::std::uintptr_t rva = 0xE972820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionToGroup"; using Fn = Fn_set_RegionToGroup; };
    ::System::Void set_RegionToGroup(::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_REGIONTOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_REGIONTOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosePermanentGroups = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosePermanentGroups { static constexpr ::std::uintptr_t rva = 0xE972830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosePermanentGroups"; using Fn = Fn_get_PosePermanentGroups; };
    ::Il2CppObject* get_PosePermanentGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_POSEPERMANENTGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_POSEPERMANENTGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosePermanentGroups = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PosePermanentGroups { static constexpr ::std::uintptr_t rva = 0xE972840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosePermanentGroups"; using Fn = Fn_set_PosePermanentGroups; };
    ::System::Void set_PosePermanentGroups(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_POSEPERMANENTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_POSEPERMANENTGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VolumeConfigs = ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeConfigs { static constexpr ::std::uintptr_t rva = 0xE972850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeConfigs"; using Fn = Fn_get_VolumeConfigs; };
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>* get_VolumeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_VOLUMECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_VOLUMECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VolumeConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>*, const ::MethodInfo*);
    struct Hook_set_VolumeConfigs { static constexpr ::std::uintptr_t rva = 0xE972860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VolumeConfigs"; using Fn = Fn_set_VolumeConfigs; };
    ::System::Void set_VolumeConfigs(::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_VOLUMECONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::MapRotationVolumeConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_VOLUMECONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChargerConfigs = ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargerConfigs { static constexpr ::std::uintptr_t rva = 0xE972870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargerConfigs"; using Fn = Fn_get_ChargerConfigs; };
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* get_ChargerConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_CHARGERCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_CHARGERCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChargerConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChargerConfigs { static constexpr ::std::uintptr_t rva = 0xE972880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChargerConfigs"; using Fn = Fn_set_ChargerConfigs; };
    ::System::Void set_ChargerConfigs(::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_CHARGERCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_CHARGERCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AirlockConfigs = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AirlockConfigs { static constexpr ::std::uintptr_t rva = 0xE972890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AirlockConfigs"; using Fn = Fn_get_AirlockConfigs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>* get_AirlockConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_AIRLOCKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_AIRLOCKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AirlockConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>*, const ::MethodInfo*);
    struct Hook_set_AirlockConfigs { static constexpr ::std::uintptr_t rva = 0xE9728A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AirlockConfigs"; using Fn = Fn_set_AirlockConfigs; };
    ::System::Void set_AirlockConfigs(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_AIRLOCKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationAirlockConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_AIRLOCKCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupConfigs = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupConfigs { static constexpr ::std::uintptr_t rva = 0xE9728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupConfigs"; using Fn = Fn_get_GroupConfigs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>* get_GroupConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_GROUPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_GROUPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>*, const ::MethodInfo*);
    struct Hook_set_GroupConfigs { static constexpr ::std::uintptr_t rva = 0xE9728C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupConfigs"; using Fn = Fn_set_GroupConfigs; };
    ::System::Void set_GroupConfigs(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_GROUPCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationGroupConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_GROUPCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageRegionToRotatableRegion = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageRegionToRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE9728D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageRegionToRotatableRegion"; using Fn = Fn_get_StageRegionToRotatableRegion; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* get_StageRegionToRotatableRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_STAGEREGIONTOROTATABLEREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_STAGEREGIONTOROTATABLEREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageRegionToRotatableRegion = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_StageRegionToRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE9728E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageRegionToRotatableRegion"; using Fn = Fn_set_StageRegionToRotatableRegion; };
    ::System::Void set_StageRegionToRotatableRegion(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_STAGEREGIONTOROTATABLEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_STAGEREGIONTOROTATABLEREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotatableRegionToStageRegion = ::Il2CppDictionary<::System::Int32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotatableRegionToStageRegion { static constexpr ::std::uintptr_t rva = 0xE9728F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotatableRegionToStageRegion"; using Fn = Fn_get_RotatableRegionToStageRegion; };
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* get_RotatableRegionToStageRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GET_ROTATABLEREGIONTOSTAGEREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GET_ROTATABLEREGIONTOSTAGEREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotatableRegionToStageRegion = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RotatableRegionToStageRegion { static constexpr ::std::uintptr_t rva = 0xE972900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotatableRegionToStageRegion"; using Fn = Fn_set_RotatableRegionToStageRegion; };
    ::System::Void set_RotatableRegionToStageRegion(::Il2CppDictionary<::System::Int32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SET_ROTATABLEREGIONTOSTAGEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SET_ROTATABLEREGIONTOSTAGEREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentPose = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCurrentPose { static constexpr ::std::uintptr_t rva = 0xE972A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentPose"; using Fn = Fn_SetCurrentPose; };
    ::System::Void SetCurrentPose(::System::UInt32 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SETCURRENTPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SETCURRENTPOSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputeTargetRotation = ::UnityEngine::Quaternion (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComputeTargetRotation { static constexpr ::std::uintptr_t rva = 0xE974130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeTargetRotation"; using Fn = Fn_ComputeTargetRotation; };
    ::UnityEngine::Quaternion ComputeTargetRotation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_COMPUTETARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_COMPUTETARGETROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeRotationByYawOnPose = ::UnityEngine::Quaternion (*)(::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComputeRotationByYawOnPose { static constexpr ::std::uintptr_t rva = 0xE9744E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeRotationByYawOnPose"; using Fn = Fn_ComputeRotationByYawOnPose; };
    static ::UnityEngine::Quaternion ComputeRotationByYawOnPose(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_COMPUTEROTATIONBYYAWONPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_COMPUTEROTATIONBYYAWONPOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPoseInitRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPoseInitRotation { static constexpr ::std::uintptr_t rva = 0xE9746E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPoseInitRotation"; using Fn = Fn_GetCurrentPoseInitRotation; };
    ::UnityEngine::Quaternion GetCurrentPoseInitRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSEINITROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSEINITROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPoseCustomInitTransform = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPoseCustomInitTransform { static constexpr ::std::uintptr_t rva = 0xE974860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPoseCustomInitTransform"; using Fn = Fn_GetCurrentPoseCustomInitTransform; };
    ::UnityEngine::Matrix4x4 GetCurrentPoseCustomInitTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSECUSTOMINITTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETCURRENTPOSECUSTOMINITTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentPoseHasCustomInitTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentPoseHasCustomInitTransform { static constexpr ::std::uintptr_t rva = 0xE974CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentPoseHasCustomInitTransform"; using Fn = Fn_IsCurrentPoseHasCustomInitTransform; };
    ::System::Boolean IsCurrentPoseHasCustomInitTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_ISCURRENTPOSEHASCUSTOMINITTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_ISCURRENTPOSEHASCUSTOMINITTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPoseCustomInitTransform = ::UnityEngine::Matrix4x4 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPoseCustomInitTransform { static constexpr ::std::uintptr_t rva = 0xE9749B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoseCustomInitTransform"; using Fn = Fn_GetPoseCustomInitTransform; };
    ::UnityEngine::Matrix4x4 GetPoseCustomInitTransform(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETPOSECUSTOMINITTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETPOSECUSTOMINITTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPoseInitRotation = ::UnityEngine::Quaternion (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPoseInitRotation { static constexpr ::std::uintptr_t rva = 0xE974760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoseInitRotation"; using Fn = Fn_GetPoseInitRotation; };
    static ::UnityEngine::Quaternion GetPoseInitRotation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETPOSEINITROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETPOSEINITROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPoseUpVector = ::UnityEngine::Vector3 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPoseUpVector { static constexpr ::std::uintptr_t rva = 0xE9742B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoseUpVector"; using Fn = Fn_GetPoseUpVector; };
    static ::UnityEngine::Vector3 GetPoseUpVector(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETPOSEUPVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETPOSEUPVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOppositePose = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOppositePose { static constexpr ::std::uintptr_t rva = 0xE974D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOppositePose"; using Fn = Fn_GetOppositePose; };
    static ::System::UInt32 GetOppositePose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETOPPOSITEPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETOPPOSITEPOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentActiveRegion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrentActiveRegion { static constexpr ::std::uintptr_t rva = 0xE974040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentActiveRegion"; using Fn = Fn_SetCurrentActiveRegion; };
    ::System::Void SetCurrentActiveRegion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_SETCURRENTACTIVEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_SETCURRENTACTIVEREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleWorldShift = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*);
    struct Hook_HandleWorldShift { static constexpr ::std::uintptr_t rva = 0xE974E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleWorldShift"; using Fn = Fn_HandleWorldShift; };
    ::System::Void HandleWorldShift(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Quaternion a4, ::RPG::Client::WorldShiftingReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_HANDLEWORLDSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::RPG::Client::WorldShiftingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_HANDLEWORLDSHIFT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRegionConfig = ::RPG::GameCore::RotatableRegion* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRegionConfig { static constexpr ::std::uintptr_t rva = 0xE974F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionConfig"; using Fn = Fn_GetRegionConfig; };
    ::RPG::GameCore::RotatableRegion* GetRegionConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETREGIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RotatableRegion* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETREGIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPoseFromGroupID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPoseFromGroupID { static constexpr ::std::uintptr_t rva = 0xE974F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPoseFromGroupID"; using Fn = Fn_GetPoseFromGroupID; };
    ::System::UInt32 GetPoseFromGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETPOSEFROMGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETPOSEFROMGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPosePermanentGroup = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPosePermanentGroup { static constexpr ::std::uintptr_t rva = 0xE975020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPosePermanentGroup"; using Fn = Fn_IsPosePermanentGroup; };
    ::System::Boolean IsPosePermanentGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_ISPOSEPERMANENTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_ISPOSEPERMANENTGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRotatableRegionByStageRegion = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRotatableRegionByStageRegion { static constexpr ::std::uintptr_t rva = 0xE975080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionByStageRegion"; using Fn = Fn_GetRotatableRegionByStageRegion; };
    ::System::Int32 GetRotatableRegionByStageRegion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETROTATABLEREGIONBYSTAGEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETROTATABLEREGIONBYSTAGEREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStageRegionByRotatableRegion = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStageRegionByRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE975110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageRegionByRotatableRegion"; using Fn = Fn_GetStageRegionByRotatableRegion; };
    ::System::UInt32 GetStageRegionByRotatableRegion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_GETSTAGEREGIONBYROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_GETSTAGEREGIONBYROTATABLEREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMapPoseToGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMapPoseToGroup { static constexpr ::std::uintptr_t rva = 0xE972AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapPoseToGroup"; using Fn = Fn_m_InitMapPoseToGroup; };
    ::System::Void m_InitMapPoseToGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITMAPPOSETOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITMAPPOSETOGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRegionToGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRegionToGroup { static constexpr ::std::uintptr_t rva = 0xE9738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRegionToGroup"; using Fn = Fn_m_InitRegionToGroup; };
    ::System::Void m_InitRegionToGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITREGIONTOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITREGIONTOGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPosePermanentGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPosePermanentGroups { static constexpr ::std::uintptr_t rva = 0xE973750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPosePermanentGroups"; using Fn = Fn_m_InitPosePermanentGroups; };
    ::System::Void m_InitPosePermanentGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITPOSEPERMANENTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITPOSEPERMANENTGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVolumeConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVolumeConfigs { static constexpr ::std::uintptr_t rva = 0xE9731C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVolumeConfigs"; using Fn = Fn_m_InitVolumeConfigs; };
    ::System::Void m_InitVolumeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITVOLUMECONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITVOLUMECONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChargerConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChargerConfigs { static constexpr ::std::uintptr_t rva = 0xE9733B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChargerConfigs"; using Fn = Fn_m_InitChargerConfigs; };
    ::System::Void m_InitChargerConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITCHARGERCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITCHARGERCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAirlockConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAirlockConfigs { static constexpr ::std::uintptr_t rva = 0xE973570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAirlockConfigs"; using Fn = Fn_m_InitAirlockConfigs; };
    ::System::Void m_InitAirlockConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITAIRLOCKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITAIRLOCKCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGroupConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupConfigs { static constexpr ::std::uintptr_t rva = 0xE973C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupConfigs"; using Fn = Fn_m_InitGroupConfigs; };
    ::System::Void m_InitGroupConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITGROUPCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITGROUPCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageRegionMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageRegionMapping { static constexpr ::std::uintptr_t rva = 0xE973E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageRegionMapping"; using Fn = Fn_m_InitStageRegionMapping; };
    ::System::Void m_InitStageRegionMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONINFO_INITSTAGEREGIONMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONINFO_INITSTAGEREGIONMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationInfo) == 0x98, "MapRotationInfo size mismatch");
static_assert(offsetof(MapRotationInfo, m_RegionConfig_k_u_BackingField) == 0x10, "MapRotationInfo.m_RegionConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_ChargerConfigs_k_u_BackingField) == 0x18, "MapRotationInfo.m_ChargerConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_PosePermanentGroups_k_u_BackingField) == 0x20, "MapRotationInfo.m_PosePermanentGroups_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_GroupIDToMapPose_k_u_BackingField) == 0x28, "MapRotationInfo.m_GroupIDToMapPose_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_RegionToGroup_k_u_BackingField) == 0x30, "MapRotationInfo.m_RegionToGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_MapPoseToGroup_k_u_BackingField) == 0x38, "MapRotationInfo.m_MapPoseToGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_RotatableRegionToStageRegion_k_u_BackingField) == 0x40, "MapRotationInfo.m_RotatableRegionToStageRegion_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_Config_k_u_BackingField) == 0x48, "MapRotationInfo.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_GroupConfigs_k_u_BackingField) == 0x50, "MapRotationInfo.m_GroupConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_VolumeConfigs_k_u_BackingField) == 0x58, "MapRotationInfo.m_VolumeConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_AirlockConfigs_k_u_BackingField) == 0x60, "MapRotationInfo.m_AirlockConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_StageRegionToRotatableRegion_k_u_BackingField) == 0x68, "MapRotationInfo.m_StageRegionToRotatableRegion_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_CurrentRegionIndex_k_u_BackingField) == 0x70, "MapRotationInfo.m_CurrentRegionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_CurrentRotation_k_u_BackingField) == 0x74, "MapRotationInfo.m_CurrentRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_CurrentMapOffset_k_u_BackingField) == 0x84, "MapRotationInfo.m_CurrentMapOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_IsAllVolumeAlwaysDeploy_k_u_BackingField) == 0x90, "MapRotationInfo.m_IsAllVolumeAlwaysDeploy_k_u_BackingField offset mismatch");
static_assert(offsetof(MapRotationInfo, m_CurrentPoseIndex_k_u_BackingField) == 0x94, "MapRotationInfo.m_CurrentPoseIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
