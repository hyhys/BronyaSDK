#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_HEIGHTMAP_OFFSET UNITYSDK_OFFSET(0x21575C90)
#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEX_OFFSET UNITYSDK_OFFSET(0x21575CA0)
#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEZ_OFFSET UNITYSDK_OFFSET(0x21575CB0)
#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x21575CC0)
#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGECLAMP_OFFSET UNITYSDK_OFFSET(0x21575CD0)
#define UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_RENDERWIREFRAME_OFFSET UNITYSDK_OFFSET(0x21575CE0)

namespace UnityEngine {
namespace offsets {
struct AdaptiveTessellationRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_heightMap = 0x21575C90u;
    static constexpr ::std::uintptr_t kRva_set_meshSizeX = 0x21575CA0u;
    static constexpr ::std::uintptr_t kRva_set_meshSizeZ = 0x21575CB0u;
    static constexpr ::std::uintptr_t kRva_set_tessellationAreaPercentage = 0x21575CC0u;
    static constexpr ::std::uintptr_t kRva_set_tessellationAreaPercentageClamp = 0x21575CD0u;
    static constexpr ::std::uintptr_t kRva_set_renderWireframe = 0x21575CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdaptiveTessellationRenderer_TypeDefinitionIndex = 4251u;
#pragma pack(push, 1)
class AdaptiveTessellationRenderer : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_heightMap = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_heightMap { static constexpr ::std::uintptr_t rva = 0x21575C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightMap"; using Fn = Fn_set_heightMap; };
    ::System::Void set_heightMap(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_HEIGHTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_HEIGHTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_meshSizeX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_meshSizeX { static constexpr ::std::uintptr_t rva = 0x21575CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshSizeX"; using Fn = Fn_set_meshSizeX; };
    ::System::Void set_meshSizeX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_meshSizeZ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_meshSizeZ { static constexpr ::std::uintptr_t rva = 0x21575CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshSizeZ"; using Fn = Fn_set_meshSizeZ; };
    ::System::Void set_meshSizeZ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_MESHSIZEZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_tessellationAreaPercentage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_tessellationAreaPercentage { static constexpr ::std::uintptr_t rva = 0x21575CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tessellationAreaPercentage"; using Fn = Fn_set_tessellationAreaPercentage; };
    ::System::Void set_tessellationAreaPercentage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_tessellationAreaPercentageClamp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_tessellationAreaPercentageClamp { static constexpr ::std::uintptr_t rva = 0x21575CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tessellationAreaPercentageClamp"; using Fn = Fn_set_tessellationAreaPercentageClamp; };
    ::System::Void set_tessellationAreaPercentageClamp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGECLAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_TESSELLATIONAREAPERCENTAGECLAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_renderWireframe = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_renderWireframe { static constexpr ::std::uintptr_t rva = 0x21575CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderWireframe"; using Fn = Fn_set_renderWireframe; };
    ::System::Void set_renderWireframe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_RENDERWIREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADAPTIVETESSELLATIONRENDERER_SET_RENDERWIREFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdaptiveTessellationRenderer) == 0x18, "AdaptiveTessellationRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
