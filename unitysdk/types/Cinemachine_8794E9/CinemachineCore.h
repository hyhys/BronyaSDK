#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineCore__UpdateFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECORE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBC480)
#define CINEMACHINE_CINEMACHINECORE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DBD840)
#define CINEMACHINE_CINEMACHINECORE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17DA8370)
#define CINEMACHINE_CINEMACHINECORE_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x17DA9900)
#define CINEMACHINE_CINEMACHINECORE_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x17D9DB40)
#define CINEMACHINE_CINEMACHINECORE_GET_BRAINCOUNT_OFFSET UNITYSDK_OFFSET(0x17DBC500)
#define CINEMACHINE_CINEMACHINECORE_GETACTIVEBRAIN_OFFSET UNITYSDK_OFFSET(0x17DBC520)
#define CINEMACHINE_CINEMACHINECORE_ADDACTIVEBRAIN_OFFSET UNITYSDK_OFFSET(0x17DAA060)
#define CINEMACHINE_CINEMACHINECORE_REMOVEACTIVEBRAIN_OFFSET UNITYSDK_OFFSET(0x17DAA3F0)
#define CINEMACHINE_CINEMACHINECORE_GET_VIRTUALCAMERACOUNT_OFFSET UNITYSDK_OFFSET(0x17DADE40)
#define CINEMACHINE_CINEMACHINECORE_GETVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DADE60)
#define CINEMACHINE_CINEMACHINECORE_ADDACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0x17DBC570)
#define CINEMACHINE_CINEMACHINECORE_REMOVEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0x17DBC630)
#define CINEMACHINE_CINEMACHINECORE_CAMERADESTROYED_OFFSET UNITYSDK_OFFSET(0x17DBC660)
#define CINEMACHINE_CINEMACHINECORE_CAMERAENABLED_OFFSET UNITYSDK_OFFSET(0x17DBC720)
#define CINEMACHINE_CINEMACHINECORE_CAMERADISABLED_OFFSET UNITYSDK_OFFSET(0x17DBCA80)
#define CINEMACHINE_CINEMACHINECORE_DELAYMIXINGVCAMUPDATEORDER_OFFSET UNITYSDK_OFFSET(0x17DBCB50)
#define CINEMACHINE_CINEMACHINECORE_GET_FIXEDFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x17DBCE70)
#define CINEMACHINE_CINEMACHINECORE_SET_FIXEDFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x17DBCEA0)
#define CINEMACHINE_CINEMACHINECORE_UPDATEALLACTIVEVIRTUALCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DACA00)
#define CINEMACHINE_CINEMACHINECORE_UPDATEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DBCED0)
#define CINEMACHINE_CINEMACHINECORE_REMOVEUPDATESTATUSCACHE_OFFSET UNITYSDK_OFFSET(0x17DAC960)
#define CINEMACHINE_CINEMACHINECORE_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17DBD4D0)
#define CINEMACHINE_CINEMACHINECORE_GET_CURRENTUPDATEFILTER_OFFSET UNITYSDK_OFFSET(0x17DBD570)
#define CINEMACHINE_CINEMACHINECORE_SET_CURRENTUPDATEFILTER_OFFSET UNITYSDK_OFFSET(0x17DBD580)
#define CINEMACHINE_CINEMACHINECORE_GETUPDATETARGET_OFFSET UNITYSDK_OFFSET(0x17DBD380)
#define CINEMACHINE_CINEMACHINECORE_GETVCAMUPDATESTATUS_OFFSET UNITYSDK_OFFSET(0x17DBD590)
#define CINEMACHINE_CINEMACHINECORE_ISLIVE_OFFSET UNITYSDK_OFFSET(0x17DA9850)
#define CINEMACHINE_CINEMACHINECORE_GENERATECAMERAACTIVATIONEVENT_OFFSET UNITYSDK_OFFSET(0x17DA8490)
#define CINEMACHINE_CINEMACHINECORE_GENERATECAMERACUTEVENT_OFFSET UNITYSDK_OFFSET(0x17DA8560)
#define CINEMACHINE_CINEMACHINECORE_FINDPOTENTIALTARGETBRAIN_OFFSET UNITYSDK_OFFSET(0x17DBD620)

