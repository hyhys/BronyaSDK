#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraProperties___layerCullDistances_e_u_Fi.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraProperties___m_CameraCullPlanes_e_u_Fi.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraProperties___m_ShadowCullPlanes_e_u_Fi.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/CoreCameraValues.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETSHADOWCULLINGPLANE_OFFSET UNITYSDK_OFFSET(0x3F14790)
#define UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETCAMERACULLINGPLANE_OFFSET UNITYSDK_OFFSET(0x3F147B0)
#define UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F147D0)
#define UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F14810)
#define UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F14890)

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4745u;
    static constexpr ::std::size_t kSize = 0x3E4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_screenRect = 0x0u;
    static constexpr ::std::size_t kField_viewDir = 0x10u;
    static constexpr ::std::size_t kField_projectionNear = 0x1Cu;
    static constexpr ::std::size_t kField_projectionFar = 0x20u;
    static constexpr ::std::size_t kField_cameraNear = 0x24u;
    static constexpr ::std::size_t kField_cameraFar = 0x28u;
    static constexpr ::std::size_t kField_cameraAspect = 0x2Cu;
    static constexpr ::std::size_t kField_cameraToWorld = 0x30u;
    static constexpr ::std::size_t kField_actualWorldToClip = 0x70u;
    static constexpr ::std::size_t kField_cameraClipToWorld = 0xB0u;
    static constexpr ::std::size_t kField_cameraWorldToClip = 0xF0u;
    static constexpr ::std::size_t kField_implicitProjection = 0x130u;
    static constexpr ::std::size_t kField_stereoWorldToClipLeft = 0x170u;
    static constexpr ::std::size_t kField_stereoWorldToClipRight = 0x1B0u;
    static constexpr ::std::size_t kField_worldToCamera = 0x1F0u;
    static constexpr ::std::size_t kField_up = 0x230u;
    static constexpr ::std::size_t kField_right = 0x23Cu;
    static constexpr ::std::size_t kField_transformDirection = 0x248u;
    static constexpr ::std::size_t kField_cameraEuler = 0x254u;
    static constexpr ::std::size_t kField_velocity = 0x260u;
    static constexpr ::std::size_t kField_farPlaneWorldSpaceLength = 0x26Cu;
    static constexpr ::std::size_t kField_rendererCount = 0x270u;
    static constexpr ::std::size_t kField_m_ShadowCullPlanes = 0x274u;
    static constexpr ::std::size_t kField_m_CameraCullPlanes = 0x2D4u;
    static constexpr ::std::size_t kField_baseFarDistance = 0x334u;
    static constexpr ::std::size_t kField_shadowCullCenter = 0x338u;
    static constexpr ::std::size_t kField_layerCullDistances = 0x344u;
    static constexpr ::std::size_t kField_layerCullSpherical = 0x3C4u;
    static constexpr ::std::size_t kField_coreCameraValues = 0x3C8u;
    static constexpr ::std::size_t kField_cameraType = 0x3D4u;
    static constexpr ::std::size_t kField_projectionIsOblique = 0x3D8u;
    static constexpr ::std::size_t kField_isImplicitProjectionMatrix = 0x3DCu;
    static constexpr ::std::size_t kField_stableFieldOfView = 0x3E0u;
    static constexpr ::std::uintptr_t kRva_GetShadowCullingPlane = 0x3F14790u;
    static constexpr ::std::uintptr_t kRva_GetCameraCullingPlane = 0x3F147B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F147D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F14810u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F14890u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraProperties_TypeDefinitionIndex = 4745u;
