#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPMainCameraDesc.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CCB30)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CURRENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CC550)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CURRENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CC580)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CLEANUPRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CBFF0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GETCAMERAS_OFFSET UNITYSDK_OFFSET(0x215CC640)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DORENDERLOOP_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215CC780)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CPPENABLE_OFFSET UNITYSDK_OFFSET(0x215CC8F0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CPPENABLE_OFFSET UNITYSDK_OFFSET(0x215CC930)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_PREPARERENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CC2B0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DODRAWGIZMOS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215CC960)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_FORCECLEANUPPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB3F0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DOPREPARECRP_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215CC9F0)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderPipelineManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Cameras = 0x9A30u;
    static constexpr ::std::uint32_t kStatic_beginFrameRendering = 0x9A38u;
    static constexpr ::std::uint32_t kStatic__currentPipeline_k_u_BackingField = 0x9A48u;
    static constexpr ::std::uint32_t kStatic_s_CurrentPipelineAsset = 0x9A50u;
    static constexpr ::std::uint32_t kStatic_beginCameraRendering = 0x9A58u;
    static constexpr ::std::uint32_t kStatic__cppEnable_k_u_BackingField = 0x4310u;
    static constexpr ::std::uint32_t kStatic_s_CameraCapacity = 0x4314u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CCB30u;
    static constexpr ::std::uintptr_t kRva_get_currentPipeline = 0x215CC550u;
    static constexpr ::std::uintptr_t kRva_set_currentPipeline = 0x215CC580u;
    static constexpr ::std::uintptr_t kRva_CleanupRenderPipeline = 0x215CBFF0u;
    static constexpr ::std::uintptr_t kRva_GetCameras = 0x215CC640u;
    static constexpr ::std::uintptr_t kRva_DoRenderLoop_Internal = 0x215CC780u;
    static constexpr ::std::uintptr_t kRva_get_cppEnable = 0x215CC8F0u;
    static constexpr ::std::uintptr_t kRva_set_cppEnable = 0x215CC930u;
    static constexpr ::std::uintptr_t kRva_PrepareRenderPipeline = 0x215CC2B0u;
    static constexpr ::std::uintptr_t kRva_DoDrawGizmos_Internal = 0x215CC960u;
    static constexpr ::std::uintptr_t kRva_ForceCleanupPipeline = 0x215CB3F0u;
    static constexpr ::std::uintptr_t kRva_DoPrepareCRP_Internal = 0x215CC9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderPipelineManager_TypeDefinitionIndex = 4767u;
#pragma pack(push, 1)
class RenderPipelineManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Camera*>** StaticGet_s_Cameras() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Camera*>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x9A30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_beginFrameRendering() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x9A38u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RenderPipeline** StaticGet__currentPipeline_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RenderPipeline**>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x9A48u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::RenderPipelineAsset** StaticGet_s_CurrentPipelineAsset() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::RenderPipelineAsset**>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x9A50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_beginCameraRendering() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x9A58u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__cppEnable_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x4310u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_CameraCapacity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderPipelineManager_TypeDefinitionIndex, 0x4314u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_currentPipeline = ::UnityEngine::Rendering::RenderPipeline* (*)(const ::MethodInfo*);
    struct Hook_get_currentPipeline { static constexpr ::std::uintptr_t rva = 0x215CC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentPipeline"; using Fn = Fn_get_currentPipeline; };
    static ::UnityEngine::Rendering::RenderPipeline* get_currentPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CURRENTPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipeline* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CURRENTPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_currentPipeline = ::System::Void (*)(::UnityEngine::Rendering::RenderPipeline*, const ::MethodInfo*);
    struct Hook_set_currentPipeline { static constexpr ::std::uintptr_t rva = 0x215CC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_currentPipeline"; using Fn = Fn_set_currentPipeline; };
    static ::System::Void set_currentPipeline(::UnityEngine::Rendering::RenderPipeline* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CURRENTPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipeline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CURRENTPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupRenderPipeline = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupRenderPipeline"; using Fn = Fn_CleanupRenderPipeline; };
    static ::System::Void CleanupRenderPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CLEANUPRENDERPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CLEANUPRENDERPIPELINE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCameras = ::System::Void (*)(::UnityEngine::Rendering::ScriptableRenderContext, const ::MethodInfo*);
    struct Hook_GetCameras { static constexpr ::std::uintptr_t rva = 0x215CC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameras"; using Fn = Fn_GetCameras; };
    static ::System::Void GetCameras(::UnityEngine::Rendering::ScriptableRenderContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GETCAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ScriptableRenderContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GETCAMERAS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoRenderLoop_Internal = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DoRenderLoop_Internal { static constexpr ::std::uintptr_t rva = 0x215CC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRenderLoop_Internal"; using Fn = Fn_DoRenderLoop_Internal; };
    static ::System::Void DoRenderLoop_Internal(::UnityEngine::Rendering::RenderPipelineAsset* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DORENDERLOOP_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DORENDERLOOP_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_cppEnable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_cppEnable { static constexpr ::std::uintptr_t rva = 0x215CC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cppEnable"; using Fn = Fn_get_cppEnable; };
    static ::System::Boolean get_cppEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CPPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CPPENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_cppEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_cppEnable { static constexpr ::std::uintptr_t rva = 0x215CC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cppEnable"; using Fn = Fn_set_cppEnable; };
    static ::System::Void set_cppEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CPPENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CPPENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareRenderPipeline = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*);
    struct Hook_PrepareRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareRenderPipeline"; using Fn = Fn_PrepareRenderPipeline; };
    static ::System::Void PrepareRenderPipeline(::UnityEngine::Rendering::RenderPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_PREPARERENDERPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_PREPARERENDERPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoDrawGizmos_Internal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoDrawGizmos_Internal { static constexpr ::std::uintptr_t rva = 0x215CC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDrawGizmos_Internal"; using Fn = Fn_DoDrawGizmos_Internal; };
    static ::System::Void DoDrawGizmos_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DODRAWGIZMOS_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DODRAWGIZMOS_INTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ForceCleanupPipeline = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*);
    struct Hook_ForceCleanupPipeline { static constexpr ::std::uintptr_t rva = 0x215CB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCleanupPipeline"; using Fn = Fn_ForceCleanupPipeline; };
    static ::System::Void ForceCleanupPipeline(::UnityEngine::Rendering::RenderPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_FORCECLEANUPPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_FORCECLEANUPPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoPrepareCRP_Internal = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc, const ::MethodInfo*);
    struct Hook_DoPrepareCRP_Internal { static constexpr ::std::uintptr_t rva = 0x215CC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPrepareCRP_Internal"; using Fn = Fn_DoPrepareCRP_Internal; };
    static ::System::Void DoPrepareCRP_Internal(::UnityEngine::Rendering::RenderPipelineAsset* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Rendering::CRPMainCameraDesc a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DOPREPARECRP_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DOPREPARECRP_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderPipelineManager) == 0x10, "RenderPipelineManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
