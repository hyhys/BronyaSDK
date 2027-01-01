#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_LEVELAREAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA4C20)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREAROOTTRANS_OFFSET UNITYSDK_OFFSET(0xFBA4FC0)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0xFBA5010)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xFBA50E0)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xFBA5170)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETMONSTERCENTERTRANS_OFFSET UNITYSDK_OFFSET(0xFBA51F0)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xFBA5240)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xFBA52D0)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0xFBA5350)
#define RPG_GAMECORE_LEVELAREAMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBA5450)
#define RPG_GAMECORE_LEVELAREAMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xFBA5820)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDGROUPAREA_OFFSET UNITYSDK_OFFSET(0xFBA5F20)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREANAMEBYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xFBA68F0)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_OFFSET UNITYSDK_OFFSET(0xFBA6940)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET UNITYSDK_OFFSET(0xFBA69B0)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET_2 UNITYSDK_OFFSET(0xFBA6AE0)
#define RPG_GAMECORE_LEVELAREAMANAGER_REMOVELEVELAREA_OFFSET UNITYSDK_OFFSET(0xFBA74D0)
#define RPG_GAMECORE_LEVELAREAMANAGER_REGISTERMAINCAMERAANCHOR_OFFSET UNITYSDK_OFFSET(0xFBA7950)
#define RPG_GAMECORE_LEVELAREAMANAGER_HASAREA_OFFSET UNITYSDK_OFFSET(0xFBA7CD0)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETAREANAMEBYGROUPID_OFFSET UNITYSDK_OFFSET(0xFBA7D60)
#define RPG_GAMECORE_LEVELAREAMANAGER_TRYFINDANCHORBYGROUPIDANDID_OFFSET UNITYSDK_OFFSET(0xFBA7DF0)
#define RPG_GAMECORE_LEVELAREAMANAGER_FINDANCHOR_OFFSET UNITYSDK_OFFSET(0xFBA8000)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETCOIN40ANCHOR_OFFSET UNITYSDK_OFFSET(0xFBA8140)
#define RPG_GAMECORE_LEVELAREAMANAGER_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFBA83E0)
#define RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVECURRENTVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFBA8F40)
#define RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVEALLVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFBA8FA0)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFBA9980)
#define RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERATRANSFORMFROMANCHORMAP_OFFSET UNITYSDK_OFFSET(0xFBA9C80)
#define RPG_GAMECORE_LEVELAREAMANAGER_SETBASETRANSFORM_OFFSET UNITYSDK_OFFSET(0xFBA9F20)
#define RPG_GAMECORE_LEVELAREAMANAGER_ACQUIREACTIVEVCAMPARAM_OFFSET UNITYSDK_OFFSET(0xFBA9FB0)
#define RPG_GAMECORE_LEVELAREAMANAGER_RELEASEACTIVEVCAMPARAM_OFFSET UNITYSDK_OFFSET(0xFBAA020)
#define RPG_GAMECORE_LEVELAREAMANAGER_GET_LASTLEVELAREANAME_OFFSET UNITYSDK_OFFSET(0xFBAA0E0)
#define RPG_GAMECORE_LEVELAREAMANAGER_ONLEVELAREALOADED_OFFSET UNITYSDK_OFFSET(0xFBA6BC0)
#define RPG_GAMECORE_LEVELAREAMANAGER_ISDYNAMICANCHOR_OFFSET UNITYSDK_OFFSET(0xFBAA190)
#define RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFOLIST_OFFSET UNITYSDK_OFFSET(0xFBA5890)
#define RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFO_OFFSET UNITYSDK_OFFSET(0xFBAA210)
#define RPG_GAMECORE_LEVELAREAMANAGER_CHECKVCAMDISABLEPROTECTWHENBLENDING_OFFSET UNITYSDK_OFFSET(0xFBA5A60)
#define RPG_GAMECORE_LEVELAREAMANAGER_TICKWAITDEACTIVEVCAM_OFFSET UNITYSDK_OFFSET(0xFBA5C60)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDWAITTICKDEACTIVEVCAM_OFFSET UNITYSDK_OFFSET(0xFBA98A0)
#define RPG_GAMECORE_LEVELAREAMANAGER_REMOVEWAITTICKDEACTIVEVCAM_OFFSET UNITYSDK_OFFSET(0xFBA8ED0)
#define RPG_GAMECORE_LEVELAREAMANAGER_GET_HASACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFBAA4D0)
#define RPG_GAMECORE_LEVELAREAMANAGER_GET_STAGEGOROOT_OFFSET UNITYSDK_OFFSET(0xFBAA530)
#define RPG_GAMECORE_LEVELAREAMANAGER_SET_STAGEGOROOT_OFFSET UNITYSDK_OFFSET(0xFBAA540)
#define RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_B_13_0_OFFSET UNITYSDK_OFFSET(0xFBAA550)