#pragma pack(push, 1)
struct CameraProperties {
    using _layerCullDistances_e_u_FixedBuffer = ::UnityEngine::Rendering::CameraProperties___layerCullDistances_e_u_FixedBuffer;
    using _m_CameraCullPlanes_e_u_FixedBuffer = ::UnityEngine::Rendering::CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer;
    using _m_ShadowCullPlanes_e_u_FixedBuffer = ::UnityEngine::Rendering::CameraProperties___m_ShadowCullPlanes_e_u_FixedBuffer;
    ::UnityEngine::Rect screenRect; // 0x0
    ::UnityEngine::Vector3 viewDir; // 0x10
    ::System::Single projectionNear; // 0x1C
    ::System::Single projectionFar; // 0x20
    ::System::Single cameraNear; // 0x24
    ::System::Single cameraFar; // 0x28
    ::System::Single cameraAspect; // 0x2C
    ::UnityEngine::Matrix4x4 cameraToWorld; // 0x30
    ::UnityEngine::Matrix4x4 actualWorldToClip; // 0x70
    ::UnityEngine::Matrix4x4 cameraClipToWorld; // 0xB0
    ::UnityEngine::Matrix4x4 cameraWorldToClip; // 0xF0
    ::UnityEngine::Matrix4x4 implicitProjection; // 0x130
    ::UnityEngine::Matrix4x4 stereoWorldToClipLeft; // 0x170
    ::UnityEngine::Matrix4x4 stereoWorldToClipRight; // 0x1B0
    ::UnityEngine::Matrix4x4 worldToCamera; // 0x1F0
    ::UnityEngine::Vector3 up; // 0x230
    ::UnityEngine::Vector3 right; // 0x23C
    ::UnityEngine::Vector3 transformDirection; // 0x248
    ::UnityEngine::Vector3 cameraEuler; // 0x254
    ::UnityEngine::Vector3 velocity; // 0x260
    ::System::Single farPlaneWorldSpaceLength; // 0x26C
    ::System::UInt32 rendererCount; // 0x270
    ::UnityEngine::Rendering::CameraProperties___m_ShadowCullPlanes_e_u_FixedBuffer m_ShadowCullPlanes; // 0x274
    ::UnityEngine::Rendering::CameraProperties___m_CameraCullPlanes_e_u_FixedBuffer m_CameraCullPlanes; // 0x2D4
    ::System::Single baseFarDistance; // 0x334
    ::UnityEngine::Vector3 shadowCullCenter; // 0x338
    ::UnityEngine::Rendering::CameraProperties___layerCullDistances_e_u_FixedBuffer layerCullDistances; // 0x344
    ::System::Int32 layerCullSpherical; // 0x3C4
    ::UnityEngine::Rendering::CoreCameraValues coreCameraValues; // 0x3C8
    ::System::UInt32 cameraType; // 0x3D4
    ::System::Int32 projectionIsOblique; // 0x3D8
    ::System::Int32 isImplicitProjectionMatrix; // 0x3DC
    ::System::Single stableFieldOfView; // 0x3E0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetShadowCullingPlane = ::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShadowCullingPlane { static constexpr ::std::uintptr_t rva = 0x3F14790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShadowCullingPlane"; using Fn = Fn_GetShadowCullingPlane; };
    ::UnityEngine::Plane GetShadowCullingPlane(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETSHADOWCULLINGPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETSHADOWCULLINGPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraCullingPlane = ::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCameraCullingPlane { static constexpr ::std::uintptr_t rva = 0x3F147B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraCullingPlane"; using Fn = Fn_GetCameraCullingPlane; };
    ::UnityEngine::Plane GetCameraCullingPlane(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETCAMERACULLINGPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETCAMERACULLINGPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::CameraProperties, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F147D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::CameraProperties a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::CameraProperties, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::CameraProperties a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F14810u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAPROPERTIES_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F14890u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAPROPERTIES_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraProperties) == 0x3E4, "CameraProperties size mismatch");
static_assert(offsetof(CameraProperties, screenRect) == 0x0, "CameraProperties.screenRect offset mismatch");
static_assert(offsetof(CameraProperties, viewDir) == 0x10, "CameraProperties.viewDir offset mismatch");
static_assert(offsetof(CameraProperties, projectionNear) == 0x1C, "CameraProperties.projectionNear offset mismatch");
static_assert(offsetof(CameraProperties, projectionFar) == 0x20, "CameraProperties.projectionFar offset mismatch");
static_assert(offsetof(CameraProperties, cameraNear) == 0x24, "CameraProperties.cameraNear offset mismatch");
static_assert(offsetof(CameraProperties, cameraFar) == 0x28, "CameraProperties.cameraFar offset mismatch");
static_assert(offsetof(CameraProperties, cameraAspect) == 0x2C, "CameraProperties.cameraAspect offset mismatch");
static_assert(offsetof(CameraProperties, cameraToWorld) == 0x30, "CameraProperties.cameraToWorld offset mismatch");
static_assert(offsetof(CameraProperties, actualWorldToClip) == 0x70, "CameraProperties.actualWorldToClip offset mismatch");
static_assert(offsetof(CameraProperties, cameraClipToWorld) == 0xB0, "CameraProperties.cameraClipToWorld offset mismatch");
static_assert(offsetof(CameraProperties, cameraWorldToClip) == 0xF0, "CameraProperties.cameraWorldToClip offset mismatch");
static_assert(offsetof(CameraProperties, implicitProjection) == 0x130, "CameraProperties.implicitProjection offset mismatch");
static_assert(offsetof(CameraProperties, stereoWorldToClipLeft) == 0x170, "CameraProperties.stereoWorldToClipLeft offset mismatch");
static_assert(offsetof(CameraProperties, stereoWorldToClipRight) == 0x1B0, "CameraProperties.stereoWorldToClipRight offset mismatch");
static_assert(offsetof(CameraProperties, worldToCamera) == 0x1F0, "CameraProperties.worldToCamera offset mismatch");
static_assert(offsetof(CameraProperties, up) == 0x230, "CameraProperties.up offset mismatch");
static_assert(offsetof(CameraProperties, right) == 0x23C, "CameraProperties.right offset mismatch");
static_assert(offsetof(CameraProperties, transformDirection) == 0x248, "CameraProperties.transformDirection offset mismatch");
static_assert(offsetof(CameraProperties, cameraEuler) == 0x254, "CameraProperties.cameraEuler offset mismatch");
static_assert(offsetof(CameraProperties, velocity) == 0x260, "CameraProperties.velocity offset mismatch");
static_assert(offsetof(CameraProperties, farPlaneWorldSpaceLength) == 0x26C, "CameraProperties.farPlaneWorldSpaceLength offset mismatch");
static_assert(offsetof(CameraProperties, rendererCount) == 0x270, "CameraProperties.rendererCount offset mismatch");
static_assert(offsetof(CameraProperties, m_ShadowCullPlanes) == 0x274, "CameraProperties.m_ShadowCullPlanes offset mismatch");
static_assert(offsetof(CameraProperties, m_CameraCullPlanes) == 0x2D4, "CameraProperties.m_CameraCullPlanes offset mismatch");
static_assert(offsetof(CameraProperties, baseFarDistance) == 0x334, "CameraProperties.baseFarDistance offset mismatch");
static_assert(offsetof(CameraProperties, shadowCullCenter) == 0x338, "CameraProperties.shadowCullCenter offset mismatch");
static_assert(offsetof(CameraProperties, layerCullDistances) == 0x344, "CameraProperties.layerCullDistances offset mismatch");
static_assert(offsetof(CameraProperties, layerCullSpherical) == 0x3C4, "CameraProperties.layerCullSpherical offset mismatch");
static_assert(offsetof(CameraProperties, coreCameraValues) == 0x3C8, "CameraProperties.coreCameraValues offset mismatch");
static_assert(offsetof(CameraProperties, cameraType) == 0x3D4, "CameraProperties.cameraType offset mismatch");
static_assert(offsetof(CameraProperties, projectionIsOblique) == 0x3D8, "CameraProperties.projectionIsOblique offset mismatch");
static_assert(offsetof(CameraProperties, isImplicitProjectionMatrix) == 0x3DC, "CameraProperties.isImplicitProjectionMatrix offset mismatch");
static_assert(offsetof(CameraProperties, stableFieldOfView) == 0x3E0, "CameraProperties.stableFieldOfView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
