#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraProperties.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullingOptions.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LODParameters.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/ReflectionProbeSortingCriteria.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableCullingParameters___m_CullingPlane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableCullingParameters___m_LayerFarCull.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CE390)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGPLANECOUNT_OFFSET UNITYSDK_OFFSET(0x3F16DF0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETLAYERCULLINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x3F16E00)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETCULLINGPLANE_OFFSET UNITYSDK_OFFSET(0x3F16E10)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F16E30)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F16E70)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F16EF0)

namespace UnityEngine::Rendering {
namespace offsets {
struct ScriptableCullingParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4750u;
    static constexpr ::std::size_t kSize = 0x638u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsOrthographic = 0x0u;
    static constexpr ::std::size_t kField_m_LODParameters = 0x4u;
    static constexpr ::std::size_t kField_m_CullingPlanes = 0x20u;
    static constexpr ::std::size_t kField_m_CullingPlaneCount = 0xC0u;
    static constexpr ::std::size_t kField_m_CullingMask = 0xC4u;
    static constexpr ::std::size_t kField_m_SceneMask = 0xC8u;
    static constexpr ::std::size_t kField_m_LayerFarCullDistances = 0xD0u;
    static constexpr ::std::size_t kField_m_LayerCull = 0x150u;
    static constexpr ::std::size_t kField_m_CullingMatrix = 0x154u;
    static constexpr ::std::size_t kField_m_Origin = 0x194u;
    static constexpr ::std::size_t kField_m_ShadowDistance = 0x1A0u;
    static constexpr ::std::size_t kField_m_CullingOptions = 0x1A4u;
    static constexpr ::std::size_t kField_m_ReflectionProbeSortingCriteria = 0x1A8u;
    static constexpr ::std::size_t kField_m_CameraProperties = 0x1ACu;
    static constexpr ::std::size_t kField_m_AccurateOcclusionThreshold = 0x590u;
    static constexpr ::std::size_t kField_m_MaximumPortalCullingJobs = 0x594u;
    static constexpr ::std::size_t kField_m_StereoViewMatrix = 0x598u;
    static constexpr ::std::size_t kField_m_StereoProjectionMatrix = 0x5D8u;
    static constexpr ::std::size_t kField_m_StereoSeparationDistance = 0x618u;
    static constexpr ::std::size_t kField_m_maximumVisibleLights = 0x61Cu;
    static constexpr ::std::size_t kField_m_hizHisBuffer = 0x620u;
    static constexpr ::std::size_t kField_m_IsOCDebug = 0x628u;
    static constexpr ::std::size_t kField_m_numOCDelayFrame = 0x62Cu;
    static constexpr ::std::size_t kField_m_enableDeformation = 0x630u;
    static constexpr ::std::uint32_t kStatic_layerCount = 0x4410u;
    static constexpr ::std::uint32_t kStatic_maximumCullingPlaneCount = 0x4414u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CE390u;
    static constexpr ::std::uintptr_t kRva_get_cullingPlaneCount = 0x3F16DF0u;
    static constexpr ::std::uintptr_t kRva_GetLayerCullingDistance = 0x3F16E00u;
    static constexpr ::std::uintptr_t kRva_GetCullingPlane = 0x3F16E10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F16E30u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F16E70u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F16EF0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableCullingParameters_TypeDefinitionIndex = 4750u;
#pragma pack(push, 1)
struct ScriptableCullingParameters {
    using _m_CullingPlanes_e_u_FixedBuffer = ::UnityEngine::Rendering::ScriptableCullingParameters___m_CullingPlanes_e_u_FixedBuffer;
    using _m_LayerFarCullDistances_e_u_FixedBuffer = ::UnityEngine::Rendering::ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer;
    ::System::Int32 m_IsOrthographic; // 0x0
    ::UnityEngine::Rendering::LODParameters m_LODParameters; // 0x4
    ::UnityEngine::Rendering::ScriptableCullingParameters___m_CullingPlanes_e_u_FixedBuffer m_CullingPlanes; // 0x20
    ::System::Int32 m_CullingPlaneCount; // 0xC0
    ::System::UInt32 m_CullingMask; // 0xC4
    ::System::UInt64 m_SceneMask; // 0xC8
    ::UnityEngine::Rendering::ScriptableCullingParameters___m_LayerFarCullDistances_e_u_FixedBuffer m_LayerFarCullDistances; // 0xD0
    ::System::Int32 m_LayerCull; // 0x150
    ::UnityEngine::Matrix4x4 m_CullingMatrix; // 0x154
    ::UnityEngine::Vector3 m_Origin; // 0x194
    ::System::Single m_ShadowDistance; // 0x1A0
    ::UnityEngine::Rendering::CullingOptions m_CullingOptions; // 0x1A4
    ::UnityEngine::Rendering::ReflectionProbeSortingCriteria m_ReflectionProbeSortingCriteria; // 0x1A8
    ::UnityEngine::Rendering::CameraProperties m_CameraProperties; // 0x1AC
    ::System::Single m_AccurateOcclusionThreshold; // 0x590
    ::System::Int32 m_MaximumPortalCullingJobs; // 0x594
    ::UnityEngine::Matrix4x4 m_StereoViewMatrix; // 0x598
    ::UnityEngine::Matrix4x4 m_StereoProjectionMatrix; // 0x5D8
    ::System::Single m_StereoSeparationDistance; // 0x618
    ::System::Int32 m_maximumVisibleLights; // 0x61C
    ::System::IntPtr m_hizHisBuffer; // 0x620
    ::System::Boolean m_IsOCDebug; // 0x628
    ::std::uint8_t _pad_0x629[0x3];
    ::System::Int32 m_numOCDelayFrame; // 0x62C
    ::System::Boolean m_enableDeformation; // 0x630
    ::std::uint8_t _tail_pad_0x631[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_layerCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ScriptableCullingParameters_TypeDefinitionIndex, 0x4410u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maximumCullingPlaneCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ScriptableCullingParameters_TypeDefinitionIndex, 0x4414u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_cullingPlaneCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingPlaneCount { static constexpr ::std::uintptr_t rva = 0x3F16DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingPlaneCount"; using Fn = Fn_get_cullingPlaneCount; };
    ::System::Int32 get_cullingPlaneCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGPLANECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGPLANECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayerCullingDistance = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLayerCullingDistance { static constexpr ::std::uintptr_t rva = 0x3F16E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerCullingDistance"; using Fn = Fn_GetLayerCullingDistance; };
    ::System::Single GetLayerCullingDistance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETLAYERCULLINGDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETLAYERCULLINGDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCullingPlane = ::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCullingPlane { static constexpr ::std::uintptr_t rva = 0x3F16E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCullingPlane"; using Fn = Fn_GetCullingPlane; };
    ::UnityEngine::Plane GetCullingPlane(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETCULLINGPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Plane (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETCULLINGPLANE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableCullingParameters, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F16E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::ScriptableCullingParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableCullingParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::ScriptableCullingParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F16E70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F16EF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableCullingParameters) == 0x638, "ScriptableCullingParameters size mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_IsOrthographic) == 0x0, "ScriptableCullingParameters.m_IsOrthographic offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_LODParameters) == 0x4, "ScriptableCullingParameters.m_LODParameters offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CullingPlanes) == 0x20, "ScriptableCullingParameters.m_CullingPlanes offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CullingPlaneCount) == 0xC0, "ScriptableCullingParameters.m_CullingPlaneCount offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CullingMask) == 0xC4, "ScriptableCullingParameters.m_CullingMask offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_SceneMask) == 0xC8, "ScriptableCullingParameters.m_SceneMask offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_LayerFarCullDistances) == 0xD0, "ScriptableCullingParameters.m_LayerFarCullDistances offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_LayerCull) == 0x150, "ScriptableCullingParameters.m_LayerCull offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CullingMatrix) == 0x154, "ScriptableCullingParameters.m_CullingMatrix offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_Origin) == 0x194, "ScriptableCullingParameters.m_Origin offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_ShadowDistance) == 0x1A0, "ScriptableCullingParameters.m_ShadowDistance offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CullingOptions) == 0x1A4, "ScriptableCullingParameters.m_CullingOptions offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_ReflectionProbeSortingCriteria) == 0x1A8, "ScriptableCullingParameters.m_ReflectionProbeSortingCriteria offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_CameraProperties) == 0x1AC, "ScriptableCullingParameters.m_CameraProperties offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_AccurateOcclusionThreshold) == 0x590, "ScriptableCullingParameters.m_AccurateOcclusionThreshold offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_MaximumPortalCullingJobs) == 0x594, "ScriptableCullingParameters.m_MaximumPortalCullingJobs offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_StereoViewMatrix) == 0x598, "ScriptableCullingParameters.m_StereoViewMatrix offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_StereoProjectionMatrix) == 0x5D8, "ScriptableCullingParameters.m_StereoProjectionMatrix offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_StereoSeparationDistance) == 0x618, "ScriptableCullingParameters.m_StereoSeparationDistance offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_maximumVisibleLights) == 0x61C, "ScriptableCullingParameters.m_maximumVisibleLights offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_hizHisBuffer) == 0x620, "ScriptableCullingParameters.m_hizHisBuffer offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_IsOCDebug) == 0x628, "ScriptableCullingParameters.m_IsOCDebug offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_numOCDelayFrame) == 0x62C, "ScriptableCullingParameters.m_numOCDelayFrame offset mismatch");
static_assert(offsetof(ScriptableCullingParameters, m_enableDeformation) == 0x630, "ScriptableCullingParameters.m_enableDeformation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