namespace RPG::GameCore {
namespace offsets {
struct LevelAreaManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60209u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorMap = 0x10u;
    static constexpr ::std::size_t kField_m_LevelAreaList = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterCenterGO = 0x20u;
    static constexpr ::std::size_t kField_m_LoadLevelAreaAssetOpt = 0x28u;
    static constexpr ::std::size_t kField_m_LevelAreaGORoot = 0x30u;
    static constexpr ::std::size_t kField_m_BaseTransform = 0x38u;
    static constexpr ::std::size_t kField_m_RotatableRegionAnchorGO = 0x40u;
    static constexpr ::std::size_t kField_m_LookAtCameraTemplateAsset = 0x48u;
    static constexpr ::std::size_t kField_m_CameraAnchorGO = 0x50u;
    static constexpr ::std::size_t kField_m_DynamicAnchorInfoList = 0x58u;
    static constexpr ::std::size_t kField_m_VCamNeedDisableProtectWhenBlending = 0x60u;
    static constexpr ::std::size_t kField_m_ActiveVCamParamPool = 0x68u;
    static constexpr ::std::size_t kField_m_GroupIDToAreaName = 0x70u;
    static constexpr ::std::size_t kField_m_StageGORoot_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_WaitDeactiveCamera = 0x80u;
    static constexpr ::std::size_t kField_m_ActiveVirtualCameraAreaName = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA4C20u;
    static constexpr ::std::uintptr_t kRva_GetLevelAreaRootTrans = 0xFBA4FC0u;
    static constexpr ::std::uintptr_t kRva_SetLevelAreaWorldPositionOffset = 0xFBA5010u;
    static constexpr ::std::uintptr_t kRva_SetLevelAreaWorldPosition = 0xFBA50E0u;
    static constexpr ::std::uintptr_t kRva_SetLevelAreaWorldRotation = 0xFBA5170u;
    static constexpr ::std::uintptr_t kRva_GetMonsterCenterTrans = 0xFBA51F0u;
    static constexpr ::std::uintptr_t kRva_SetMonsterCenterWorldPosition = 0xFBA5240u;
    static constexpr ::std::uintptr_t kRva_SetMonsterCenterWorldRotation = 0xFBA52D0u;
    static constexpr ::std::uintptr_t kRva_SetMonsterCenterPositionOffset = 0xFBA5350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBA5450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBA5820u;
    static constexpr ::std::uintptr_t kRva_AddGroupArea = 0xFBA5F20u;
    static constexpr ::std::uintptr_t kRva_GetLevelAreaNameByConfigPath = 0xFBA68F0u;
    static constexpr ::std::uintptr_t kRva_AddLevelAreaAsync = 0xFBA6940u;
    static constexpr ::std::uintptr_t kRva_AddLevelArea = 0xFBA69B0u;
    static constexpr ::std::uintptr_t kRva_AddLevelArea_2 = 0xFBA6AE0u;
    static constexpr ::std::uintptr_t kRva_RemoveLevelArea = 0xFBA74D0u;
    static constexpr ::std::uintptr_t kRva_RegisterMainCameraAnchor = 0xFBA7950u;
    static constexpr ::std::uintptr_t kRva_HasArea = 0xFBA7CD0u;
    static constexpr ::std::uintptr_t kRva_GetAreaNameByGroupID = 0xFBA7D60u;
    static constexpr ::std::uintptr_t kRva_TryFindAnchorByGroupIDAndID = 0xFBA7DF0u;
    static constexpr ::std::uintptr_t kRva_FindAnchor = 0xFBA8000u;
    static constexpr ::std::uintptr_t kRva_GetCoin40Anchor = 0xFBA8140u;
    static constexpr ::std::uintptr_t kRva_ActiveVirtualCamera = 0xFBA83E0u;
    static constexpr ::std::uintptr_t kRva_DeActiveCurrentVirtualCamera = 0xFBA8F40u;
    static constexpr ::std::uintptr_t kRva_DeActiveAllVirtualCamera = 0xFBA8FA0u;
    static constexpr ::std::uintptr_t kRva_GetActiveVirtualCamera = 0xFBA9980u;
    static constexpr ::std::uintptr_t kRva_GetActiveVirtualCameraTransformFromAnchorMap = 0xFBA9C80u;
    static constexpr ::std::uintptr_t kRva_SetBaseTransform = 0xFBA9F20u;
    static constexpr ::std::uintptr_t kRva_AcquireActiveVCamParam = 0xFBA9FB0u;
    static constexpr ::std::uintptr_t kRva_ReleaseActiveVCamParam = 0xFBAA020u;
    static constexpr ::std::uintptr_t kRva_get_LastLevelAreaName = 0xFBAA0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelAreaLoaded = 0xFBA6BC0u;
    static constexpr ::std::uintptr_t kRva_m_IsDynamicAnchor = 0xFBAA190u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDynamicAnchorInfoList = 0xFBA5890u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDynamicAnchorInfo = 0xFBAA210u;
    static constexpr ::std::uintptr_t kRva_m_CheckVCamDisableProtectWhenBlending = 0xFBA5A60u;
    static constexpr ::std::uintptr_t kRva_m_TickWaitDeactiveVCam = 0xFBA5C60u;
    static constexpr ::std::uintptr_t kRva_m_AddWaitTickDeactiveVCam = 0xFBA98A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveWaitTickDeactiveVCam = 0xFBA8ED0u;
    static constexpr ::std::uintptr_t kRva_get_HasActiveVirtualCamera = 0xFBAA4D0u;
    static constexpr ::std::uintptr_t kRva_get_StageGORoot = 0xFBAA530u;
    static constexpr ::std::uintptr_t kRva_set_StageGORoot = 0xFBAA540u;
    static constexpr ::std::uintptr_t kRva_m_AddLevelAreaAsync_b_u_13_0 = 0xFBAA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAreaManager_TypeDefinitionIndex = 60209u;
#pragma pack(push, 1)
class LevelAreaManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::LevelAreaManager__u_u_c;
    using m_AddLevelAreaAsync_d_u_13 = ::RPG::GameCore::LevelAreaManager__m_AddLevelAreaAsync_d_u_13;
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AnchorInfo*>*>* m_AnchorMap; // 0x10
    ::Il2CppList<::KLKMCNOECAL*>* m_LevelAreaList; // 0x18
    ::UnityEngine::GameObject* m_MonsterCenterGO; // 0x20
    ::RPG::Client::IAssetOperation* m_LoadLevelAreaAssetOpt; // 0x28
    ::UnityEngine::GameObject* m_LevelAreaGORoot; // 0x30
    ::UnityEngine::Transform* m_BaseTransform; // 0x38
    ::UnityEngine::GameObject* m_RotatableRegionAnchorGO; // 0x40
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* m_LookAtCameraTemplateAsset; // 0x48
    ::UnityEngine::GameObject* m_CameraAnchorGO; // 0x50
    ::Il2CppList<::RPG::GameCore::AnchorInfo*>* m_DynamicAnchorInfoList; // 0x58
    ::Cinemachine::ICinemachineCamera* m_VCamNeedDisableProtectWhenBlending; // 0x60
    ::Il2CppObject* m_ActiveVCamParamPool; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_GroupIDToAreaName; // 0x70
    ::UnityEngine::GameObject* m_StageGORoot_k_u_BackingField; // 0x78
    ::Il2CppList<::RPG::GameCore::AnchorInfo*>* m_WaitDeactiveCamera; // 0x80
    ::System::String* m_ActiveVirtualCameraAreaName; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelAreaRootTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelAreaRootTrans { static constexpr ::std::uintptr_t rva = 0xFBA4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelAreaRootTrans"; using Fn = Fn_GetLevelAreaRootTrans; };
    ::UnityEngine::Transform* GetLevelAreaRootTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREAROOTTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREAROOTTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLevelAreaWorldPositionOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLevelAreaWorldPositionOffset { static constexpr ::std::uintptr_t rva = 0xFBA5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelAreaWorldPositionOffset"; using Fn = Fn_SetLevelAreaWorldPositionOffset; };
    ::System::Void SetLevelAreaWorldPositionOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITIONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLevelAreaWorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLevelAreaWorldPosition { static constexpr ::std::uintptr_t rva = 0xFBA50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelAreaWorldPosition"; using Fn = Fn_SetLevelAreaWorldPosition; };
    ::System::Void SetLevelAreaWorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLevelAreaWorldRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLevelAreaWorldRotation { static constexpr ::std::uintptr_t rva = 0xFBA5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelAreaWorldRotation"; using Fn = Fn_SetLevelAreaWorldRotation; };
    ::System::Void SetLevelAreaWorldRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETLEVELAREAWORLDROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterCenterTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterCenterTrans { static constexpr ::std::uintptr_t rva = 0xFBA51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterCenterTrans"; using Fn = Fn_GetMonsterCenterTrans; };
    ::UnityEngine::Transform* GetMonsterCenterTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETMONSTERCENTERTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETMONSTERCENTERTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMonsterCenterWorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetMonsterCenterWorldPosition { static constexpr ::std::uintptr_t rva = 0xFBA5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonsterCenterWorldPosition"; using Fn = Fn_SetMonsterCenterWorldPosition; };
    ::System::Void SetMonsterCenterWorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMonsterCenterWorldRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetMonsterCenterWorldRotation { static constexpr ::std::uintptr_t rva = 0xFBA52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonsterCenterWorldRotation"; using Fn = Fn_SetMonsterCenterWorldRotation; };
    ::System::Void SetMonsterCenterWorldRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERWORLDROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMonsterCenterPositionOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetMonsterCenterPositionOffset { static constexpr ::std::uintptr_t rva = 0xFBA5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonsterCenterPositionOffset"; using Fn = Fn_SetMonsterCenterPositionOffset; };
    ::System::Void SetMonsterCenterPositionOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETMONSTERCENTERPOSITIONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBA5450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBA5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGroupArea = ::System::String* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddGroupArea { static constexpr ::std::uintptr_t rva = 0xFBA5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGroupArea"; using Fn = Fn_AddGroupArea; };
    ::System::String* AddGroupArea(::System::String* a1, ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>* a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDGROUPAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDGROUPAREA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetLevelAreaNameByConfigPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLevelAreaNameByConfigPath { static constexpr ::std::uintptr_t rva = 0xFBA68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelAreaNameByConfigPath"; using Fn = Fn_GetLevelAreaNameByConfigPath; };
    static ::System::String* GetLevelAreaNameByConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREANAMEBYCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETLEVELAREANAMEBYCONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddLevelAreaAsync = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddLevelAreaAsync { static constexpr ::std::uintptr_t rva = 0xFBA6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLevelAreaAsync"; using Fn = Fn_AddLevelAreaAsync; };
    ::Il2CppObject* AddLevelAreaAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLevelArea = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddLevelArea { static constexpr ::std::uintptr_t rva = 0xFBA69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLevelArea"; using Fn = Fn_AddLevelArea; };
    ::System::String* AddLevelArea(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddLevelArea_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddLevelArea_2 { static constexpr ::std::uintptr_t rva = 0xFBA6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLevelArea"; using Fn = Fn_AddLevelArea_2; };
    ::System::String* AddLevelArea_2(::System::String* a1, ::System::Boolean a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveLevelArea = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveLevelArea { static constexpr ::std::uintptr_t rva = 0xFBA74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLevelArea"; using Fn = Fn_RemoveLevelArea; };
    ::System::Void RemoveLevelArea(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_REMOVELEVELAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_REMOVELEVELAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterMainCameraAnchor = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterMainCameraAnchor { static constexpr ::std::uintptr_t rva = 0xFBA7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMainCameraAnchor"; using Fn = Fn_RegisterMainCameraAnchor; };
    ::System::Boolean RegisterMainCameraAnchor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_REGISTERMAINCAMERAANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_REGISTERMAINCAMERAANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasArea = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasArea { static constexpr ::std::uintptr_t rva = 0xFBA7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasArea"; using Fn = Fn_HasArea; };
    ::System::Boolean HasArea(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_HASAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_HASAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaNameByGroupID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaNameByGroupID { static constexpr ::std::uintptr_t rva = 0xFBA7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaNameByGroupID"; using Fn = Fn_GetAreaNameByGroupID; };
    ::System::String* GetAreaNameByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETAREANAMEBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETAREANAMEBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFindAnchorByGroupIDAndID = ::RPG::GameCore::AnchorInfo* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryFindAnchorByGroupIDAndID { static constexpr ::std::uintptr_t rva = 0xFBA7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindAnchorByGroupIDAndID"; using Fn = Fn_TryFindAnchorByGroupIDAndID; };
    ::RPG::GameCore::AnchorInfo* TryFindAnchorByGroupIDAndID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_TRYFINDANCHORBYGROUPIDANDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_TRYFINDANCHORBYGROUPIDANDID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindAnchor = ::RPG::GameCore::AnchorInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAnchor { static constexpr ::std::uintptr_t rva = 0xFBA8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAnchor"; using Fn = Fn_FindAnchor; };
    ::RPG::GameCore::AnchorInfo* FindAnchor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_FINDANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_FINDANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoin40Anchor = ::Il2CppList<::RPG::GameCore::AnchorInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCoin40Anchor { static constexpr ::std::uintptr_t rva = 0xFBA8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoin40Anchor"; using Fn = Fn_GetCoin40Anchor; };
    ::Il2CppList<::RPG::GameCore::AnchorInfo*>* GetCoin40Anchor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETCOIN40ANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AnchorInfo*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETCOIN40ANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveVirtualCamera = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::LevelAreaActiveVirtualCameraParam*, const ::MethodInfo*);
    struct Hook_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFBA83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVirtualCamera"; using Fn = Fn_ActiveVirtualCamera; };
    ::System::Void ActiveVirtualCamera(::System::String* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, ::Il2CppObject* a6, ::System::Boolean a7, ::RPG::GameCore::LevelAreaActiveVirtualCameraParam* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::LevelAreaActiveVirtualCameraParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DeActiveCurrentVirtualCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeActiveCurrentVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFBA8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeActiveCurrentVirtualCamera"; using Fn = Fn_DeActiveCurrentVirtualCamera; };
    ::System::Void DeActiveCurrentVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVECURRENTVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVECURRENTVIRTUALCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeActiveAllVirtualCamera = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeActiveAllVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFBA8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeActiveAllVirtualCamera"; using Fn = Fn_DeActiveAllVirtualCamera; };
    ::System::Void DeActiveAllVirtualCamera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVEALLVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_DEACTIVEALLVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveVirtualCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFBA9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveVirtualCamera"; using Fn = Fn_GetActiveVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCamera* GetActiveVirtualCamera(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetActiveVirtualCameraTransformFromAnchorMap = ::RPG::GameCore::AnchorInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetActiveVirtualCameraTransformFromAnchorMap { static constexpr ::std::uintptr_t rva = 0xFBA9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveVirtualCameraTransformFromAnchorMap"; using Fn = Fn_GetActiveVirtualCameraTransformFromAnchorMap; };
    ::RPG::GameCore::AnchorInfo* GetActiveVirtualCameraTransformFromAnchorMap(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERATRANSFORMFROMANCHORMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GETACTIVEVIRTUALCAMERATRANSFORMFROMANCHORMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetBaseTransform { static constexpr ::std::uintptr_t rva = 0xFBA9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseTransform"; using Fn = Fn_SetBaseTransform; };
    ::System::Void SetBaseTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SETBASETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SETBASETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcquireActiveVCamParam = ::RPG::GameCore::LevelAreaActiveVirtualCameraParam* (*)(void*, const ::MethodInfo*);
    struct Hook_AcquireActiveVCamParam { static constexpr ::std::uintptr_t rva = 0xFBA9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireActiveVCamParam"; using Fn = Fn_AcquireActiveVCamParam; };
    ::RPG::GameCore::LevelAreaActiveVirtualCameraParam* AcquireActiveVCamParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ACQUIREACTIVEVCAMPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelAreaActiveVirtualCameraParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ACQUIREACTIVEVCAMPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseActiveVCamParam = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaActiveVirtualCameraParam*, const ::MethodInfo*);
    struct Hook_ReleaseActiveVCamParam { static constexpr ::std::uintptr_t rva = 0xFBAA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseActiveVCamParam"; using Fn = Fn_ReleaseActiveVCamParam; };
    ::System::Void ReleaseActiveVCamParam(::RPG::GameCore::LevelAreaActiveVirtualCameraParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_RELEASEACTIVEVCAMPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaActiveVirtualCameraParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_RELEASEACTIVEVCAMPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLevelAreaName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevelAreaName { static constexpr ::std::uintptr_t rva = 0xFBAA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevelAreaName"; using Fn = Fn_get_LastLevelAreaName; };
    ::System::String* get_LastLevelAreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GET_LASTLEVELAREANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GET_LASTLEVELAREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelAreaLoaded = ::System::String* (*)(void*, ::UnityEngine::Object*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_OnLevelAreaLoaded { static constexpr ::std::uintptr_t rva = 0xFBA6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelAreaLoaded"; using Fn = Fn_m_OnLevelAreaLoaded; };
    ::System::String* m_OnLevelAreaLoaded(::UnityEngine::Object* a1, ::System::Boolean a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ONLEVELAREALOADED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Object*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ONLEVELAREALOADED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IsDynamicAnchor = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsDynamicAnchor { static constexpr ::std::uintptr_t rva = 0xFBAA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDynamicAnchor"; using Fn = Fn_m_IsDynamicAnchor; };
    ::System::Boolean m_IsDynamicAnchor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ISDYNAMICANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ISDYNAMICANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDynamicAnchorInfoList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDynamicAnchorInfoList { static constexpr ::std::uintptr_t rva = 0xFBA5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDynamicAnchorInfoList"; using Fn = Fn_m_RefreshDynamicAnchorInfoList; };
    ::System::Void m_RefreshDynamicAnchorInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFOLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDynamicAnchorInfo = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_m_RefreshDynamicAnchorInfo { static constexpr ::std::uintptr_t rva = 0xFBAA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDynamicAnchorInfo"; using Fn = Fn_m_RefreshDynamicAnchorInfo; };
    ::System::Void m_RefreshDynamicAnchorInfo(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_REFRESHDYNAMICANCHORINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckVCamDisableProtectWhenBlending = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckVCamDisableProtectWhenBlending { static constexpr ::std::uintptr_t rva = 0xFBA5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckVCamDisableProtectWhenBlending"; using Fn = Fn_m_CheckVCamDisableProtectWhenBlending; };
    ::System::Void m_CheckVCamDisableProtectWhenBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_CHECKVCAMDISABLEPROTECTWHENBLENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_CHECKVCAMDISABLEPROTECTWHENBLENDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickWaitDeactiveVCam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickWaitDeactiveVCam { static constexpr ::std::uintptr_t rva = 0xFBA5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickWaitDeactiveVCam"; using Fn = Fn_m_TickWaitDeactiveVCam; };
    ::System::Void m_TickWaitDeactiveVCam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_TICKWAITDEACTIVEVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_TICKWAITDEACTIVEVCAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddWaitTickDeactiveVCam = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_m_AddWaitTickDeactiveVCam { static constexpr ::std::uintptr_t rva = 0xFBA98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddWaitTickDeactiveVCam"; using Fn = Fn_m_AddWaitTickDeactiveVCam; };
    ::System::Void m_AddWaitTickDeactiveVCam(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDWAITTICKDEACTIVEVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDWAITTICKDEACTIVEVCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveWaitTickDeactiveVCam = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_m_RemoveWaitTickDeactiveVCam { static constexpr ::std::uintptr_t rva = 0xFBA8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveWaitTickDeactiveVCam"; using Fn = Fn_m_RemoveWaitTickDeactiveVCam; };
    ::System::Void m_RemoveWaitTickDeactiveVCam(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_REMOVEWAITTICKDEACTIVEVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_REMOVEWAITTICKDEACTIVEVCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasActiveVirtualCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFBAA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasActiveVirtualCamera"; using Fn = Fn_get_HasActiveVirtualCamera; };
    ::System::Boolean get_HasActiveVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GET_HASACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GET_HASACTIVEVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageGORoot = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageGORoot { static constexpr ::std::uintptr_t rva = 0xFBAA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageGORoot"; using Fn = Fn_get_StageGORoot; };
    ::UnityEngine::GameObject* get_StageGORoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_GET_STAGEGOROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_GET_STAGEGOROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageGORoot = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_StageGORoot { static constexpr ::std::uintptr_t rva = 0xFBAA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageGORoot"; using Fn = Fn_set_StageGORoot; };
    ::System::Void set_StageGORoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_SET_STAGEGOROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_SET_STAGEGOROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddLevelAreaAsync_b_u_13_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AddLevelAreaAsync_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xFBAA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddLevelAreaAsync>b__13_0"; using Fn = Fn_m_AddLevelAreaAsync_b_u_13_0; };
    ::System::Boolean m_AddLevelAreaAsync_b_u_13_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAREAMANAGER_ADDLEVELAREAASYNC_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAreaManager) == 0x90, "LevelAreaManager size mismatch");
static_assert(offsetof(LevelAreaManager, m_AnchorMap) == 0x10, "LevelAreaManager.m_AnchorMap offset mismatch");
static_assert(offsetof(LevelAreaManager, m_LevelAreaList) == 0x18, "LevelAreaManager.m_LevelAreaList offset mismatch");
static_assert(offsetof(LevelAreaManager, m_MonsterCenterGO) == 0x20, "LevelAreaManager.m_MonsterCenterGO offset mismatch");
static_assert(offsetof(LevelAreaManager, m_LoadLevelAreaAssetOpt) == 0x28, "LevelAreaManager.m_LoadLevelAreaAssetOpt offset mismatch");
static_assert(offsetof(LevelAreaManager, m_LevelAreaGORoot) == 0x30, "LevelAreaManager.m_LevelAreaGORoot offset mismatch");
static_assert(offsetof(LevelAreaManager, m_BaseTransform) == 0x38, "LevelAreaManager.m_BaseTransform offset mismatch");
static_assert(offsetof(LevelAreaManager, m_RotatableRegionAnchorGO) == 0x40, "LevelAreaManager.m_RotatableRegionAnchorGO offset mismatch");
static_assert(offsetof(LevelAreaManager, m_LookAtCameraTemplateAsset) == 0x48, "LevelAreaManager.m_LookAtCameraTemplateAsset offset mismatch");
static_assert(offsetof(LevelAreaManager, m_CameraAnchorGO) == 0x50, "LevelAreaManager.m_CameraAnchorGO offset mismatch");
static_assert(offsetof(LevelAreaManager, m_DynamicAnchorInfoList) == 0x58, "LevelAreaManager.m_DynamicAnchorInfoList offset mismatch");
static_assert(offsetof(LevelAreaManager, m_VCamNeedDisableProtectWhenBlending) == 0x60, "LevelAreaManager.m_VCamNeedDisableProtectWhenBlending offset mismatch");
static_assert(offsetof(LevelAreaManager, m_ActiveVCamParamPool) == 0x68, "LevelAreaManager.m_ActiveVCamParamPool offset mismatch");
static_assert(offsetof(LevelAreaManager, m_GroupIDToAreaName) == 0x70, "LevelAreaManager.m_GroupIDToAreaName offset mismatch");
static_assert(offsetof(LevelAreaManager, m_StageGORoot_k_u_BackingField) == 0x78, "LevelAreaManager.m_StageGORoot_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelAreaManager, m_WaitDeactiveCamera) == 0x80, "LevelAreaManager.m_WaitDeactiveCamera offset mismatch");
static_assert(offsetof(LevelAreaManager, m_ActiveVirtualCameraAreaName) == 0x88, "LevelAreaManager.m_ActiveVirtualCameraAreaName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
