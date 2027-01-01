#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENERENDERPIPELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x21443FB0)
#define SCENERENDERPIPELINE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21443EB0)
#define SCENERENDERPIPELINE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x21443F30)

namespace offsets {
struct SceneRenderPipeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderPipelineAsset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21443FB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21443EB0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x21443F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneRenderPipeline_TypeDefinitionIndex = 37125u;
#pragma pack(push, 1)
class SceneRenderPipeline : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::RenderPipelineAsset* renderPipelineAsset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21443FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENERENDERPIPELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENERENDERPIPELINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21443EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENERENDERPIPELINE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENERENDERPIPELINE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x21443F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENERENDERPIPELINE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENERENDERPIPELINE_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneRenderPipeline) == 0x20, "SceneRenderPipeline size mismatch");
static_assert(offsetof(SceneRenderPipeline, renderPipelineAsset) == 0x18, "SceneRenderPipeline.renderPipelineAsset offset mismatch");
UNITYSDK_DIAG_POP