namespace Cinemachine {
namespace offsets {
struct CinemachineCore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41398u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mRoundRobinVcamLastFrame = 0x10u;
    static constexpr ::std::size_t kField_mAllCameras = 0x18u;
    static constexpr ::std::size_t kField_mUpdateStatus = 0x20u;
    static constexpr ::std::size_t kField_mActiveBrains = 0x28u;
    static constexpr ::std::size_t kField_mActiveCameras = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentUpdateFilter_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_sInstance = 0xB20u;
    static constexpr ::std::uint32_t kStatic_GetInputAxis = 0xB28u;
    static constexpr ::std::uint32_t kStatic_CameraCutEvent = 0xB30u;
    static constexpr ::std::uint32_t kStatic_CameraUpdatedEvent = 0xB38u;
    static constexpr ::std::uint32_t kStatic_kVersionString = 0xB40u;
    static constexpr ::std::uint32_t kStatic_GetBlendOverride = 0xB48u;
    static constexpr ::std::uint32_t kStatic_kStreamingVersion = 0x5C0u;
    static constexpr ::std::uint32_t kStatic_DontSkipWhenCameraCullingMaskAll = 0x5C4u;
    static constexpr ::std::uint32_t kStatic_sShowHiddenObjects = 0x5C5u;
    static constexpr ::std::uint32_t kStatic_CurrentTimeOverride = 0x5C8u;
    static constexpr ::std::uint32_t kStatic_m_FixedFrameCount_k_u_BackingField = 0x5CCu;
    static constexpr ::std::uint32_t kStatic_mLastUpdateTime = 0x5D0u;
    static constexpr ::std::uint32_t kStatic_UniformDeltaTimeOverride = 0x5D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBC480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DBD840u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x17DA8370u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0x17DA9900u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x17D9DB40u;
    static constexpr ::std::uintptr_t kRva_get_BrainCount = 0x17DBC500u;
    static constexpr ::std::uintptr_t kRva_GetActiveBrain = 0x17DBC520u;
    static constexpr ::std::uintptr_t kRva_AddActiveBrain = 0x17DAA060u;
    static constexpr ::std::uintptr_t kRva_RemoveActiveBrain = 0x17DAA3F0u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraCount = 0x17DADE40u;
    static constexpr ::std::uintptr_t kRva_GetVirtualCamera = 0x17DADE60u;
    static constexpr ::std::uintptr_t kRva_AddActiveCamera = 0x17DBC570u;
    static constexpr ::std::uintptr_t kRva_RemoveActiveCamera = 0x17DBC630u;
    static constexpr ::std::uintptr_t kRva_CameraDestroyed = 0x17DBC660u;
    static constexpr ::std::uintptr_t kRva_CameraEnabled = 0x17DBC720u;
    static constexpr ::std::uintptr_t kRva_CameraDisabled = 0x17DBCA80u;
    static constexpr ::std::uintptr_t kRva_DelayMixingVCamUpdateOrder = 0x17DBCB50u;
    static constexpr ::std::uintptr_t kRva_get_FixedFrameCount = 0x17DBCE70u;
    static constexpr ::std::uintptr_t kRva_set_FixedFrameCount = 0x17DBCEA0u;
    static constexpr ::std::uintptr_t kRva_UpdateAllActiveVirtualCameras = 0x17DACA00u;
    static constexpr ::std::uintptr_t kRva_UpdateVirtualCamera = 0x17DBCED0u;
    static constexpr ::std::uintptr_t kRva_RemoveUpdateStatusCache = 0x17DAC960u;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17DBD4D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentUpdateFilter = 0x17DBD570u;
    static constexpr ::std::uintptr_t kRva_set_CurrentUpdateFilter = 0x17DBD580u;
    static constexpr ::std::uintptr_t kRva_GetUpdateTarget = 0x17DBD380u;
    static constexpr ::std::uintptr_t kRva_GetVcamUpdateStatus = 0x17DBD590u;
    static constexpr ::std::uintptr_t kRva_IsLive = 0x17DA9850u;
    static constexpr ::std::uintptr_t kRva_GenerateCameraActivationEvent = 0x17DA8490u;
    static constexpr ::std::uintptr_t kRva_GenerateCameraCutEvent = 0x17DA8560u;
    static constexpr ::std::uintptr_t kRva_FindPotentialTargetBrain = 0x17DBD620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCore_TypeDefinitionIndex = 41398u;
#pragma pack(push, 1)
class CinemachineCore : public ::Il2CppObject {
public:
    using Stage = ::Cinemachine::CinemachineCore__Stage;
    using AxisInputDelegate = ::Cinemachine::CinemachineCore__AxisInputDelegate;
    using GetBlendOverrideDelegate = ::Cinemachine::CinemachineCore__GetBlendOverrideDelegate;
    using UpdateStatus = ::Cinemachine::CinemachineCore__UpdateStatus;
    using UpdateFilter = ::Cinemachine::CinemachineCore__UpdateFilter;
    ::Cinemachine::CinemachineVirtualCameraBase* mRoundRobinVcamLastFrame; // 0x10
    ::Il2CppList<::Il2CppList<::Cinemachine::CinemachineVirtualCameraBase*>*>* mAllCameras; // 0x18
    ::Il2CppDictionary<::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__UpdateStatus*>* mUpdateStatus; // 0x20
    ::Il2CppList<::Cinemachine::CinemachineBrain*>* mActiveBrains; // 0x28
    ::Il2CppList<::Cinemachine::CinemachineVirtualCameraBase*>* mActiveCameras; // 0x30
    ::Cinemachine::CinemachineCore__UpdateFilter m_CurrentUpdateFilter_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::CinemachineCore** StaticGet_sInstance() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineCore**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB20u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineCore__AxisInputDelegate** StaticGet_GetInputAxis() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineCore__AxisInputDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB28u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineBrain__BrainEvent** StaticGet_CameraCutEvent() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineBrain__BrainEvent**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB30u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineBrain__BrainEvent** StaticGet_CameraUpdatedEvent() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineBrain__BrainEvent**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB38u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kVersionString() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB40u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineCore__GetBlendOverrideDelegate** StaticGet_GetBlendOverride() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineCore__GetBlendOverrideDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0xB48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_kStreamingVersion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DontSkipWhenCameraCullingMaskAll() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5C4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sShowHiddenObjects() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5C5u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CurrentTimeOverride() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FixedFrameCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5CCu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_mLastUpdateTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5D0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_UniformDeltaTimeOverride() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCore_TypeDefinitionIndex, 0x5D4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DBD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::Cinemachine::CinemachineCore* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x17DA8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::Cinemachine::CinemachineCore* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0x17DA9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    static ::System::Single get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_DELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x17D9DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    static ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_CURRENTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BrainCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrainCount { static constexpr ::std::uintptr_t rva = 0x17DBC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrainCount"; using Fn = Fn_get_BrainCount; };
    ::System::Int32 get_BrainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_BRAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_BRAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveBrain = ::Cinemachine::CinemachineBrain* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetActiveBrain { static constexpr ::std::uintptr_t rva = 0x17DBC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveBrain"; using Fn = Fn_GetActiveBrain; };
    ::Cinemachine::CinemachineBrain* GetActiveBrain(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GETACTIVEBRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GETACTIVEBRAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddActiveBrain = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_AddActiveBrain { static constexpr ::std::uintptr_t rva = 0x17DAA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddActiveBrain"; using Fn = Fn_AddActiveBrain; };
    ::System::Void AddActiveBrain(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_ADDACTIVEBRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_ADDACTIVEBRAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveActiveBrain = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_RemoveActiveBrain { static constexpr ::std::uintptr_t rva = 0x17DAA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveActiveBrain"; using Fn = Fn_RemoveActiveBrain; };
    ::System::Void RemoveActiveBrain(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_REMOVEACTIVEBRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_REMOVEACTIVEBRAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VirtualCameraCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraCount { static constexpr ::std::uintptr_t rva = 0x17DADE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCameraCount"; using Fn = Fn_get_VirtualCameraCount; };
    ::System::Int32 get_VirtualCameraCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_VIRTUALCAMERACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_VIRTUALCAMERACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVirtualCamera = ::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DADE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCamera"; using Fn = Fn_GetVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCameraBase* GetVirtualCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GETVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GETVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddActiveCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_AddActiveCamera { static constexpr ::std::uintptr_t rva = 0x17DBC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddActiveCamera"; using Fn = Fn_AddActiveCamera; };
    ::System::Void AddActiveCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_ADDACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_ADDACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveActiveCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_RemoveActiveCamera { static constexpr ::std::uintptr_t rva = 0x17DBC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveActiveCamera"; using Fn = Fn_RemoveActiveCamera; };
    ::System::Void RemoveActiveCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_REMOVEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_REMOVEACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CameraDestroyed = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_CameraDestroyed { static constexpr ::std::uintptr_t rva = 0x17DBC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraDestroyed"; using Fn = Fn_CameraDestroyed; };
    ::System::Void CameraDestroyed(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_CAMERADESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_CAMERADESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CameraEnabled = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_CameraEnabled { static constexpr ::std::uintptr_t rva = 0x17DBC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraEnabled"; using Fn = Fn_CameraEnabled; };
    ::System::Void CameraEnabled(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_CAMERAENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_CAMERAENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CameraDisabled = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_CameraDisabled { static constexpr ::std::uintptr_t rva = 0x17DBCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraDisabled"; using Fn = Fn_CameraDisabled; };
    ::System::Void CameraDisabled(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_CAMERADISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_CAMERADISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DelayMixingVCamUpdateOrder = ::System::Void (*)(void*, ::Cinemachine::CinemachineMixingCamera*, const ::MethodInfo*);
    struct Hook_DelayMixingVCamUpdateOrder { static constexpr ::std::uintptr_t rva = 0x17DBCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayMixingVCamUpdateOrder"; using Fn = Fn_DelayMixingVCamUpdateOrder; };
    ::System::Void DelayMixingVCamUpdateOrder(::Cinemachine::CinemachineMixingCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_DELAYMIXINGVCAMUPDATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineMixingCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_DELAYMIXINGVCAMUPDATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixedFrameCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_FixedFrameCount { static constexpr ::std::uintptr_t rva = 0x17DBCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedFrameCount"; using Fn = Fn_get_FixedFrameCount; };
    static ::System::Int32 get_FixedFrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_FIXEDFRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_FIXEDFRAMECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_FixedFrameCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_FixedFrameCount { static constexpr ::std::uintptr_t rva = 0x17DBCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixedFrameCount"; using Fn = Fn_set_FixedFrameCount; };
    static ::System::Void set_FixedFrameCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_SET_FIXEDFRAMECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_SET_FIXEDFRAMECOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAllActiveVirtualCameras = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateAllActiveVirtualCameras { static constexpr ::std::uintptr_t rva = 0x17DACA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllActiveVirtualCameras"; using Fn = Fn_UpdateAllActiveVirtualCameras; };
    ::System::Void UpdateAllActiveVirtualCameras(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_UPDATEALLACTIVEVIRTUALCAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_UPDATEALLACTIVEVIRTUALCAMERAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateVirtualCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DBCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVirtualCamera"; using Fn = Fn_UpdateVirtualCamera; };
    ::System::Void UpdateVirtualCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_UPDATEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_UPDATEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveUpdateStatusCache = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_RemoveUpdateStatusCache { static constexpr ::std::uintptr_t rva = 0x17DAC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUpdateStatusCache"; using Fn = Fn_RemoveUpdateStatusCache; };
    ::System::Void RemoveUpdateStatusCache(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_REMOVEUPDATESTATUSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_REMOVEUPDATESTATUSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17DBD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_INITIALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentUpdateFilter = ::Cinemachine::CinemachineCore__UpdateFilter (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentUpdateFilter { static constexpr ::std::uintptr_t rva = 0x17DBD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentUpdateFilter"; using Fn = Fn_get_CurrentUpdateFilter; };
    ::Cinemachine::CinemachineCore__UpdateFilter get_CurrentUpdateFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GET_CURRENTUPDATEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__UpdateFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GET_CURRENTUPDATEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentUpdateFilter = ::System::Void (*)(void*, ::Cinemachine::CinemachineCore__UpdateFilter, const ::MethodInfo*);
    struct Hook_set_CurrentUpdateFilter { static constexpr ::std::uintptr_t rva = 0x17DBD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentUpdateFilter"; using Fn = Fn_set_CurrentUpdateFilter; };
    ::System::Void set_CurrentUpdateFilter(::Cinemachine::CinemachineCore__UpdateFilter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_SET_CURRENTUPDATEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineCore__UpdateFilter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_SET_CURRENTUPDATEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUpdateTarget = ::UnityEngine::Transform* (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_GetUpdateTarget { static constexpr ::std::uintptr_t rva = 0x17DBD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpdateTarget"; using Fn = Fn_GetUpdateTarget; };
    static ::UnityEngine::Transform* GetUpdateTarget(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GETUPDATETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GETUPDATETARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVcamUpdateStatus = ::Cinemachine::UpdateTracker__UpdateClock (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_GetVcamUpdateStatus { static constexpr ::std::uintptr_t rva = 0x17DBD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVcamUpdateStatus"; using Fn = Fn_GetVcamUpdateStatus; };
    ::Cinemachine::UpdateTracker__UpdateClock GetVcamUpdateStatus(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GETVCAMUPDATESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::UpdateTracker__UpdateClock (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GETVCAMUPDATESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLive = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_IsLive { static constexpr ::std::uintptr_t rva = 0x17DA9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLive"; using Fn = Fn_IsLive; };
    ::System::Boolean IsLive(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_ISLIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_ISLIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateCameraActivationEvent = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_GenerateCameraActivationEvent { static constexpr ::std::uintptr_t rva = 0x17DA8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCameraActivationEvent"; using Fn = Fn_GenerateCameraActivationEvent; };
    ::System::Void GenerateCameraActivationEvent(::Cinemachine::ICinemachineCamera* a1, ::Cinemachine::ICinemachineCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GENERATECAMERAACTIVATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GENERATECAMERAACTIVATIONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateCameraCutEvent = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_GenerateCameraCutEvent { static constexpr ::std::uintptr_t rva = 0x17DA8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateCameraCutEvent"; using Fn = Fn_GenerateCameraCutEvent; };
    ::System::Void GenerateCameraCutEvent(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_GENERATECAMERACUTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_GENERATECAMERACUTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPotentialTargetBrain = ::Cinemachine::CinemachineBrain* (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_FindPotentialTargetBrain { static constexpr ::std::uintptr_t rva = 0x17DBD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPotentialTargetBrain"; using Fn = Fn_FindPotentialTargetBrain; };
    ::Cinemachine::CinemachineBrain* FindPotentialTargetBrain(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_FINDPOTENTIALTARGETBRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_FINDPOTENTIALTARGETBRAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCore) == 0x40, "CinemachineCore size mismatch");
static_assert(offsetof(CinemachineCore, mRoundRobinVcamLastFrame) == 0x10, "CinemachineCore.mRoundRobinVcamLastFrame offset mismatch");
static_assert(offsetof(CinemachineCore, mAllCameras) == 0x18, "CinemachineCore.mAllCameras offset mismatch");
static_assert(offsetof(CinemachineCore, mUpdateStatus) == 0x20, "CinemachineCore.mUpdateStatus offset mismatch");
static_assert(offsetof(CinemachineCore, mActiveBrains) == 0x28, "CinemachineCore.mActiveBrains offset mismatch");
static_assert(offsetof(CinemachineCore, mActiveCameras) == 0x30, "CinemachineCore.mActiveCameras offset mismatch");
static_assert(offsetof(CinemachineCore, m_CurrentUpdateFilter_k_u_BackingField) == 0x38, "CinemachineCore.m_CurrentUpdateFilter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
