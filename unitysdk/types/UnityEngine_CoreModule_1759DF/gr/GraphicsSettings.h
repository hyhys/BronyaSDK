#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_USESCRIPTABLERENDERPIPELINEBATCHING_OFFSET UNITYSDK_OFFSET(0x215CB170)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_ALLOWENLIGHTENSUPPORTFORUPGRADEDPROJECT_OFFSET UNITYSDK_OFFSET(0x215CB180)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_HASSHADERDEFINE_OFFSET UNITYSDK_OFFSET(0x215CB190)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_CURRENTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB1A0)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CURRENTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB1B0)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_RENDERPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0x215CB210)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_RENDERPIPELINEASSET_OFFSET UNITYSDK_OFFSET(0x215CB2D0)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB3D0)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB3E0)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_DEFAULTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB270)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_DEFAULTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215CB350)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CPPENABLE_OFFSET UNITYSDK_OFFSET(0x215CB460)
#define UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_ENABLELOCALLIGHTSHADOWBAKING_OFFSET UNITYSDK_OFFSET(0x215CB470)

namespace UnityEngine::Rendering {
namespace offsets {
struct GraphicsSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4734u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_useScriptableRenderPipelineBatching = 0x215CB170u;
    static constexpr ::std::uintptr_t kRva_AllowEnlightenSupportForUpgradedProject = 0x215CB180u;
    static constexpr ::std::uintptr_t kRva_HasShaderDefine = 0x215CB190u;
    static constexpr ::std::uintptr_t kRva_get_INTERNAL_currentRenderPipeline = 0x215CB1A0u;
    static constexpr ::std::uintptr_t kRva_get_currentRenderPipeline = 0x215CB1B0u;
    static constexpr ::std::uintptr_t kRva_get_renderPipelineAsset = 0x215CB210u;
    static constexpr ::std::uintptr_t kRva_set_renderPipelineAsset = 0x215CB2D0u;
    static constexpr ::std::uintptr_t kRva_get_INTERNAL_defaultRenderPipeline = 0x215CB3D0u;
    static constexpr ::std::uintptr_t kRva_set_INTERNAL_defaultRenderPipeline = 0x215CB3E0u;
    static constexpr ::std::uintptr_t kRva_get_defaultRenderPipeline = 0x215CB270u;
    static constexpr ::std::uintptr_t kRva_set_defaultRenderPipeline = 0x215CB350u;
    static constexpr ::std::uintptr_t kRva_get_CPPEnable = 0x215CB460u;
    static constexpr ::std::uintptr_t kRva_set_enableLocalLightShadowBaking = 0x215CB470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsSettings_TypeDefinitionIndex = 4734u;
#pragma pack(push, 1)
class GraphicsSettings : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_useScriptableRenderPipelineBatching = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_useScriptableRenderPipelineBatching { static constexpr ::std::uintptr_t rva = 0x215CB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useScriptableRenderPipelineBatching"; using Fn = Fn_get_useScriptableRenderPipelineBatching; };
    static ::System::Boolean get_useScriptableRenderPipelineBatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_USESCRIPTABLERENDERPIPELINEBATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_USESCRIPTABLERENDERPIPELINEBATCHING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AllowEnlightenSupportForUpgradedProject = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AllowEnlightenSupportForUpgradedProject { static constexpr ::std::uintptr_t rva = 0x215CB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowEnlightenSupportForUpgradedProject"; using Fn = Fn_AllowEnlightenSupportForUpgradedProject; };
    static ::System::Boolean AllowEnlightenSupportForUpgradedProject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_ALLOWENLIGHTENSUPPORTFORUPGRADEDPROJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_ALLOWENLIGHTENSUPPORTFORUPGRADEDPROJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasShaderDefine = ::System::Boolean (*)(::UnityEngine::Rendering::GraphicsTier, ::UnityEngine::Rendering::BuiltinShaderDefine, const ::MethodInfo*);
    struct Hook_HasShaderDefine { static constexpr ::std::uintptr_t rva = 0x215CB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasShaderDefine"; using Fn = Fn_HasShaderDefine; };
    static ::System::Boolean HasShaderDefine(::UnityEngine::Rendering::GraphicsTier a1, ::UnityEngine::Rendering::BuiltinShaderDefine a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_HASSHADERDEFINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::GraphicsTier, ::UnityEngine::Rendering::BuiltinShaderDefine, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_HASSHADERDEFINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_INTERNAL_currentRenderPipeline = ::UnityEngine::ScriptableObject* (*)(const ::MethodInfo*);
    struct Hook_get_INTERNAL_currentRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_INTERNAL_currentRenderPipeline"; using Fn = Fn_get_INTERNAL_currentRenderPipeline; };
    static ::UnityEngine::ScriptableObject* get_INTERNAL_currentRenderPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_CURRENTRENDERPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_CURRENTRENDERPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_currentRenderPipeline = ::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*);
    struct Hook_get_currentRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentRenderPipeline"; using Fn = Fn_get_currentRenderPipeline; };
    static ::UnityEngine::Rendering::RenderPipelineAsset* get_currentRenderPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CURRENTRENDERPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CURRENTRENDERPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_renderPipelineAsset = ::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*);
    struct Hook_get_renderPipelineAsset { static constexpr ::std::uintptr_t rva = 0x215CB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderPipelineAsset"; using Fn = Fn_get_renderPipelineAsset; };
    static ::UnityEngine::Rendering::RenderPipelineAsset* get_renderPipelineAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_RENDERPIPELINEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_RENDERPIPELINEASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_renderPipelineAsset = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*);
    struct Hook_set_renderPipelineAsset { static constexpr ::std::uintptr_t rva = 0x215CB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderPipelineAsset"; using Fn = Fn_set_renderPipelineAsset; };
    static ::System::Void set_renderPipelineAsset(::UnityEngine::Rendering::RenderPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_RENDERPIPELINEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_RENDERPIPELINEASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_INTERNAL_defaultRenderPipeline = ::UnityEngine::ScriptableObject* (*)(const ::MethodInfo*);
    struct Hook_get_INTERNAL_defaultRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_INTERNAL_defaultRenderPipeline"; using Fn = Fn_get_INTERNAL_defaultRenderPipeline; };
    static ::UnityEngine::ScriptableObject* get_INTERNAL_defaultRenderPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_INTERNAL_defaultRenderPipeline = ::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_set_INTERNAL_defaultRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_INTERNAL_defaultRenderPipeline"; using Fn = Fn_set_INTERNAL_defaultRenderPipeline; };
    static ::System::Void set_INTERNAL_defaultRenderPipeline(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_INTERNAL_DEFAULTRENDERPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_defaultRenderPipeline = ::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*);
    struct Hook_get_defaultRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultRenderPipeline"; using Fn = Fn_get_defaultRenderPipeline; };
    static ::UnityEngine::Rendering::RenderPipelineAsset* get_defaultRenderPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_DEFAULTRENDERPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipelineAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_DEFAULTRENDERPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_defaultRenderPipeline = ::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*);
    struct Hook_set_defaultRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215CB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultRenderPipeline"; using Fn = Fn_set_defaultRenderPipeline; };
    static ::System::Void set_defaultRenderPipeline(::UnityEngine::Rendering::RenderPipelineAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_DEFAULTRENDERPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::RenderPipelineAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_DEFAULTRENDERPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CPPEnable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CPPEnable { static constexpr ::std::uintptr_t rva = 0x215CB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CPPEnable"; using Fn = Fn_get_CPPEnable; };
    static ::System::Boolean get_CPPEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CPPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_GET_CPPENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enableLocalLightShadowBaking = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableLocalLightShadowBaking { static constexpr ::std::uintptr_t rva = 0x215CB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableLocalLightShadowBaking"; using Fn = Fn_set_enableLocalLightShadowBaking; };
    static ::System::Void set_enableLocalLightShadowBaking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_ENABLELOCALLIGHTSHADOWBAKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GRAPHICSSETTINGS_SET_ENABLELOCALLIGHTSHADOWBAKING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsSettings) == 0x18, "GraphicsSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
